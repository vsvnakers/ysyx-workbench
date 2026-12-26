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
