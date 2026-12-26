//`include "define.vh"

module ysyx_23060319_PC #(
    parameter [31:0] RESET_PC = 32'h80000000
)(
    input                           clk,
    input                           rst,
    input                           enable,
    input                           JUMP,
    input       [31:0]              dnpc,
    output reg  [31:0]              pc
    //output      [31:0]              snpc
);
    wire [31:0]          snpc;
    
    assign snpc = pc + 32'h4;

    always@(posedge clk or posedge rst)
    begin
        if      (rst)   pc <= RESET_PC;
        else if (enable && JUMP) pc <= dnpc;
        else if (enable)         pc <= snpc;
    end
endmodule
