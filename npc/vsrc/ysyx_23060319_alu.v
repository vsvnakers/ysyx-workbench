module ysyx_23060319_alu(
    input       [31:0] SrcA, SrcB,
    input       [3:0]  ALU_ctrl,
    output  reg [31:0] ALU_out
);

wire signed [31:0] signed_a;
wire signed [31:0] signed_b;

assign signed_a = SrcA;
assign signed_b = SrcB;

always@(*)
    begin
        case(ALU_ctrl)
            4'b0000: ALU_out = signed_a  +  signed_b;          // add  <->  addi
            4'b0001: ALU_out = signed_a  -  signed_b;          // sub  <-> 
            4'b0010: ALU_out = signed_a <<  signed_b[4:0];     // sll  <->  slli
            4'b0011: ALU_out = signed_a  <  signed_b ? 1 : 0;  // slt  <->  slti 
            4'b0100:begin                                      // sltu <->  sltiu
                case({signed_a[31], signed_b[31]})
                    2'b00: ALU_out = signed_a  < signed_b ? 1 : 0;
                    2'b01: ALU_out = 1;
                    2'b10: ALU_out = 0;
                    2'b11: ALU_out = signed_a  < signed_b ? 1 : 0;
                endcase
            end
            4'b0101: ALU_out = signed_a  ^  signed_b;       // xor <-> xori
            4'b0110: ALU_out = signed_a >>  signed_b[4:0];  // srl <-> srli
            4'b0111: ALU_out = signed_a >>> signed_b[4:0];  // sra <-> srai
            4'b1000: ALU_out = signed_a  |  signed_b;       // or  <-> ori
            4'b1001: ALU_out = signed_a  &  signed_b;       // and <-> andi
            4'b1010: ALU_out = signed_b;                    // lui (U-type)
            default: ALU_out = 0;
        endcase
    end



endmodule
// 
/*
0000	加法 (ADD)	    计算两操作数之和
0001	减法 (SUB)	    计算两操作数之差
0010	按位与 (AND)	两操作数按位与
0011	按位或 (OR)	    两操作数按位或
0100	按位异或 (XOR)	 两操作数按位异或
0101	左移 (SLL)	    将第一个操作数左移
0110	算术右移 (SRA)	 将第一个操作数算术右移
0111	逻辑右移 (SRL)	 将第一个操作数逻辑右移
1000	比较小于 (SLT)	 结果为 1 表示小于，否则为 0
1001	无符号比较小于 (SLTU)	结果为 1 表示小于，否则为 0
*/