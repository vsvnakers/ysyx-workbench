// =============================================================================
// ysyx_23060319 - Single-File Tapeout RTL (RV32IM + Zicsr, 5-Stage Pipeline)
// Auto-bundled from npc/vsrc/ (13 pure Verilog-2001 core modules)
// =============================================================================

// ----- BEGIN ysyx_23060319.v -----
// ysyxSoC CPU boundary. Optional SDRAM instruction fills use four read beats;
// writes and all other reads remain single-beat transactions.
`ifndef ICACHE_BURST_ENABLE
`define ICACHE_BURST_ENABLE 0
`endif
module ysyx_23060319 (
    input clock,
    input reset,
    input io_interrupt,
    input io_master_awready,
    output io_master_awvalid,
    output [31:0] io_master_awaddr,
    output [3:0] io_master_awid,
    output [7:0] io_master_awlen,
    output [2:0] io_master_awsize,
    output [1:0] io_master_awburst,
    input io_master_wready,
    output io_master_wvalid,
    output [31:0] io_master_wdata,
    output [3:0] io_master_wstrb,
    output io_master_wlast,
    output io_master_bready,
    input io_master_bvalid,
    input [1:0] io_master_bresp,
    input [3:0] io_master_bid,
    input io_master_arready,
    output io_master_arvalid,
    output [31:0] io_master_araddr,
    output [3:0] io_master_arid,
    output [7:0] io_master_arlen,
    output [2:0] io_master_arsize,
    output [1:0] io_master_arburst,
    output io_master_rready,
    input io_master_rvalid,
    input [1:0] io_master_rresp,
    input [31:0] io_master_rdata,
    input io_master_rlast,
    input [3:0] io_master_rid,
    output io_slave_awready,
    input io_slave_awvalid,
    input [31:0] io_slave_awaddr,
    input [3:0] io_slave_awid,
    input [7:0] io_slave_awlen,
    input [2:0] io_slave_awsize,
    input [1:0] io_slave_awburst,
    output io_slave_wready,
    input io_slave_wvalid,
    input [31:0] io_slave_wdata,
    input [3:0] io_slave_wstrb,
    input io_slave_wlast,
    input io_slave_bready,
    output io_slave_bvalid,
    output [3:0] io_slave_bid,
    output [1:0] io_slave_bresp,
    output io_slave_arready,
    input io_slave_arvalid,
    input [31:0] io_slave_araddr,
    input [3:0] io_slave_arid,
    input [7:0] io_slave_arlen,
    input [2:0] io_slave_arsize,
    input [1:0] io_slave_arburst,
    input io_slave_rready,
    output io_slave_rvalid,
    output [3:0] io_slave_rid,
    output [31:0] io_slave_rdata,
    output [1:0] io_slave_rresp,
    output io_slave_rlast
);
    wire [2:0] axi_size;
    wire [7:0] arlen;
    wire [31:0] debug_pc, debug_a0, retire_pc;
    wire retire_valid, retire_ebreak, bus_fault;

    assign io_master_awid = 4'b0;
    assign io_master_awlen = 8'b0;
    assign io_master_awsize = axi_size;
    assign io_master_awburst = 2'b01;
    assign io_master_wlast = 1'b1;
    assign io_master_arid = 4'b0;
    assign io_master_arlen = arlen;
    assign io_master_arsize = axi_size;
    assign io_master_arburst = 2'b01;
    assign io_slave_awready = 1'b0;
    assign io_slave_wready = 1'b0;
    assign io_slave_bvalid = 1'b0;
    assign io_slave_bid = 4'b0;
    assign io_slave_bresp = 2'b0;
    assign io_slave_arready = 1'b0;
    assign io_slave_rvalid = 1'b0;
    assign io_slave_rid = 4'b0;
    assign io_slave_rdata = 32'b0;
    assign io_slave_rresp = 2'b0;
    assign io_slave_rlast = 1'b0;

    ysyx_23060319_pipeline_core #(.RESET_PC(32'h2000_0000),
                                    .ICACHE_BURST_ENABLE(`ICACHE_BURST_ENABLE)) cpu (
        .clk(clock), .rst(reset),
        .debug_pc(debug_pc), .debug_a0(debug_a0),
        .retire_valid(retire_valid), .retire_ebreak(retire_ebreak),
        .retire_pc(retire_pc), .bus_fault(bus_fault),
        .arvalid(io_master_arvalid), .arready(io_master_arready),
        .araddr(io_master_araddr), .arlen(arlen), .axi_size(axi_size),
        .rvalid(io_master_rvalid), .rlast(io_master_rlast), .rready(io_master_rready),
        .rdata(io_master_rdata), .rresp(io_master_rresp),
        .awvalid(io_master_awvalid), .awready(io_master_awready),
        .awaddr(io_master_awaddr),
        .wvalid(io_master_wvalid), .wready(io_master_wready),
        .wdata(io_master_wdata), .wstrb(io_master_wstrb),
        .bvalid(io_master_bvalid), .bready(io_master_bready),
        .bresp(io_master_bresp)
    );
endmodule

// ----- END ysyx_23060319.v -----

// ----- BEGIN ysyx_23060319_pipeline_core.v -----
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

// ----- END ysyx_23060319_pipeline_core.v -----

// ----- BEGIN ysyx_23060319_alu.v -----
module ysyx_23060319_alu #(
    parameter COMBINATIONAL_MUL = 1
)(
    input       [31:0] SrcA, SrcB,
    input       [3:0]  ALU_ctrl,
    input       [2:0]  func3,     // For M extension
    input              is_m_ext,  // M extension flag from control unit
    output  reg [31:0] ALU_out
);

wire signed [31:0] signed_a;
wire signed [31:0] signed_b;
wire        [31:0] unsigned_a;
wire        [31:0] unsigned_b;

assign signed_a   = SrcA;
assign signed_b   = SrcB;
assign unsigned_a = SrcA;
assign unsigned_b = SrcB;

wire sub_mode = ALU_ctrl == 4'b0001 || ALU_ctrl == 4'b0011 ||
                ALU_ctrl == 4'b0100;
wire [32:0] arithmetic = {1'b0, SrcA} +
                         {1'b0, SrcB ^ {32{sub_mode}}} + {32'b0, sub_mode};
wire signed_less = SrcA[31] != SrcB[31] ? SrcA[31] : arithmetic[31];

// Reverse the input/output for SLL so all shifts share one right shifter.
wire shift_left = ALU_ctrl == 4'b0010;
wire [31:0] reversed_a, shift_input, shifted, reversed_shifted;
genvar bit_index;
generate for (bit_index = 0; bit_index < 32; bit_index = bit_index + 1) begin : reverse_bits
    assign reversed_a[bit_index] = SrcA[31-bit_index];
    assign reversed_shifted[bit_index] = shifted[31-bit_index];
end endgenerate
assign shift_input = shift_left ? reversed_a : SrcA;
wire signed [32:0] shift_extended = {
    (ALU_ctrl == 4'b0111) && SrcA[31], shift_input};
wire signed [32:0] shifted_full = shift_extended >>> SrcB[4:0];
assign shifted = shifted_full[31:0];

// M extension intermediates
wire signed [32:0] mul_a = {(func3 == 3'b001 || func3 == 3'b010) && SrcA[31], SrcA};
wire signed [32:0] mul_b = {(func3 == 3'b001) && SrcB[31], SrcB};
wire signed [65:0] mul_product;
generate if (COMBINATIONAL_MUL) begin : combinational_multiply
    assign mul_product = mul_a * mul_b;
end else begin : no_combinational_multiply
    assign mul_product = 66'sb0;
end endgenerate

always@(*) begin
    if (is_m_ext) begin // M extension
        case(func3)
            3'b000: ALU_out = mul_product[31:0];          // mul
            3'b001: ALU_out = mul_product[63:32];         // mulh
            3'b010: ALU_out = mul_product[63:32];         // mulhsu
            3'b011: ALU_out = mul_product[63:32];         // mulhu
            // DIV/REM are handled by the iterative divider in the core.
            default: ALU_out = 0;
        endcase
    end else begin // Standard ALU operations
        case(ALU_ctrl)
            4'b0000, 4'b0001: ALU_out = arithmetic[31:0];     // add/sub
            4'b0010: ALU_out = reversed_shifted;              // sll
            4'b0011: ALU_out = {31'b0, signed_less};           // slt
            4'b0100: ALU_out = {31'b0, !arithmetic[32]};       // sltu
            4'b0101: ALU_out = signed_a  ^  signed_b;          // xor
            4'b0110, 4'b0111: ALU_out = shifted;              // srl/sra
            4'b1000: ALU_out = signed_a  |  signed_b;          // or
            4'b1001: ALU_out = signed_a  &  signed_b;          // and
            4'b1010: ALU_out = signed_b;                        // lui
            default: ALU_out = 0;
        endcase
    end
end

endmodule

// ----- END ysyx_23060319_alu.v -----

// ----- BEGIN ysyx_23060319_axi_lite_arbiter.v -----
module ysyx_23060319_axi_lite_arbiter (
    input clk,
    input rst,
    input ifu_req_valid,
    output ifu_req_ready,
    input [31:0] ifu_addr,
    input [7:0] ifu_len,
    output ifu_resp_valid,
    output ifu_resp_last,
    output [31:0] ifu_rdata,
    output [1:0] ifu_resp,
    input lsu_req_valid,
    output lsu_req_ready,
    input lsu_write,
    input [31:0] lsu_addr,
    input [2:0] lsu_size,
    input [31:0] lsu_wdata,
    input [3:0] lsu_wstrb,
    output lsu_resp_valid,
    output [31:0] lsu_rdata,
    output [1:0] lsu_resp,
    output arvalid,
    input arready,
    output [31:0] araddr,
    output [7:0] arlen,
    output [2:0] axi_size,
    input rvalid,
    input rlast,
    output rready,
    input [31:0] rdata,
    input [1:0] rresp,
    output awvalid,
    input awready,
    output [31:0] awaddr,
    output wvalid,
    input wready,
    output [31:0] wdata,
    output [3:0] wstrb,
    input bvalid,
    output bready,
    input [1:0] bresp
);
    localparam IDLE = 3'd0, READ_ADDR = 3'd1, READ_DATA = 3'd2,
               WRITE_ADDR_DATA = 3'd3, WRITE_RESP = 3'd4;
    reg [2:0] state;
    reg owner_lsu;
    reg [31:0] addr_q;
    reg [7:0] len_q;
    reg [2:0] size_q;
    reg aw_done, w_done;

    // The LSU wins a simultaneous request; neither requester can be starved
    // by this non-pipelined CPU because it waits for each response.
    assign lsu_req_ready = (state == IDLE);
    assign ifu_req_ready = (state == IDLE) && !lsu_req_valid;
    assign arvalid = (state == READ_ADDR);
    assign araddr = addr_q;
    assign arlen = len_q;
    assign axi_size = size_q;
    assign rready = (state == READ_DATA);
    assign awvalid = (state == WRITE_ADDR_DATA) && !aw_done;
    assign awaddr = addr_q;
    assign wvalid = (state == WRITE_ADDR_DATA) && !w_done;
    assign wdata = lsu_wdata;
    assign wstrb = lsu_wstrb;
    assign bready = (state == WRITE_RESP);
    assign ifu_resp_valid = (state == READ_DATA) && rvalid && !owner_lsu;
    assign ifu_resp_last = rlast;
    assign ifu_rdata = rdata;
    assign ifu_resp = rresp;
    assign lsu_resp_valid = owner_lsu &&
                            (((state == READ_DATA) && rvalid) ||
                             ((state == WRITE_RESP) && bvalid));
    assign lsu_rdata = rdata;
    assign lsu_resp = (state == WRITE_RESP) ? bresp : rresp;

    always @(posedge clk) begin
        if (rst) begin
            state <= IDLE;
            owner_lsu <= 0;
            addr_q <= 0;
            len_q <= 0;
            size_q <= 0;
            aw_done <= 0;
            w_done <= 0;
        end else begin
            case (state)
                IDLE: begin
                    if (lsu_req_valid) begin
                        owner_lsu <= 1;
                        addr_q <= lsu_addr;
                        len_q <= 0;
                        size_q <= lsu_size;
                        aw_done <= 0;
                        w_done <= 0;
                        state <= lsu_write ? WRITE_ADDR_DATA : READ_ADDR;
                    end else if (ifu_req_valid) begin
                        owner_lsu <= 0;
                        addr_q <= ifu_addr;
                        len_q <= ifu_len;
                        size_q <= 3'd2;
                        state <= READ_ADDR;
                    end
                end
                READ_ADDR: if (arvalid && arready) state <= READ_DATA;
                READ_DATA: if (rvalid && rready && rlast) state <= IDLE;
                WRITE_ADDR_DATA: begin
                    if (awvalid && awready) aw_done <= 1;
                    if (wvalid && wready) w_done <= 1;
                    if ((aw_done || (awvalid && awready)) &&
                        (w_done || (wvalid && wready))) state <= WRITE_RESP;
                end
                WRITE_RESP: if (bvalid && bready) state <= IDLE;
                default: state <= IDLE;
            endcase
        end
    end
endmodule

// ----- END ysyx_23060319_axi_lite_arbiter.v -----

// ----- BEGIN ysyx_23060319_axi_lite_clint.v -----
module ysyx_23060319_axi_lite_clint (
    input clk,
    input rst,
    input arvalid,
    output arready,
    input [31:0] araddr,
    output reg rvalid,
    input rready,
    output reg [31:0] rdata,
    output reg [1:0] rresp,
    input awvalid,
    output awready,
    input [31:0] awaddr,
    input wvalid,
    output wready,
    input [31:0] wdata,
    input [3:0] wstrb,
    output timer_irq,
    output reg bvalid,
    input bready,
    output reg [1:0] bresp
);
    reg [63:0] mtime;
    reg [63:0] mtimecmp;
    assign timer_irq = mtime >= mtimecmp;
    assign arready = !rvalid;
    // Upstream arbiter drives AWVALID and WVALID together; accept them simultaneously.
    assign awready = wvalid && !bvalid;
    assign wready = awvalid && !bvalid;

    always @(posedge clk) begin
        if (rst) begin
            mtime <= 64'b0;
            mtimecmp <= 64'hffff_ffff_ffff_ffff;
            rvalid <= 1'b0;
            rdata <= 32'b0;
            rresp <= 2'b0;
            bvalid <= 1'b0;
            bresp <= 2'b0;
        end else begin
            mtime <= mtime + 64'd1;
            if (rvalid && rready) rvalid <= 1'b0;
            if (arvalid && arready) begin
                rvalid <= 1'b1;
                rdata <= (araddr == 32'h0200_bff8) ? mtime[31:0] :
                         (araddr == 32'h0200_bffc) ? mtime[63:32] :
                         (araddr == 32'h0200_4000) ? mtimecmp[31:0] :
                         (araddr == 32'h0200_4004) ? mtimecmp[63:32] : 32'b0;
                rresp <= (araddr == 32'h0200_bff8 ||
                          araddr == 32'h0200_bffc ||
                          araddr == 32'h0200_4000 ||
                          araddr == 32'h0200_4004) ? 2'b00 : 2'b11;
            end
            if (awvalid && wvalid && !bvalid) begin
                if (awaddr == 32'h0200_4000) begin
                    if (wstrb[0]) mtimecmp[7:0] <= wdata[7:0];
                    if (wstrb[1]) mtimecmp[15:8] <= wdata[15:8];
                    if (wstrb[2]) mtimecmp[23:16] <= wdata[23:16];
                    if (wstrb[3]) mtimecmp[31:24] <= wdata[31:24];
                end else if (awaddr == 32'h0200_4004) begin
                    if (wstrb[0]) mtimecmp[39:32] <= wdata[7:0];
                    if (wstrb[1]) mtimecmp[47:40] <= wdata[15:8];
                    if (wstrb[2]) mtimecmp[55:48] <= wdata[23:16];
                    if (wstrb[3]) mtimecmp[63:56] <= wdata[31:24];
                end
                bvalid <= 1'b1;
                bresp <= (awaddr == 32'h0200_4000 ||
                          awaddr == 32'h0200_4004) ? 2'b00 : 2'b10;
            end
            if (bvalid && bready) bvalid <= 1'b0;
        end
    end
endmodule

// ----- END ysyx_23060319_axi_lite_clint.v -----

// ----- BEGIN ysyx_23060319_axi_lite_router.v -----
module ysyx_23060319_axi_lite_router (
    input clk,
    input rst,
    output timer_irq,
    input arvalid,
    output arready,
    input [31:0] araddr,
    output rvalid,
    output rlast,
    input rready,
    output [31:0] rdata,
    output [1:0] rresp,
    input awvalid,
    output awready,
    input [31:0] awaddr,
    input wvalid,
    output wready,
    input [31:0] wdata,
    input [3:0] wstrb,
    output bvalid,
    input bready,
    output [1:0] bresp,
    output ext_arvalid,
    input ext_arready,
    output [31:0] ext_araddr,
    input ext_rvalid,
    input ext_rlast,
    output ext_rready,
    input [31:0] ext_rdata,
    input [1:0] ext_rresp,
    output ext_awvalid,
    input ext_awready,
    output [31:0] ext_awaddr,
    output ext_wvalid,
    input ext_wready,
    output [31:0] ext_wdata,
    output [3:0] ext_wstrb,
    input ext_bvalid,
    output ext_bready,
    input [1:0] ext_bresp
);
    wire clint_read = araddr[31:16] == 16'h0200;
    wire clint_write = awaddr[31:16] == 16'h0200;
    wire clint_arready, clint_rvalid, clint_awready, clint_wready, clint_bvalid;
    wire [31:0] clint_rdata;
    wire [1:0] clint_rresp, clint_bresp;

    // The upstream arbiter holds both addresses until the whole transfer ends.
    assign arready = clint_read ? clint_arready : ext_arready;
    assign rvalid = clint_read ? clint_rvalid : ext_rvalid;
    assign rlast = clint_read ? 1'b1 : ext_rlast;
    assign rdata = clint_read ? clint_rdata : ext_rdata;
    assign rresp = clint_read ? clint_rresp : ext_rresp;
    assign awready = clint_write ? clint_awready : ext_awready;
    assign wready = clint_write ? clint_wready : ext_wready;
    assign bvalid = clint_write ? clint_bvalid : ext_bvalid;
    assign bresp = clint_write ? clint_bresp : ext_bresp;
    assign ext_arvalid = arvalid && !clint_read;
    assign ext_araddr = araddr;
    assign ext_rready = rready && !clint_read;
    assign ext_awvalid = awvalid && !clint_write;
    assign ext_awaddr = awaddr;
    assign ext_wvalid = wvalid && !clint_write;
    assign ext_wdata = wdata;
    assign ext_wstrb = wstrb;
    assign ext_bready = bready && !clint_write;

    ysyx_23060319_axi_lite_clint clint (
        .clk(clk), .rst(rst),
        .timer_irq(timer_irq),
        .arvalid(arvalid && clint_read), .arready(clint_arready),
        .araddr(araddr), .rvalid(clint_rvalid), .rready(rready && clint_read),
        .rdata(clint_rdata), .rresp(clint_rresp),
        .awvalid(awvalid && clint_write), .awready(clint_awready),
        .awaddr(awaddr), .wvalid(wvalid && clint_write), .wready(clint_wready),
        .wdata(wdata), .wstrb(wstrb),
        .bvalid(clint_bvalid), .bready(bready && clint_write),
        .bresp(clint_bresp)
    );
endmodule

// ----- END ysyx_23060319_axi_lite_router.v -----

// ----- BEGIN ysyx_23060319_branch.v -----
module ysyx_23060319_branch(
    input [31:0] REG1,
    input [31:0] REG2,
    input [2:0]  func3,
    output reg   BrE
);
    // Share one 33-bit subtraction for signed/unsigned comparisons.
    wire [32:0] diff = {1'b0, REG1} - {1'b0, REG2};
    wire eq   = (REG1 == REG2);
    wire lt_u = diff[32];
    wire lt_s = (REG1[31] != REG2[31]) ? REG1[31] : diff[31];

    always @(*) begin
        case (func3)
            3'b000:  BrE = eq;    // beq
            3'b001:  BrE = !eq;   // bne
            3'b100:  BrE = lt_s;  // blt
            3'b101:  BrE = !lt_s; // bge
            3'b110:  BrE = lt_u;  // bltu
            3'b111:  BrE = !lt_u; // bgeu
            default: BrE = 1'b0;
        endcase
    end
endmodule

// ----- END ysyx_23060319_branch.v -----

// ----- BEGIN ysyx_23060319_control_unit.v -----
module ysyx_23060319_ctrl(
    input [31:0]     inst,

    output reg       do_JUMP,
    output reg       RegWrite,
    output reg       MemRead,
    output reg       MemWrite,
    output reg [2:0] MemSize,
    output reg [2:0] branch,
    output reg [3:0] ALU_ctrl,
    output reg       ALU_SrcA,
    output reg       ALU_SrcB,
    output reg [1:0] mux3,      // Reg_data_in: 00=alu_out, 01=MemOut, 10=snpc, 11=csr_out
    output reg       is_csr,    // CSR instruction flag
    output reg [1:0] csr_op,    // CSR operation: 00=none, 01=csrrw, 10=csrrs, 11=csrrc
    output reg       is_m_ext,  // M extension flag
    output reg       is_mret,   // mret instruction flag
    output reg       is_ecall   // ecall instruction flag
    );

wire [6:0] opcode;
wire [6:0] func7;
wire [2:0] func3;

assign opcode = inst[6:0];
assign func7  = inst[31:25];
assign func3  = inst[14:12];

/*----------------------ALU_ctrl-----------*/
always@(*) begin
    if(opcode == 7'b0110011) begin // R-type
        if(func7 == 7'b0000001) begin // M extension
            case(func3)
                3'b000: ALU_ctrl = 4'b1011; // mul
                3'b001: ALU_ctrl = 4'b1100; // mulh
                3'b010: ALU_ctrl = 4'b1101; // mulhsu
                3'b011: ALU_ctrl = 4'b1110; // mulhu
                3'b100: ALU_ctrl = 4'b1011; // div (reuse code, handle in ALU)
                3'b101: ALU_ctrl = 4'b1011; // divu
                3'b110: ALU_ctrl = 4'b1011; // rem
                3'b111: ALU_ctrl = 4'b1011; // remu
                default: ALU_ctrl = 4'b1111;
            endcase
        end else begin // Standard R-type
            case({func7, func3})
                10'b0000000_000: ALU_ctrl = 4'b0000; // add
                10'b0100000_000: ALU_ctrl = 4'b0001; // sub
                10'b0000000_001: ALU_ctrl = 4'b0010; // sll
                10'b0000000_010: ALU_ctrl = 4'b0011; // slt
                10'b0000000_011: ALU_ctrl = 4'b0100; // sltu
                10'b0000000_100: ALU_ctrl = 4'b0101; // xor
                10'b0000000_101: ALU_ctrl = 4'b0110; // srl
                10'b0100000_101: ALU_ctrl = 4'b0111; // sra
                10'b0000000_110: ALU_ctrl = 4'b1000; // or
                10'b0000000_111: ALU_ctrl = 4'b1001; // and
                default: ALU_ctrl = 4'b1111;
            endcase
        end
    end else if(opcode == 7'b0010011) begin // I-type ALU
        case(func3)
            3'b000: ALU_ctrl = 4'b0000; // addi
            3'b001: ALU_ctrl = 4'b0010; // slli
            3'b010: ALU_ctrl = 4'b0011; // slti
            3'b011: ALU_ctrl = 4'b0100; // sltiu
            3'b100: ALU_ctrl = 4'b0101; // xori
            3'b101: begin
                if(func7 == 7'b0000000)
                    ALU_ctrl = 4'b0110; // srli
                else if(func7 == 7'b0100000)
                    ALU_ctrl = 4'b0111; // srai
                else
                    ALU_ctrl = 4'b1111;
            end
            3'b110: ALU_ctrl = 4'b1000; // ori
            3'b111: ALU_ctrl = 4'b1001; // andi
            default: ALU_ctrl = 4'b1111;
        endcase
    end else if(opcode == 7'b1101111 || (opcode == 7'b1100111 && func3 == 3'b000)) begin // jal/jalr
        ALU_ctrl = 4'b0000;
    end else if(opcode == 7'b0010111) begin // auipc
        ALU_ctrl = 4'b0000;
    end else if(opcode == 7'b0110111) begin // lui
        ALU_ctrl = 4'b1010;
    end else if(opcode == 7'b1100011) begin // Branch - compute PC + imm
        ALU_ctrl = 4'b0000;
    end else if(opcode == 7'b0000011) begin // Load - compute address (rs1 + imm)
        ALU_ctrl = 4'b0000;
    end else if(opcode == 7'b0100011) begin // Store - compute address (rs1 + imm)
        ALU_ctrl = 4'b0000;
    end else begin
        ALU_ctrl = 4'b1111;
    end
end

/*-----------------------------------------------------*/
always @(*) begin
    // Defaults
    do_JUMP  = 0;
    RegWrite = 0;
    MemRead  = 0;
    MemWrite = 0;
    MemSize  = 3'b111;
    branch   = 3'b010;
    ALU_SrcA = 1;   // 0 -> pc, 1 -> src1
    ALU_SrcB = 0;   // 0 -> src2, 1 -> imm
    mux3     = 2'b00;
    is_csr   = 0;
    csr_op   = 2'b00;
    is_m_ext = 0;
    is_mret  = 0;
    is_ecall = 0;

    case(opcode)
        7'b0110111: begin // lui
            RegWrite = 1;
            ALU_SrcA = 0;
            ALU_SrcB = 1;
            mux3     = 2'b00;
        end
        7'b0010111: begin // auipc
            RegWrite = 1;
            ALU_SrcA = 0;
            ALU_SrcB = 1;
            mux3     = 2'b00;
        end
        7'b0110011: begin // R-type (including M extension)
            RegWrite = 1;
            ALU_SrcA = 1;
            ALU_SrcB = 0;
            mux3     = 2'b00;
            is_m_ext = (func7 == 7'b0000001);
        end
        7'b0010011: begin // I-type ALU
            RegWrite = 1;
            ALU_SrcA = 1;
            ALU_SrcB = 1;
            mux3     = 2'b00;
        end
        7'b0000011: begin // Load
            RegWrite = 1;
            MemRead  = 1;
            ALU_SrcA = 1;
            ALU_SrcB = 1;
            mux3     = 2'b01;
            case(func3)
                3'b000: MemSize = 3'b000; // lb
                3'b001: MemSize = 3'b001; // lh
                3'b010: MemSize = 3'b010; // lw
                3'b100: MemSize = 3'b100; // lbu
                3'b101: MemSize = 3'b101; // lhu
                default: MemSize = 3'b111;
            endcase
        end
        7'b0100011: begin // Store
            MemWrite = 1;
            ALU_SrcA = 1;
            ALU_SrcB = 1; // Use immediate for address calculation
            MemSize  = func3;
        end
        7'b1100011: begin // Branch
            ALU_SrcA = 0;   // Use PC for target calculation
            ALU_SrcB = 1;   // Use immediate for target calculation
            branch   = func3;
        end
        7'b1101111: begin // jal
            do_JUMP  = 1;
            RegWrite = 1;
            ALU_SrcA = 0;
            ALU_SrcB = 1;
            mux3     = 2'b10;
        end
        7'b1100111: begin // jalr
            do_JUMP  = 1;
            RegWrite = 1;
            ALU_SrcA = 1;
            ALU_SrcB = 1;
            mux3     = 2'b10;
        end
        7'b1110011: begin // System (CSR, ecall, mret)
            case(func3)
                3'b000: begin // ecall/mret/ebreak
                    if (inst[31:20] == 12'h302) begin // mret
                        do_JUMP = 1;
                        is_mret = 1;
                    end else if (inst[31:20] == 12'h000) begin // ecall
                        do_JUMP = 1;
                        is_ecall = 1;
                    end
                    // ebreak handled by DPI-C
                end
                3'b001: begin // csrrw
                    RegWrite = 1;
                    is_csr   = 1;
                    csr_op   = 2'b01;
                    mux3     = 2'b11;
                end
                3'b010: begin // csrrs
                    RegWrite = 1;
                    is_csr   = 1;
                    csr_op   = 2'b10;
                    mux3     = 2'b11;
                end
                3'b011: begin // csrrc
                    RegWrite = 1;
                    is_csr   = 1;
                    csr_op   = 2'b11;
                    mux3     = 2'b11;
                end
                3'b101: begin // csrrwi
                    RegWrite = 1;
                    is_csr   = 1;
                    csr_op   = 2'b01;
                    mux3     = 2'b11;
                end
                3'b110: begin // csrrsi
                    RegWrite = 1;
                    is_csr   = 1;
                    csr_op   = 2'b10;
                    mux3     = 2'b11;
                end
                3'b111: begin // csrrci
                    RegWrite = 1;
                    is_csr   = 1;
                    csr_op   = 2'b11;
                    mux3     = 2'b11;
                end
                default: ;
            endcase
        end
        default: ;
    endcase
end

endmodule

// ----- END ysyx_23060319_control_unit.v -----

// ----- BEGIN ysyx_23060319_csr.v -----
module ysyx_23060319_csr(
    input wire clk, rst,
    input wire [11:0] csr_addr,
    input wire [31:0] csr_wdata,
    input wire [1:0] csr_op,
    input wire csr_we, is_mret, is_ecall,
    input wire timer_irq, take_irq,
    input wire take_exception,
    input wire [31:0] exception_cause, exception_tval,
    input wire [31:0] epc,
    output reg [31:0] csr_rdata,
    output reg csr_valid,
    output wire [31:0] mepc_out, mtvec_out,
    output wire irq_pending
);
    reg [31:0] mstatus, mtvec, mepc, mcause, mscratch, mtval, mie;
    wire [31:0] csr_next = csr_op == 2'b01 ? csr_wdata :
                           csr_op == 2'b10 ? csr_rdata | csr_wdata :
                                            csr_rdata & ~csr_wdata;
    assign mepc_out = mepc;
    assign mtvec_out = mtvec;
    assign irq_pending = timer_irq && mstatus[3] && mie[7];

    always @(*) begin
        csr_valid = 1;
        case (csr_addr)
            12'h300: csr_rdata = mstatus;
            12'h301: csr_rdata = 32'h4000_1100; // RV32IM, M-mode only.
            12'h304: csr_rdata = mie;
            12'h305: csr_rdata = mtvec;
            12'h340: csr_rdata = mscratch;
            12'h341: csr_rdata = mepc;
            12'h342: csr_rdata = mcause;
            12'h343: csr_rdata = mtval;
            12'h344: csr_rdata = {24'b0, timer_irq, 7'b0};
            12'hf11, 12'hf12, 12'hf13, 12'hf14: csr_rdata = 0;
            default: begin csr_rdata = 0; csr_valid = 0; end
        endcase
    end

    always @(posedge clk) begin
        if (rst) begin
            mstatus <= 32'h1800;
            mtvec <= 0; mepc <= 0; mcause <= 0;
            mscratch <= 0; mtval <= 0; mie <= 0;
        end else if (take_exception || take_irq || is_ecall) begin
            mepc <= {epc[31:2], 2'b00};
            mcause <= take_exception ? exception_cause :
                      take_irq ? 32'h8000_0007 : 32'd11;
            mtval <= take_exception ? exception_tval : 0;
            mstatus[7] <= mstatus[3];
            mstatus[3] <= 0;
            mstatus[12:11] <= 2'b11;
        end else if (is_mret) begin
            mstatus[3] <= mstatus[7];
            mstatus[7] <= 1;
            // The least privileged supported mode is M, not U.
            mstatus[12:11] <= 2'b11;
        end else if (csr_we && csr_op != 0) begin
            case (csr_addr)
                12'h300: mstatus <= (csr_next & 32'h88) | 32'h1800;
                12'h304: mie <= csr_next & 32'h80;
                12'h305: mtvec <= {csr_next[31:2], 2'b00};
                12'h340: mscratch <= csr_next;
                12'h341: mepc <= {csr_next[31:2], 2'b00};
                12'h342: mcause <= csr_next;
                12'h343: mtval <= csr_next;
                default: ; // Fixed misa, IDs and read-only timer pending.
            endcase
        end
    end
endmodule

// ----- END ysyx_23060319_csr.v -----

// ----- BEGIN ysyx_23060319_icache.v -----
module ysyx_23060319_icache #(
    parameter INDEX_BITS = 4,
    parameter BURST_ENABLE = 0
)(
    input clk,
    input rst,
    input cpu_req_valid,
    output cpu_req_ready,
    input [31:0] cpu_addr,
    output cpu_resp_valid,
    output [31:0] cpu_rdata,
    output [1:0] cpu_resp,
    output mem_req_valid,
    input mem_req_ready,
    output [31:0] mem_addr,
    output [7:0] mem_len,
    input mem_resp_valid,
    input mem_resp_last,
    input [31:0] mem_rdata,
    input [1:0] mem_resp,
    input flush,
    input invalidate,
    input [31:0] invalidate_addr
);
    localparam LINES = 1 << INDEX_BITS;
    localparam IDLE = 2'd0, HIT_RESP = 2'd1, MISS_WAIT = 2'd2;
    reg [1:0] state;
    reg [31:0] hit_data, pending_addr;
    reg pending_cacheable;
    reg pending_burst;
    reg [1:0] beat_index, pending_error;
    reg [31:0] pending_word;
    reg [LINES-1:0] valid;
    reg [31:INDEX_BITS+2] tags [0:LINES-1];
    reg [31:0] data [0:LINES-1];

    function cacheable;
        input [31:0] addr;
        begin
            if (addr == 32'ha000_03f8) cacheable = 1'b0; // NPC UART
            else case (addr[31:28])
                4'h0: cacheable = (addr[27:24] == 4'hf); // SoC SDRAM
                4'h2: cacheable = (addr[27:12] == 16'h0000); // MROM
                4'h3, 4'h8, 4'h9, 4'ha, 4'hb: cacheable = 1'b1;
                default: cacheable = 1'b0;
            endcase
        end
    endfunction

    function burstable;
        input [31:0] addr;
        begin
            burstable = BURST_ENABLE && addr[31:27] == 5'b10000;
        end
    endfunction

    wire [INDEX_BITS-1:0] req_index = cpu_addr[INDEX_BITS+1:2];
    wire hit = cacheable(cpu_addr) && valid[req_index] &&
               tags[req_index] == cpu_addr[31:INDEX_BITS+2];
    wire [31:0] fill_addr = pending_burst ?
        ({pending_addr[31:4], 4'b0} | {28'b0, beat_index, 2'b0}) : pending_addr;
    wire [INDEX_BITS-1:0] fill_index = fill_addr[INDEX_BITS+1:2];
    wire [INDEX_BITS-1:0] invalid_index = invalidate_addr[INDEX_BITS+1:2];
    wire fill = state == MISS_WAIT && mem_resp_valid &&
                pending_cacheable && mem_resp == 2'b00;

    genvar row;
    generate for (row = 0; row < LINES; row = row + 1) begin : cache_rows
        always @(posedge clk) begin
            if (!rst && fill && fill_index == row[INDEX_BITS-1:0]) begin
                data[row] <= mem_rdata;
                tags[row] <= fill_addr[31:INDEX_BITS+2];
            end
        end
    end endgenerate

    assign mem_req_valid = (state == IDLE) && cpu_req_valid && !hit;
    assign mem_addr = burstable(cpu_addr) ? {cpu_addr[31:4], 4'b0} : cpu_addr;
    assign mem_len = burstable(cpu_addr) ? 8'd3 : 8'd0;
    assign cpu_req_ready = (state == IDLE) && (hit || mem_req_ready);
    assign cpu_resp_valid = (state == HIT_RESP) ||
                            ((state == MISS_WAIT) && mem_resp_valid && mem_resp_last);
    assign cpu_rdata = (state == HIT_RESP) ? hit_data :
        ((pending_burst && beat_index != pending_addr[3:2]) ? pending_word : mem_rdata);
    assign cpu_resp = (state == HIT_RESP) ? 2'b00 :
                      (pending_error != 0 ? pending_error : mem_resp);

    always @(posedge clk) begin
        if (rst) begin
            state <= IDLE;
            valid <= 0;
            hit_data <= 0;
            pending_addr <= 0;
            pending_cacheable <= 0;
            pending_burst <= 0;
            beat_index <= 0;
            pending_error <= 0;
            pending_word <= 0;
        end else begin
            case (state)
                IDLE: if (cpu_req_valid && cpu_req_ready) begin
                    if (hit) begin
                        hit_data <= data[req_index];
                        state <= HIT_RESP;
                    end else begin
                        pending_addr <= cpu_addr;
                        pending_cacheable <= cacheable(cpu_addr);
                        pending_burst <= burstable(cpu_addr);
                        beat_index <= 0;
                        pending_error <= 0;
                        state <= MISS_WAIT;
                    end
                end
                HIT_RESP: state <= IDLE;
                MISS_WAIT: if (mem_resp_valid) begin
                    if (pending_burst && beat_index == pending_addr[3:2])
                        pending_word <= mem_rdata;
                    if (mem_resp != 2'b00) pending_error <= mem_resp;
                    if (pending_cacheable && mem_resp == 2'b00) begin
                        valid[fill_index] <= 1'b1;
                    end
                    if (mem_resp_last) state <= IDLE;
                    else beat_index <= beat_index + 1'b1;
                end
                default: state <= IDLE;
            endcase
            if (invalidate && cacheable(invalidate_addr) &&
                valid[invalid_index] &&
                tags[invalid_index] == invalidate_addr[31:INDEX_BITS+2])
                valid[invalid_index] <= 1'b0;
            if (flush) valid <= 0;
        end
    end
endmodule

// ----- END ysyx_23060319_icache.v -----

// ----- BEGIN ysyx_23060319_imm.v -----
module ysyx_23060319_imm(
    input       [31:0]  inst,
    output  reg [31:0]  inst_out
);
wire [6:0] opcode;
assign opcode = inst[6:0];

always@(*)
    begin
        case(opcode)
            7'b0110111: begin // U-type (lui)
                inst_out[31:12] = inst[31:12];
                inst_out[11:0]  = 12'b0;
            end
            7'b0010111: begin // U-type (auipc)
                inst_out[31:12] = inst[31:12];
                inst_out[11:0]  = 12'b0;
            end
            7'b1100011: begin // B-type
                inst_out[12]    = inst[31];
                inst_out[11]    = inst[7];
                inst_out[10:5]  = inst[30:25];
                inst_out[4:1]   = inst[11:8];
                inst_out[0]     = 1'b0;
                inst_out[31:13] = {19{inst[31]}};
            end
            7'b0100011: begin // S-type
                inst_out[11:5]  = inst[31:25];
                inst_out[4:0]   = inst[11:7];
                inst_out[31:12] = {20{inst[31]}};
            end
            7'b1101111: begin // J-type (jal)
                inst_out[0]     = 1'b0;
                inst_out[10:1]  = inst[30:21];
                inst_out[11]    = inst[20];
                inst_out[19:12] = inst[19:12];
                inst_out[20]    = inst[31];
                inst_out[31:21] = {11{inst[31]}};
            end
            7'b1100111: begin // I-type (jalr)
                inst_out[11:0]  = inst[31:20];
                inst_out[31:12] = {20{inst[31]}};
            end
            7'b0010011: begin // I-type (ALU-Imm)
                inst_out[11:0]  = inst[31:20];
                inst_out[31:12] = {20{inst[31]}};
            end
            7'b0000011: begin // I-type (Load)
                inst_out[11:0]  = inst[31:20];
                inst_out[31:12] = {20{inst[31]}};
            end
            default: inst_out = 32'b0;
        endcase
    end
endmodule

// ----- END ysyx_23060319_imm.v -----

// ----- BEGIN ysyx_23060319_muldiv.v -----
module ysyx_23060319_muldiv (
    input clk, rst, start,
    input [31:0] operand_a, operand_b,
    input [2:0] funct3,
    output reg done,
    output [31:0] result
);
    reg busy, is_div, flag_sel, flag_a, flag_b;
    reg [4:0] count;
    reg [31:0] op_reg;
    reg [33:0] hi;
    reg [31:0] lo;

    // Start-time operand preparation for signed division.
    wire signed_div = !funct3[0];
    wire [31:0] abs_dividend = (signed_div && operand_a[31]) ? -operand_a : operand_a;
    wire [31:0] abs_divisor = (signed_div && operand_b[31]) ? -operand_b : operand_b;

    // Shared 36-bit add/sub datapath:
    // - MUL/MULH/MULHSU/MULHU: 2-bit/cycle shift-add (16 cycles).
    // - DIV/DIVU/REM/REMU:     1-bit/cycle restoring division (32 cycles).
    wire [33:0] a_ext = {{2{flag_a && op_reg[31]}}, op_reg};
    wire [35:0] a1 = {{2{a_ext[33]}}, a_ext};
    wire [35:0] a2 = {a_ext[33], a_ext, 1'b0};
    wire neg_hi_bit = (count == 5'd15) && flag_b;
    wire [35:0] hi_ext = {{2{hi[33]}}, hi};
    wire [35:0] mul_step1 = lo[0] ? (hi_ext + a1) : hi_ext;

    wire [32:0] div_trial = {hi[31:0], lo[31]};
    wire [35:0] addsub_lhs = is_div ? {3'b000, div_trial} : mul_step1;
    wire [35:0] addsub_rhs = is_div ? {4'b0000, op_reg} : (lo[1] ? a2 : 36'd0);
    wire do_sub = is_div || (lo[1] && neg_hi_bit);
    wire [35:0] addsub_out = do_sub ? (addsub_lhs - addsub_rhs) : (addsub_lhs + addsub_rhs);

    wire div_sub_ok = !addsub_out[33];
    wire [31:0] next_rem = div_sub_ok ? addsub_out[31:0] : div_trial[31:0];
    wire [31:0] next_quot = {lo[30:0], div_sub_ok};

    wire [31:0] raw_res = flag_sel ? hi[31:0] : lo;
    wire neg_res = is_div && (flag_sel ? flag_b : flag_a);
    assign result = neg_res ? -raw_res : raw_res;

    always @(posedge clk) begin
        if (rst) begin
            busy <= 0; done <= 0; is_div <= 0;
            flag_sel <= 0; flag_a <= 0; flag_b <= 0;
            count <= 0; op_reg <= 0; hi <= 0; lo <= 0;
        end else begin
            done <= 0;
            if (start && !busy) begin
                busy <= 1;
                count <= 0;
                is_div <= funct3[2];
                hi <= 0;
                if (funct3[2]) begin
                    op_reg <= abs_divisor;
                    lo <= abs_dividend;
                    flag_sel <= funct3[1];
                    flag_a <= signed_div && (operand_a[31] ^ operand_b[31]) && (operand_b != 32'd0);
                    flag_b <= signed_div && operand_a[31];
                end else begin
                    op_reg <= operand_a;
                    lo <= operand_b;
                    flag_sel <= funct3[1:0] != 2'd0;
                    flag_a <= (funct3[1:0] == 2'd1) || (funct3[1:0] == 2'd2);
                    flag_b <= (funct3[1:0] == 2'd1);
                end
            end else if (busy) begin
                if (is_div) begin
                    hi <= {2'b00, next_rem};
                    lo <= next_quot;
                end else begin
                    hi <= addsub_out[35:2];
                    lo <= {addsub_out[1:0], lo[31:2]};
                end
                count <= count + 5'd1;
                if (count == (is_div ? 5'd31 : 5'd15)) begin
                    busy <= 0;
                    done <= 1;
                end
            end
        end
    end
endmodule

// ----- END ysyx_23060319_muldiv.v -----

// ----- BEGIN ysyx_23060319_register.v -----
module ysyx_23060319_reg_file(
  input             clk,
  input   [4:0]     waddr, 
  input   [31:0]    wdata,
  input             Reg_Write,
  input   [4:0]     raddr_1, 
  input   [4:0]     raddr_2,
    
  output  [31:0]    rdata_1,
  output  [31:0]    rdata_2,
  output  [31:0]    debug_a0
);
  reg [31:0] rf [0:31];
/*-----------------Initialize-------------------*/
`ifndef SYNTHESIS
  integer i;
  initial
  begin
    for(i = 0; i < 32; i = i + 1) rf[i] = 0;
  end
`endif
/*----------------------------------------------*/
  genvar row;
  generate for (row = 1; row < 32; row = row + 1) begin : write_row
    always @(posedge clk)
      if (Reg_Write && waddr == row[4:0]) rf[row] <= wdata;
  end endgenerate

  reg [31:0] read_1, read_2;
  integer j;
  always @* begin
    read_1 = 0;
    read_2 = 0;
    for (j = 1; j < 32; j = j + 1) begin
      read_1 = read_1 | (rf[j] & {32{raddr_1 == j[4:0]}});
      read_2 = read_2 | (rf[j] & {32{raddr_2 == j[4:0]}});
    end
  end
  assign rdata_1 = read_1;
  assign rdata_2 = read_2;
  assign debug_a0 = rf[10];
endmodule

// ----- END ysyx_23060319_register.v -----
