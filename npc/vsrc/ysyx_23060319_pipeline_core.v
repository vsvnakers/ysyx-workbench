module ysyx_23060319_pipeline_core #(
    parameter [31:0] RESET_PC = 32'h80000000,
    parameter ICACHE_INDEX_BITS = 4,
    parameter ICACHE_BURST_ENABLE = 0
)(
    input clk, input rst,
    output [31:0] debug_pc, output [31:0] debug_a0,
    output reg retire_valid, output reg retire_ebreak,
    output reg [31:0] retire_pc, output reg bus_fault,
    output arvalid, input arready, output [31:0] araddr,
    output [7:0] arlen, output [2:0] axi_size,
    input rvalid, input rlast, output rready,
    input [31:0] rdata, input [1:0] rresp,
    output awvalid, input awready, output [31:0] awaddr,
    output wvalid, input wready, output [31:0] wdata,
    output [3:0] wstrb, input bvalid, output bready,
    input [1:0] bresp
);
    localparam MEM_REQ = 2'd0, MEM_WAIT = 2'd1, MEM_DONE = 2'd2;

    reg [31:0] fetch_pc;
    reg fetch_pending, fetch_drop;
    reg id_valid, ex_valid, mem_valid, wb_valid;
    reg [31:0] id_pc, id_inst, ex_pc, ex_inst, ex_rs1, ex_rs2;
    reg [31:0] mem_pc, mem_addr, mem_result;
    wire [31:0] mem_rs2 = mem_result;
    reg [4:0] mem_rd, wb_rd;
    reg mem_regwrite, mem_read, mem_write, mem_serial_q, mem_ebreak_q;
    reg [2:0] mem_size;
    reg [1:0] mem_phase;
    reg [31:0] wb_pc, wb_result;
    reg wb_regwrite, wb_serial_q, wb_ebreak_q;
`ifndef SYNTHESIS
    reg [31:0] mem_inst, wb_inst, retire_inst;
`endif
    reg muldiv_started, muldiv_ready;

    wire [31:0] rf_rs1, rf_rs2, ex_imm;
    wire [31:0] ex_alu, ex_result, ex_op1, ex_op2;
    wire [31:0] csr_rdata, mepc_out, mtvec_out;
    wire [31:0] id_rs1_value, id_rs2_value;
    wire [31:0] ifu_rdata, lsu_rdata;
    wire [1:0] ifu_resp, lsu_resp;
    wire ifu_req_ready, ifu_resp_valid, lsu_req_ready, lsu_resp_valid;
    wire mem_ifu_req_valid, mem_ifu_req_ready, mem_ifu_resp_valid;
    wire mem_ifu_resp_last;
    wire [31:0] mem_ifu_addr, mem_ifu_rdata;
    wire [7:0] mem_ifu_len;
    wire [1:0] mem_ifu_resp;
    wire arb_arvalid, arb_arready, arb_rvalid, arb_rready;
    wire arb_awvalid, arb_awready, arb_wvalid, arb_wready;
    wire arb_bvalid, arb_bready, arb_rlast;
    wire [31:0] arb_araddr, arb_awaddr, arb_rdata, arb_wdata;
    wire [3:0] arb_wstrb;
    wire [1:0] arb_rresp, arb_bresp;
    wire timer_irq, irq_pending;
    wire ex_jump, ex_regwrite, ex_read, ex_write;
    wire ex_srca, ex_srcb, ex_csr, ex_mext, ex_mret, ex_ecall;
    wire [2:0] ex_size, ex_branch;
    wire [3:0] ex_aluctrl;
    wire [1:0] ex_mux, ex_csrop;
    wire ex_branch_taken, muldiv_done;
    wire [31:0] muldiv_result;
    wire div_ready = ex_div && muldiv_ready;
    wire mul_ready = ex_mul && muldiv_ready;
    wire [31:0] mul_value = muldiv_result;
    wire csr_valid;

    function automatic legal_encoding(input [31:0] inst);
        begin
            case (inst[6:0])
                7'h37, 7'h17, 7'h6f: legal_encoding = 1;
                7'h67: legal_encoding = inst[14:12] == 0;
                7'h63: legal_encoding = inst[14:12] != 2 && inst[14:12] != 3;
                7'h03: legal_encoding = inst[14:12] == 0 || inst[14:12] == 1 ||
                       inst[14:12] == 2 || inst[14:12] == 4 || inst[14:12] == 5;
                7'h23: legal_encoding = inst[14:12] <= 2;
                7'h33: legal_encoding = inst[31:25] == 0 || inst[31:25] == 1 ||
                       (inst[31:25] == 7'h20 &&
                        (inst[14:12] == 0 || inst[14:12] == 5));
                7'h13: legal_encoding = inst[14:12] == 1 ? inst[31:25] == 0 :
                       inst[14:12] == 5 ?
                       (inst[31:25] == 0 || inst[31:25] == 7'h20) : 1;
                7'h0f: legal_encoding = inst[14:12] == 0 || inst[14:12] == 1;
                7'h73: legal_encoding = inst[14:12] == 0 ?
                       (inst == 32'h00000073 || inst == 32'h00100073 ||
                        inst == 32'h30200073 || inst == 32'h10500073) :
                       inst[14:12] != 4;
                default: legal_encoding = 0;
            endcase
        end
    endfunction

    wire [4:0] id_rs1_idx = id_inst[19:15];
    wire [4:0] id_rs2_idx = id_inst[24:20];
    wire [4:0] ex_rd = ex_inst[11:7];
    wire id_uses_rs1 = id_inst[6:0] == 7'h33 || id_inst[6:0] == 7'h13 ||
                       id_inst[6:0] == 7'h03 || id_inst[6:0] == 7'h23 ||
                       id_inst[6:0] == 7'h63 || id_inst[6:0] == 7'h67 ||
                       (id_inst[6:0] == 7'h73 && id_inst[14:12] != 0 &&
                        !id_inst[14]);
    wire id_uses_rs2 = id_inst[6:0] == 7'h33 || id_inst[6:0] == 7'h23 ||
                       id_inst[6:0] == 7'h63;
    // Stores stay ordered in MEM; EX redirects squash younger stores before entry.
    wire id_serial = id_inst[6:0] == 7'h73 ||
                     id_inst[6:0] == 7'h0f;
    wire ex_serial = ex_inst[6:0] == 7'h73 ||
                     ex_inst[6:0] == 7'h0f;
    wire mem_serial = mem_serial_q;
    wire wb_serial = wb_serial_q;
    wire serial_busy = (ex_valid && ex_serial) || (mem_valid && mem_serial) ||
                       (wb_valid && wb_serial);
    wire ex_div = ex_mext && ex_inst[14];
    wire ex_mul = ex_mext && !ex_inst[14];
    wire ex_ready_value = !ex_mext || muldiv_ready;
    wire mem_ready = !mem_valid || mem_phase == MEM_DONE;
    wire mem_transfer = mem_valid && mem_phase == MEM_DONE;
    wire ex_transfer = ex_valid && !ex_exception && ex_ready_value && mem_ready &&
                       (!ex_serial || !fetch_pending);
    wire redirect = ex_transfer && (ex_branch_taken || ex_jump);
    wire [31:0] redirect_pc = ex_mret ? mepc_out :
                              (ex_inst[6:0] == 7'h67 ?
                               {ex_alu[31:1], 1'b0} : ex_alu);
    // Alignment needs only the address adder, not the full ALU result mux.
    wire [1:0] ex_addr_low = ex_op1[1:0] + ex_imm[1:0];
    // Write intent depends on rs1/zimm index, not the value held in a register.
    wire csr_write_intent = ex_csrop == 2'b01 || ex_inst[19:15] != 0;
    wire ex_illegal = !legal_encoding(ex_inst) ||
                      (ex_csr && (!csr_valid ||
                       (ex_inst[31:30] == 2'b11 && csr_write_intent)));
    wire ex_bad_target = (ex_branch_taken || ex_jump) &&
                         !ex_mret && !ex_ecall && ex_addr_low[1];
    wire ex_bad_data = (ex_read || ex_write) &&
                       (((ex_size == 1 || ex_size == 5) && ex_addr_low[0]) ||
                        (ex_size == 2 && ex_addr_low != 0));
    wire ex_exception = ex_illegal || ex_bad_target || ex_bad_data || ex_ecall;
    wire [31:0] exception_cause = ex_illegal ? 32'd2 :
        ex_bad_target ? 32'd0 : ex_bad_data ? (ex_write ? 32'd6 : 32'd4) : 32'd11;
    wire [31:0] exception_tval = ex_illegal ? ex_inst :
        ex_bad_target ? redirect_pc : ex_bad_data ? ex_alu : 32'b0;
    // Older instructions commit first; the faulting instruction never enters MEM.
    wire ex_trap_take = ex_valid && ex_exception && !mem_valid && !wb_valid &&
                        !fetch_pending;
    wire fence_flush = ex_transfer && ex_inst[6:0] == 7'h0f &&
                       ex_inst[14:12] == 3'b001;
    wire irq_take = irq_pending && !fetch_pending && !id_valid &&
                    !ex_valid && !mem_valid && !wb_valid;
    wire ex_forward = ex_valid && !ex_exception && ex_regwrite && ex_rd != 0 &&
                      !ex_read && ex_ready_value;
    wire mem_forward = mem_valid && mem_regwrite && mem_rd != 0 &&
                       mem_phase == MEM_DONE;
    wire wb_forward = wb_valid && wb_regwrite && wb_rd != 0;
    wire rs1_ex_match = id_uses_rs1 && id_rs1_idx != 0 &&
                        ex_valid && ex_regwrite && id_rs1_idx == ex_rd;
    wire rs2_ex_match = id_uses_rs2 && id_rs2_idx != 0 &&
                        ex_valid && ex_regwrite && id_rs2_idx == ex_rd;
    wire rs1_mem_match = id_uses_rs1 && id_rs1_idx != 0 &&
                         mem_valid && mem_regwrite && id_rs1_idx == mem_rd;
    wire rs2_mem_match = id_uses_rs2 && id_rs2_idx != 0 &&
                         mem_valid && mem_regwrite && id_rs2_idx == mem_rd;
    // Only the youngest matching producer determines each operand's readiness.
    wire data_stall = (rs1_ex_match ? !ex_forward : rs1_mem_match && !mem_forward) ||
                      (rs2_ex_match ? !ex_forward : rs2_mem_match && !mem_forward);
    wire id_advance = id_valid && (!ex_valid || ex_transfer) &&
                      !data_stall && !serial_busy && !redirect &&
                      (!id_serial || (!ex_valid && !mem_valid && !wb_valid));
    wire serial_enter = id_advance && id_serial;
    wire ifu_req_valid = !fetch_pending && (!id_valid || id_advance) &&
                         (!id_valid || !id_serial) && !serial_busy &&
                         !irq_pending && !redirect && !(ex_valid && ex_exception);
    wire ifu_accept = ifu_req_valid && ifu_req_ready;

    assign id_rs1_value = rs1_ex_match && ex_forward ? ex_result :
                          rs1_mem_match && mem_forward ? mem_result :
                          wb_forward && id_rs1_idx == wb_rd ? wb_result : rf_rs1;
    assign id_rs2_value = rs2_ex_match && ex_forward ? ex_result :
                          rs2_mem_match && mem_forward ? mem_result :
                          wb_forward && id_rs2_idx == wb_rd ? wb_result : rf_rs2;
    assign ex_op1 = ex_srca ? ex_rs1 : ex_pc;
    assign ex_op2 = ex_srcb ? ex_imm : ex_rs2;
    assign ex_result = ex_mext ? muldiv_result :
                       ex_mux == 2'b10 ? ex_pc + 32'd4 :
                       ex_mux == 2'b11 ? csr_rdata : ex_alu;
    assign debug_pc = fetch_pc;

    wire [31:0] shifted_load = lsu_rdata >> (mem_addr[1:0] * 8);
    wire [31:0] load_result = mem_size == 3'b000 ?
                             {{24{shifted_load[7]}}, shifted_load[7:0]} :
                             mem_size == 3'b001 ?
                             {{16{shifted_load[15]}}, shifted_load[15:0]} :
                             mem_size == 3'b010 ? shifted_load :
                             mem_size == 3'b100 ? {24'b0, shifted_load[7:0]} :
                             mem_size == 3'b101 ? {16'b0, shifted_load[15:0]} : 0;
    wire [31:0] store_data = mem_rs2 << (mem_addr[1:0] * 8);
    wire [3:0] store_mask = mem_size == 3'b000 ?
                            (4'b0001 << mem_addr[1:0]) :
                            mem_size == 3'b001 ?
                            (4'b0011 << mem_addr[1:0]) : 4'b1111;
    wire [2:0] access_size = (mem_size == 3'b000 || mem_size == 3'b100) ? 0 :
                             (mem_size == 3'b001 || mem_size == 3'b101) ? 1 : 2;

    always @(posedge clk) begin
        if (rst) begin
            fetch_pc <= RESET_PC;
            fetch_pending <= 0;
            fetch_drop <= 0;
            id_valid <= 0;
            ex_valid <= 0;
            mem_valid <= 0;
            wb_valid <= 0;
            id_pc <= 0; id_inst <= 0;
            ex_pc <= 0; ex_inst <= 0; ex_rs1 <= 0; ex_rs2 <= 0;
            mem_pc <= 0; mem_addr <= 0;
            mem_result <= 0; mem_rd <= 0;
            mem_regwrite <= 0; mem_read <= 0; mem_write <= 0;
            mem_serial_q <= 0; mem_ebreak_q <= 0;
            mem_size <= 0; mem_phase <= MEM_DONE;
            wb_pc <= 0; wb_result <= 0; wb_rd <= 0;
            wb_regwrite <= 0; wb_serial_q <= 0; wb_ebreak_q <= 0;
`ifndef SYNTHESIS
            mem_inst <= 0; wb_inst <= 0; retire_inst <= 0;
`endif
            retire_valid <= 0; retire_ebreak <= 0;
            retire_pc <= 0; bus_fault <= 0;
            muldiv_started <= 0; muldiv_ready <= 0;
        end else begin
            retire_valid <= wb_valid;
            retire_ebreak <= wb_valid && wb_ebreak_q;
            if (wb_valid) begin
                retire_pc <= wb_pc;
`ifndef SYNTHESIS
                retire_inst <= wb_inst;
`endif
            end
            wb_valid <= mem_transfer;
            if (mem_transfer) begin
                wb_pc <= mem_pc;
`ifndef SYNTHESIS
                wb_inst <= mem_inst;
`endif
                wb_result <= mem_result;
                wb_rd <= mem_rd;
                wb_regwrite <= mem_regwrite;
                wb_serial_q <= mem_serial_q;
                wb_ebreak_q <= mem_ebreak_q;
            end

            if (mem_valid && mem_phase == MEM_REQ && lsu_req_ready)
                mem_phase <= MEM_WAIT;
            if (mem_valid && mem_phase == MEM_WAIT && lsu_resp_valid) begin
                mem_phase <= MEM_DONE;
                if (mem_read) mem_result <= load_result;
                if (lsu_resp != 0) bus_fault <= 1;
            end
            if (mem_ready) begin
                mem_valid <= ex_transfer;
                if (ex_transfer) begin
                    mem_pc <= ex_pc;
`ifndef SYNTHESIS
                    mem_inst <= ex_inst;
`endif
                    mem_addr <= ex_alu;
                    mem_result <= ex_write ? ex_rs2 : ex_result;
                    mem_rd <= ex_rd;
                    mem_regwrite <= ex_regwrite;
                    mem_read <= ex_read;
                    mem_write <= ex_write;
                    mem_serial_q <= ex_serial;
                    mem_ebreak_q <= ex_inst == 32'h0010_0073;
                    mem_size <= ex_size;
                    mem_phase <= (ex_read || ex_write) ? MEM_REQ : MEM_DONE;
                end
            end

            if (ex_valid && ex_mext && !ex_exception && !muldiv_started) muldiv_started <= 1;
            if (ex_valid && ex_mext && muldiv_done) muldiv_ready <= 1;
            if (!ex_valid || ex_transfer || ex_trap_take) begin
                ex_valid <= id_advance;
                muldiv_started <= 0;
                muldiv_ready <= 0;
                if (id_advance) begin
                    ex_pc <= id_pc;
                    ex_inst <= id_inst;
                    ex_rs1 <= id_rs1_value;
                    ex_rs2 <= id_rs2_value;
                end
            end

            if (ifu_accept) begin
                fetch_pending <= 1;
            end
            if (ifu_resp_valid) begin
                fetch_pending <= 0;
                fetch_drop <= 0;
                if (ifu_resp != 0 && !fetch_drop && !serial_enter && !redirect &&
                    !(ex_valid && ex_exception))
                    bus_fault <= 1;
            end
            if (id_advance) id_valid <= 0;
            if (ifu_resp_valid && !fetch_drop && !serial_enter &&
                !redirect && !irq_take && !(ex_valid && ex_exception)) begin
                id_valid <= 1;
                id_pc <= fetch_pc;
                id_inst <= ifu_rdata;
                fetch_pc <= fetch_pc + 32'd4;
            end
            if (serial_enter || redirect || irq_take || ex_trap_take) begin
                id_valid <= 0;
                if (fetch_pending && !ifu_resp_valid) fetch_drop <= 1;
                if (serial_enter) fetch_pc <= id_pc + 32'd4;
                if (redirect) fetch_pc <= redirect_pc;
                if (irq_take) fetch_pc <= mtvec_out;
                if (ex_trap_take) fetch_pc <= mtvec_out;
            end
        end
    end

    ysyx_23060319_imm ex_imm0 (.inst(ex_inst), .inst_out(ex_imm));
    ysyx_23060319_ctrl ex_ctrl0 (
        .inst(ex_inst), .do_JUMP(ex_jump), .RegWrite(ex_regwrite),
        .MemRead(ex_read), .MemWrite(ex_write), .MemSize(ex_size),
        .branch(ex_branch), .ALU_ctrl(ex_aluctrl), .ALU_SrcA(ex_srca),
        .ALU_SrcB(ex_srcb), .mux3(ex_mux), .is_csr(ex_csr),
        .csr_op(ex_csrop), .is_m_ext(ex_mext), .is_mret(ex_mret),
        .is_ecall(ex_ecall)
    );
    ysyx_23060319_reg_file reg_file0 (
        .clk(clk), .waddr(wb_rd), .wdata(wb_result),
        .Reg_Write(wb_valid && wb_regwrite),
        .raddr_1(id_rs1_idx), .raddr_2(id_rs2_idx),
        .rdata_1(rf_rs1), .rdata_2(rf_rs2), .debug_a0(debug_a0)
    );
    ysyx_23060319_alu #(.COMBINATIONAL_MUL(0)) alu0 (
        .SrcA(ex_op1), .SrcB(ex_op2), .ALU_ctrl(ex_aluctrl),
        .func3(ex_inst[14:12]), .is_m_ext(ex_mext), .ALU_out(ex_alu)
    );
    ysyx_23060319_branch branch0 (
        .REG1(ex_rs1), .REG2(ex_rs2), .func3(ex_branch),
        .BrE(ex_branch_taken)
    );
    ysyx_23060319_muldiv muldiv0 (
        .clk(clk), .rst(rst),
        .start(ex_valid && ex_mext && !ex_exception && !muldiv_started),
        .operand_a(ex_rs1), .operand_b(ex_rs2), .funct3(ex_inst[14:12]),
        .done(muldiv_done), .result(muldiv_result)
    );
    ysyx_23060319_csr csr0 (
        .clk(clk), .rst(rst), .csr_addr(ex_inst[31:20]),
        .timer_irq(timer_irq), .take_irq(irq_take), .irq_pending(irq_pending),
        .csr_wdata(ex_inst[14] ? {27'b0, ex_inst[19:15]} : ex_rs1),
        .csr_op(ex_csrop), .csr_we(ex_transfer && ex_csr && csr_write_intent),
        .is_mret(ex_transfer && ex_mret), .is_ecall(1'b0),
        .take_exception(ex_trap_take), .exception_cause(exception_cause),
        .exception_tval(exception_tval), .csr_valid(csr_valid),
        .epc(irq_take ? fetch_pc : ex_pc), .csr_rdata(csr_rdata),
        .mepc_out(mepc_out), .mtvec_out(mtvec_out)
    );

    ysyx_23060319_icache #(.INDEX_BITS(ICACHE_INDEX_BITS),
                            .BURST_ENABLE(ICACHE_BURST_ENABLE)) icache0 (
        .clk(clk), .rst(rst),
        .cpu_req_valid(ifu_req_valid), .cpu_req_ready(ifu_req_ready),
        .cpu_addr(fetch_pc), .cpu_resp_valid(ifu_resp_valid),
        .cpu_rdata(ifu_rdata), .cpu_resp(ifu_resp),
        .mem_req_valid(mem_ifu_req_valid), .mem_req_ready(mem_ifu_req_ready),
        .mem_addr(mem_ifu_addr), .mem_len(mem_ifu_len),
        .mem_resp_valid(mem_ifu_resp_valid), .mem_resp_last(mem_ifu_resp_last),
        .mem_rdata(mem_ifu_rdata), .mem_resp(mem_ifu_resp),
        .flush(fence_flush),
        .invalidate(mem_valid && mem_write && mem_phase == MEM_REQ &&
                    lsu_req_ready), .invalidate_addr(mem_addr)
    );
    ysyx_23060319_axi_lite_arbiter arbiter0 (
        .clk(clk), .rst(rst),
        .ifu_req_valid(mem_ifu_req_valid), .ifu_req_ready(mem_ifu_req_ready),
        .ifu_addr(mem_ifu_addr), .ifu_len(mem_ifu_len),
        .ifu_resp_valid(mem_ifu_resp_valid), .ifu_resp_last(mem_ifu_resp_last),
        .ifu_rdata(mem_ifu_rdata), .ifu_resp(mem_ifu_resp),
        .lsu_req_valid(mem_valid && mem_phase == MEM_REQ),
        .lsu_req_ready(lsu_req_ready), .lsu_write(mem_write),
        .lsu_addr(mem_addr), .lsu_size(access_size),
        .lsu_wdata(store_data), .lsu_wstrb(store_mask),
        .lsu_resp_valid(lsu_resp_valid), .lsu_rdata(lsu_rdata),
        .lsu_resp(lsu_resp),
        .arvalid(arb_arvalid), .arready(arb_arready),
        .araddr(arb_araddr), .arlen(arlen), .axi_size(axi_size),
        .rvalid(arb_rvalid), .rlast(arb_rlast), .rready(arb_rready),
        .rdata(arb_rdata), .rresp(arb_rresp),
        .awvalid(arb_awvalid), .awready(arb_awready), .awaddr(arb_awaddr),
        .wvalid(arb_wvalid), .wready(arb_wready),
        .wdata(arb_wdata), .wstrb(arb_wstrb),
        .bvalid(arb_bvalid), .bready(arb_bready), .bresp(arb_bresp)
    );
    ysyx_23060319_axi_lite_router router0 (
        .clk(clk), .rst(rst), .timer_irq(timer_irq),
        .arvalid(arb_arvalid), .arready(arb_arready), .araddr(arb_araddr),
        .rvalid(arb_rvalid), .rlast(arb_rlast), .rready(arb_rready),
        .rdata(arb_rdata), .rresp(arb_rresp),
        .awvalid(arb_awvalid), .awready(arb_awready), .awaddr(arb_awaddr),
        .wvalid(arb_wvalid), .wready(arb_wready),
        .wdata(arb_wdata), .wstrb(arb_wstrb),
        .bvalid(arb_bvalid), .bready(arb_bready), .bresp(arb_bresp),
        .ext_arvalid(arvalid), .ext_arready(arready), .ext_araddr(araddr),
        .ext_rvalid(rvalid), .ext_rlast(rlast), .ext_rready(rready),
        .ext_rdata(rdata), .ext_rresp(rresp),
        .ext_awvalid(awvalid), .ext_awready(awready), .ext_awaddr(awaddr),
        .ext_wvalid(wvalid), .ext_wready(wready), .ext_wdata(wdata),
        .ext_wstrb(wstrb),
        .ext_bvalid(bvalid), .ext_bready(bready), .ext_bresp(bresp)
    );
endmodule
