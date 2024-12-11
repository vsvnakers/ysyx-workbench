module ysyx_23060319_top(
    input clk,
    input rst
);
/*-----------定义变量------------*/
/*---pc--*/
wire [31:0] pc;
//wire [31:0] dnpc;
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
/*---alu---*/
wire [3:0]  ALU_ctrl;
wire        ALU_SrcA;
wire [31:0] op1;
wire        ALU_SrcB;
wire [31:0] op2;
wire [31:0] ALU_out;

wire [31:0] imm;

wire [31:0] MemOut;

assign JUMP = BrE || do_JUMP;
assign snpc = pc + 32'h4;
/*-----------------------------*/
ysyx_23060319_PC PC_0(                        // 指针
    .clk            (clk),
    .rst            (rst),
    .JUMP           (JUMP),
    .dnpc           (ALU_out),
    .pc             (pc)
);

ysyx_23060319_mem_inst mem_inst0(             // 指令存储器
    .inst_addr      (pc),
    .inst_dout      (inst)
);

ysyx_23060319_imm imm0(                       // 立即数
    .inst           (inst),
    .inst_out       (imm)
);

ysyx_23060319_branch branch0(                 // 分支控制器
    .REG1           (Reg1),
    .REG2           (Reg2),
    .func3          (branch),
    .BrE            (BrE)
);

ysyx_23060319_ctrl ctrl0(                     // 控制器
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
    .mux3           (mux3)
);    

ysyx_23060319_reg_file reg_file0(             // 寄存器堆
    .clk            (clk),
    .waddr          (inst[11:7]),
    .wdata          (reg_din),
    .Reg_Write      (RegWrite),
    .raddr_1        (inst[19:15]),
    .raddr_2        (inst[24:20]),
    .rdata_1        (Reg1),
    .rdata_2        (Reg2)
);

ysyx_23060319_alu alu0(                       // ALU 计数单元
    .SrcA           (op1),
    .SrcB           (op2),
    .ALU_ctrl       (ALU_ctrl),
    .ALU_out        (ALU_out)
);

ysyx_23060319_MuxKey #(2, 1, 32) m0(op1, ALU_SrcA,{   // 选择ALU第一个输入
    1'b0,   pc,
    1'b1,   Reg1
});

ysyx_23060319_MuxKey #(2, 1, 32) m1(op2, ALU_SrcB,{   // 选择ALU第二个输入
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

ysyx_23060319_MuxKey #(4, 2, 32) m2(reg_din, mux3, {   // 选择 Reg_data_in 输入
    2'b00,   ALU_out,
    2'b01,   MemOut,
    2'b10,   snpc,
    2'b11,   32'h0
});

endmodule
