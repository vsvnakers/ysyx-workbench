'`include "define.v"
module ysyx_23060319_IDU(
    input     [31:0] pc,
    input     [31:0] instr,
    output reg [4:0] opcode,
    output reg [4:0] rs1,
    output reg [4:0] rs2,
    output reg [4:0] rd,
    output reg [2:0] func3,
    output reg [6:0] func7
);
    
    assign opcode =  instr[6:0];
    assign rs1    =  instr[19:15];
    assign rs2    =  instr[24:20];
    assign rd     =  instr[11:7];
    assign func3  =  instr[14:12];
    assign func7  =  instr[31:25];

always @(*)begin
    case(opcode)
        'ysyx_23060139_INST_I:begin
            case(func3)




end



endmodule
//译码  