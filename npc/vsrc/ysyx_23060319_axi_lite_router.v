module ysyx_23060319_axi_lite_router (
    input clk,
    input rst,
    output timer_irq,
    input arvalid,
    output arready,
    input [31:0] araddr,
    output rvalid,
    output rlast,
    input rready,
    output [31:0] rdata,
    output [1:0] rresp,
    input awvalid,
    output awready,
    input [31:0] awaddr,
    input wvalid,
    output wready,
    input [31:0] wdata,
    input [3:0] wstrb,
    output bvalid,
    input bready,
    output [1:0] bresp,
    output ext_arvalid,
    input ext_arready,
    output [31:0] ext_araddr,
    input ext_rvalid,
    input ext_rlast,
    output ext_rready,
    input [31:0] ext_rdata,
    input [1:0] ext_rresp,
    output ext_awvalid,
    input ext_awready,
    output [31:0] ext_awaddr,
    output ext_wvalid,
    input ext_wready,
    output [31:0] ext_wdata,
    output [3:0] ext_wstrb,
    input ext_bvalid,
    output ext_bready,
    input [1:0] ext_bresp
);
    wire clint_read = araddr[31:16] == 16'h0200;
    wire clint_write = awaddr[31:16] == 16'h0200;
    wire clint_arready, clint_rvalid, clint_awready, clint_wready, clint_bvalid;
    wire [31:0] clint_rdata;
    wire [1:0] clint_rresp, clint_bresp;

    // The upstream arbiter holds both addresses until the whole transfer ends.
    assign arready = clint_read ? clint_arready : ext_arready;
    assign rvalid = clint_read ? clint_rvalid : ext_rvalid;
    assign rlast = clint_read ? 1'b1 : ext_rlast;
    assign rdata = clint_read ? clint_rdata : ext_rdata;
    assign rresp = clint_read ? clint_rresp : ext_rresp;
    assign awready = clint_write ? clint_awready : ext_awready;
    assign wready = clint_write ? clint_wready : ext_wready;
    assign bvalid = clint_write ? clint_bvalid : ext_bvalid;
    assign bresp = clint_write ? clint_bresp : ext_bresp;
    assign ext_arvalid = arvalid && !clint_read;
    assign ext_araddr = araddr;
    assign ext_rready = rready && !clint_read;
    assign ext_awvalid = awvalid && !clint_write;
    assign ext_awaddr = awaddr;
    assign ext_wvalid = wvalid && !clint_write;
    assign ext_wdata = wdata;
    assign ext_wstrb = wstrb;
    assign ext_bready = bready && !clint_write;

    ysyx_23060319_axi_lite_clint clint (
        .clk(clk), .rst(rst),
        .timer_irq(timer_irq),
        .arvalid(arvalid && clint_read), .arready(clint_arready),
        .araddr(araddr), .rvalid(clint_rvalid), .rready(rready && clint_read),
        .rdata(clint_rdata), .rresp(clint_rresp),
        .awvalid(awvalid && clint_write), .awready(clint_awready),
        .awaddr(awaddr), .wvalid(wvalid && clint_write), .wready(clint_wready),
        .wdata(wdata), .wstrb(wstrb),
        .bvalid(clint_bvalid), .bready(bready && clint_write),
        .bresp(clint_bresp)
    );
endmodule
