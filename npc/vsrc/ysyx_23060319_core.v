module ysyx_23060319_core #(
    parameter [31:0] RESET_PC = 32'h80000000,
    parameter ICACHE_INDEX_BITS = 4,
    parameter ICACHE_BURST_ENABLE = 0
)(
    input clk,
    input rst,
    output [31:0] debug_pc,
    output [31:0] debug_a0,
    output reg retire_valid,
    output reg retire_ebreak,
    output reg [31:0] retire_pc,
    output reg bus_fault,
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
    localparam FETCH_REQ = 3'd0, FETCH_WAIT = 3'd1, EXEC = 3'd2,
               MEM_REQ = 3'd3, MEM_WAIT = 3'd4, DIV_WAIT = 3'd5;
    reg [2:0] state;
    reg [31:0] inst;
    reg [31:0] mem_addr_q;
    wire [31:0] pc, snpc = pc + 32'd4;
    wire [31:0] Reg1, Reg2, reg_din, imm, ALU_out, MemOut;
    wire [31:0] op1, op2, csr_rdata, mepc_out, mtvec_out, dnpc;
    wire BrE, do_JUMP, RegWrite, MemRead, MemWrite;
    wire ALU_SrcA, ALU_SrcB, is_csr, is_m_ext, is_mret, is_ecall;
    wire [2:0] MemSize, branch;
    wire [3:0] ALU_ctrl;
    wire [1:0] mux3, csr_op;
    wire [1:0] dnpc_sel = take_irq ? 2'b10 :
                          is_mret ? 2'b01 : (is_ecall ? 2'b10 : 2'b00);
    wire ifu_req_ready, ifu_resp_valid;
    wire [31:0] ifu_rdata;
    wire [1:0] ifu_resp;
    wire mem_ifu_req_valid, mem_ifu_req_ready, mem_ifu_resp_valid;
    wire [31:0] mem_ifu_addr, mem_ifu_rdata;
    wire [7:0] mem_ifu_len;
    wire mem_ifu_resp_last;
    wire [1:0] mem_ifu_resp;
    wire lsu_req_ready, lsu_resp_valid;
    wire [31:0] lsu_rdata;
    wire [1:0] lsu_resp;
    wire arb_arvalid, arb_arready, arb_rvalid, arb_rready;
    wire arb_awvalid, arb_awready, arb_wvalid, arb_wready;
    wire arb_bvalid, arb_bready;
    wire arb_rlast;
    wire timer_irq, irq_pending;
    wire take_irq = (state == FETCH_REQ) && irq_pending;
    wire [31:0] arb_araddr, arb_awaddr, arb_rdata, arb_wdata;
    wire [3:0] arb_wstrb;
    wire [1:0] arb_rresp, arb_bresp;
    wire finish_mem = (state == MEM_WAIT) && lsu_resp_valid;
    wire is_div = is_m_ext && inst[14];
    wire div_done;
    wire [31:0] div_result;
    wire finish_div = (state == DIV_WAIT) && div_done;
    wire finish_exec = (state == EXEC) && !MemRead && !MemWrite && !is_div;
    wire finish_fence_i = finish_exec && inst[6:0] == 7'b0001111 &&
                          inst[14:12] == 3'b001;
    wire pc_enable = finish_exec || finish_mem || finish_div || take_irq;
    wire jump_enable = (finish_exec && (BrE || do_JUMP)) || take_irq;
    wire [31:0] shifted_data = lsu_rdata >> (mem_addr_q[1:0] * 8);
    wire [31:0] store_data = Reg2 << (mem_addr_q[1:0] * 8);
    wire [3:0] store_mask = (MemSize == 3'b000) ? (4'b0001 << mem_addr_q[1:0]) :
                            (MemSize == 3'b001) ? (4'b0011 << mem_addr_q[1:0]) :
                            (MemSize == 3'b010) ? 4'b1111 : 4'b0000;
    wire [2:0] access_size = (MemSize == 3'b000 || MemSize == 3'b100) ? 3'd0 :
                             (MemSize == 3'b001 || MemSize == 3'b101) ? 3'd1 : 3'd2;

    assign debug_pc = pc;
    assign MemOut = (MemSize == 3'b000) ? {{24{shifted_data[7]}}, shifted_data[7:0]} :
                    (MemSize == 3'b001) ? {{16{shifted_data[15]}}, shifted_data[15:0]} :
                    (MemSize == 3'b010) ? shifted_data :
                    (MemSize == 3'b100) ? {24'b0, shifted_data[7:0]} :
                    (MemSize == 3'b101) ? {16'b0, shifted_data[15:0]} : 32'b0;

    always @(posedge clk) begin
        if (rst) begin
            state <= FETCH_REQ;
            inst <= 0;
            mem_addr_q <= 0;
            retire_valid <= 0;
            retire_ebreak <= 0;
            retire_pc <= 0;
            bus_fault <= 0;
        end else begin
            retire_valid <= 0;
            retire_ebreak <= 0;
            case (state)
                FETCH_REQ: if (!take_irq && ifu_req_ready) state <= FETCH_WAIT;
                FETCH_WAIT: if (ifu_resp_valid) begin
                    inst <= ifu_rdata;
                    if (ifu_resp != 0) bus_fault <= 1;
                    state <= EXEC;
                end
                EXEC: begin
                    if (MemRead || MemWrite) begin
                        mem_addr_q <= ALU_out;
                        state <= MEM_REQ;
                    end
                    else if (is_div) state <= DIV_WAIT;
                    else begin
                        retire_valid <= 1;
                        retire_ebreak <= (inst == 32'h0010_0073);
                        retire_pc <= pc;
                        state <= FETCH_REQ;
                    end
                end
                MEM_REQ: if (lsu_req_ready) state <= MEM_WAIT;
                MEM_WAIT: if (lsu_resp_valid) begin
                    if (lsu_resp != 0) bus_fault <= 1;
                    retire_valid <= 1;
                    retire_pc <= pc;
                    state <= FETCH_REQ;
                end
                DIV_WAIT: if (div_done) begin
                    retire_valid <= 1;
                    retire_pc <= pc;
                    state <= FETCH_REQ;
                end
                default: state <= FETCH_REQ;
            endcase
        end
    end

    ysyx_23060319_icache #(.INDEX_BITS(ICACHE_INDEX_BITS),
                            .BURST_ENABLE(ICACHE_BURST_ENABLE)) icache0 (
        .clk(clk), .rst(rst),
        .cpu_req_valid((state == FETCH_REQ) && !take_irq),
        .cpu_req_ready(ifu_req_ready), .cpu_addr(pc),
        .cpu_resp_valid(ifu_resp_valid), .cpu_rdata(ifu_rdata),
        .cpu_resp(ifu_resp),
        .mem_req_valid(mem_ifu_req_valid), .mem_req_ready(mem_ifu_req_ready),
        .mem_addr(mem_ifu_addr), .mem_len(mem_ifu_len),
        .mem_resp_valid(mem_ifu_resp_valid), .mem_resp_last(mem_ifu_resp_last),
        .mem_rdata(mem_ifu_rdata), .mem_resp(mem_ifu_resp),
        .flush(finish_fence_i),
        .invalidate((state == MEM_REQ) && MemWrite && lsu_req_ready),
        .invalidate_addr(mem_addr_q)
    );

    ysyx_23060319_axi_lite_arbiter arbiter0 (
        .clk(clk), .rst(rst),
        .ifu_req_valid(mem_ifu_req_valid), .ifu_req_ready(mem_ifu_req_ready),
        .ifu_addr(mem_ifu_addr), .ifu_len(mem_ifu_len),
        .ifu_resp_valid(mem_ifu_resp_valid), .ifu_resp_last(mem_ifu_resp_last),
        .ifu_rdata(mem_ifu_rdata), .ifu_resp(mem_ifu_resp),
        .lsu_req_valid(state == MEM_REQ), .lsu_req_ready(lsu_req_ready),
        .lsu_write(MemWrite), .lsu_addr(mem_addr_q),
        .lsu_size(access_size),
        .lsu_wdata(store_data), .lsu_wstrb(store_mask),
        .lsu_resp_valid(lsu_resp_valid), .lsu_rdata(lsu_rdata), .lsu_resp(lsu_resp),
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
        .clk(clk), .rst(rst),
        .timer_irq(timer_irq),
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
        .ext_wvalid(wvalid), .ext_wready(wready), .ext_wdata(wdata), .ext_wstrb(wstrb),
        .ext_bvalid(bvalid), .ext_bready(bready), .ext_bresp(bresp)
    );

    ysyx_23060319_PC #(.RESET_PC(RESET_PC)) PC_0 (
        .clk(clk), .rst(rst), .enable(pc_enable), .JUMP(jump_enable),
        .dnpc(dnpc), .pc(pc)
    );
    ysyx_23060319_imm imm0 (.inst(inst), .inst_out(imm));
    ysyx_23060319_branch branch0 (
        .REG1(Reg1), .REG2(Reg2), .func3(branch), .BrE(BrE)
    );
    ysyx_23060319_ctrl ctrl0 (
        .inst(inst), .do_JUMP(do_JUMP), .RegWrite(RegWrite),
        .MemRead(MemRead), .MemWrite(MemWrite), .MemSize(MemSize),
        .branch(branch), .ALU_ctrl(ALU_ctrl), .ALU_SrcA(ALU_SrcA),
        .ALU_SrcB(ALU_SrcB), .mux3(mux3), .is_csr(is_csr),
        .csr_op(csr_op), .is_m_ext(is_m_ext), .is_mret(is_mret), .is_ecall(is_ecall)
    );
    ysyx_23060319_reg_file reg_file0 (
        .clk(clk), .waddr(inst[11:7]), .wdata(finish_div ? div_result : reg_din),
        .Reg_Write((finish_exec && RegWrite) || (finish_mem && MemRead && RegWrite) ||
                   (finish_div && RegWrite)),
        .raddr_1(inst[19:15]), .raddr_2(inst[24:20]),
        .rdata_1(Reg1), .rdata_2(Reg2), .debug_a0(debug_a0)
    );
    ysyx_23060319_alu alu0 (
        .SrcA(op1), .SrcB(op2), .ALU_ctrl(ALU_ctrl),
        .func3(inst[14:12]), .is_m_ext(is_m_ext), .ALU_out(ALU_out)
    );
    ysyx_23060319_divider divider0 (
        .clk(clk), .rst(rst), .start((state == EXEC) && is_div),
        .dividend(Reg1), .divisor(Reg2), .funct3(inst[14:12]),
        .done(div_done), .result(div_result)
    );
    ysyx_23060319_csr csr0 (
        .clk(clk), .rst(rst), .csr_addr(inst[31:20]),
        .timer_irq(timer_irq), .take_irq(take_irq), .irq_pending(irq_pending),
        .csr_wdata(Reg1), .csr_op(csr_op), .csr_we(finish_exec && is_csr),
        .is_mret(finish_exec && is_mret), .is_ecall(finish_exec && is_ecall),
        .take_exception(1'b0), .exception_cause(32'b0), .exception_tval(32'b0),
        .csr_valid(), .epc(pc), .csr_rdata(csr_rdata), .mepc_out(mepc_out), .mtvec_out(mtvec_out)
    );
    ysyx_23060319_MuxKey #(3, 2, 32) m_dnpc(dnpc, dnpc_sel, {
        2'b00, ALU_out, 2'b01, mepc_out, 2'b10, mtvec_out
    });
    ysyx_23060319_MuxKey #(2, 1, 32) m0(op1, ALU_SrcA, {
        1'b0, pc, 1'b1, Reg1
    });
    ysyx_23060319_MuxKey #(2, 1, 32) m1(op2, ALU_SrcB, {
        1'b0, Reg2, 1'b1, imm
    });
    ysyx_23060319_MuxKey #(4, 2, 32) m2(reg_din, mux3, {
        2'b00, ALU_out, 2'b01, MemOut, 2'b10, snpc, 2'b11, csr_rdata
    });
endmodule
