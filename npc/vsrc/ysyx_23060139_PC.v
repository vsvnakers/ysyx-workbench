'`include "define.v"
module ysyx_23060319_PC(
    input  clk,
    input  rst,
    input  [31:0]dnpc,
    output [31:0]pc,
    output [31:0]snpc

);
    
    assign snpc = pc + 32'h4;
    ysyx_23060319_TRIGGER #(32, 32'h80000000) new_pc(
        .clk(clk),
        .rst(rst),
        .din(dnpc),
        .dout(pc),
        .wen(1'b1) 
        );

endmodule