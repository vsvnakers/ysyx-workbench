//`include "define.vh"

module ysyx_23060319_PC(
    input                           clk,
    input                           rst,
    input                           JUMP,
    input       [31:0]              dnpc,
    output reg  [31:0]              pc
    //output      [31:0]              snpc
);
    wire [31:0]          snpc;
    
    assign snpc = pc + 32'h4;

    always@(posedge clk or posedge rst)
    begin
        if      (rst)   pc <= 32'h80000000;
        else if (JUMP)  pc <= dnpc;
        else            pc <= snpc;
    end
endmodule

