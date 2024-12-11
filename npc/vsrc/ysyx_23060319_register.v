module ysyx_23060319_reg_file(
  input             clk,
  input   [4:0]     waddr, 
  input   [31:0]    wdata,
  input             Reg_Write,
  input   [4:0]     raddr_1, 
  input   [4:0]     raddr_2,
    
  output  [31:0]    rdata_1,
  output  [31:0]    rdata_2
);
  reg [31:0] rf [0:31];
/*-----------------Initialize-------------------*/
  initial   
  begin
    for(integer i = 0; i < 32; i=i+1)rf[i] = 0;
  end
/*----------------------------------------------*/
  always@(posedge clk)    // Write in registers
  begin
    if(Reg_Write)begin
      if(waddr != 0)rf[waddr] <= wdata; // x0寄存器 默认 0
    end
  end

  assign rdata_1 = rf[raddr_1];
  assign rdata_2 = rf[raddr_2];
endmodule
