module ysyx_23060319_top(
    input clk,
    input rst
);
/*-----------定义变量------------*/
/*---pc--*/
wire [31:0] pc;
wire        JUMP;
wire        do_JUMP;
wire        BrE;
wire [31:0] snpc;
/*---register-file---*/
wire [31:0] Reg1;
wire [31:0] Reg2;
wire [31:0] reg_din;

wire [31:0] inst;
/*---control---*/
wire [2:0]  branch;
wire        RegWrite;
wire        MemRead;
wire        MemWrite;
wire [2:0]  MemSize;
wire [1:0]  mux3;
wire        is_csr;
wire [1:0]  csr_op;
wire        is_m_ext;
wire        is_mret;
wire        is_ecall;
/*---alu---*/
wire [3:0]  ALU_ctrl;
wire        ALU_SrcA;
wire [31:0] op1;
wire        ALU_SrcB;
wire [31:0] op2;
wire [31:0] ALU_out;

wire [31:0] imm;

wire [31:0] MemOut;

/*---CSR---*/
wire [31:0] csr_rdata;
wire [31:0] mepc_out;
wire [31:0] mtvec_out;
wire [31:0] dnpc;
wire [1:0]  dnpc_sel;

assign JUMP = BrE || do_JUMP;
assign snpc = pc + 32'h4;
assign dnpc_sel = is_mret ? 2'b01 : (is_ecall ? 2'b10 : 2'b00);
/*-----------------------------*/
// dnpc mux: ALU_out (default), mepc (mret), mtvec (ecall)
ysyx_23060319_MuxKey #(3, 2, 32) m_dnpc(dnpc, dnpc_sel, {
    2'b00,  ALU_out,
    2'b01,  mepc_out,
    2'b10,  mtvec_out
});

ysyx_23060319_PC PC_0(
    .clk            (clk),
    .rst            (rst),
    .JUMP           (JUMP),
    .dnpc           (dnpc),
    .pc             (pc)
);

ysyx_23060319_mem_inst mem_inst0(
    .inst_addr      (pc),
    .inst_dout      (inst)
);

ysyx_23060319_imm imm0(
    .inst           (inst),
    .inst_out       (imm)
);

ysyx_23060319_branch branch0(
    .REG1           (Reg1),
    .REG2           (Reg2),
    .func3          (branch),
    .BrE            (BrE)
);

ysyx_23060319_ctrl ctrl0(
    .inst           (inst),
    .do_JUMP        (do_JUMP),
    .RegWrite       (RegWrite),
    .MemRead        (MemRead),
    .MemWrite       (MemWrite),
    .MemSize        (MemSize),
    .branch         (branch),
    .ALU_ctrl       (ALU_ctrl),
    .ALU_SrcA       (ALU_SrcA),
    .ALU_SrcB       (ALU_SrcB),
    .mux3           (mux3),
    .is_csr         (is_csr),
    .csr_op         (csr_op),
    .is_m_ext       (is_m_ext),
    .is_mret        (is_mret),
    .is_ecall       (is_ecall)
);

ysyx_23060319_reg_file reg_file0(
    .clk            (clk),
    .waddr          (inst[11:7]),
    .wdata          (reg_din),
    .Reg_Write      (RegWrite),
    .raddr_1        (inst[19:15]),
    .raddr_2        (inst[24:20]),
    .rdata_1        (Reg1),
    .rdata_2        (Reg2)
);

ysyx_23060319_alu alu0(
    .SrcA           (op1),
    .SrcB           (op2),
    .ALU_ctrl       (ALU_ctrl),
    .func3          (inst[14:12]),
    .is_m_ext       (is_m_ext),
    .ALU_out        (ALU_out)
);

ysyx_23060319_csr csr0(
    .clk            (clk),
    .rst            (rst),
    .csr_addr       (inst[31:20]),
    .csr_wdata      (Reg1),
    .csr_op         (csr_op),
    .csr_we         (is_csr),
    .is_mret        (is_mret),
    .is_ecall       (is_ecall),
    .epc            (pc),
    .csr_rdata      (csr_rdata),
    .mepc_out       (mepc_out),
    .mtvec_out      (mtvec_out)
);

ysyx_23060319_MuxKey #(2, 1, 32) m0(op1, ALU_SrcA,{
    1'b0,   pc,
    1'b1,   Reg1
});

ysyx_23060319_MuxKey #(2, 1, 32) m1(op2, ALU_SrcB,{
    1'b0,   Reg2,
    1'b1,   imm
});

ysyx_23060319_data_memory data_memory0(
    .clk            (clk),
    .rst            (rst),
    .mem_write      (MemWrite),
    .mem_read       (MemRead),
    .addr           (ALU_out),
    .write_data     (Reg2),
    .mem_size       (MemSize),
    .read_data      (MemOut)
);

ysyx_23060319_MuxKey #(4, 2, 32) m2(reg_din, mux3, {
    2'b00,   ALU_out,
    2'b01,   MemOut,
    2'b10,   snpc,
    2'b11,   csr_rdata
});

endmodule
