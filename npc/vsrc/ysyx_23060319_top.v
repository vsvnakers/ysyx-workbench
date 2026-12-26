// Standalone simulation harness. The core's AXI port is the hardware boundary;
// the DPI-backed memory below is used only by this harness.
module ysyx_23060319_top #(
    parameter ICACHE_INDEX_BITS = 4,
    parameter ICACHE_BURST_ENABLE = 0
) (
    input clk,
    input rst,
    output [31:0] debug_pc,
    output [31:0] debug_a0,
    output retire_valid,
    output retire_ebreak,
    output [31:0] retire_pc,
    output bus_fault
);
    wire arvalid, arready, rvalid, rready;
    wire rlast;
    wire awvalid, awready, wvalid, wready, bvalid, bready;
    wire [31:0] araddr, rdata, awaddr, wdata;
    wire [3:0] wstrb;
    wire [2:0] axi_size;
    wire [7:0] arlen;
    wire [1:0] rresp, bresp;

    ysyx_23060319_pipeline_core #(.ICACHE_INDEX_BITS(ICACHE_INDEX_BITS),
                                    .ICACHE_BURST_ENABLE(ICACHE_BURST_ENABLE)) cpu (
        .clk(clk), .rst(rst),
        .debug_pc(debug_pc), .debug_a0(debug_a0),
        .retire_valid(retire_valid), .retire_ebreak(retire_ebreak),
        .retire_pc(retire_pc), .bus_fault(bus_fault),
        .arvalid(arvalid), .arready(arready), .araddr(araddr), .arlen(arlen),
        .axi_size(axi_size),
        .rvalid(rvalid), .rlast(rlast), .rready(rready), .rdata(rdata), .rresp(rresp),
        .awvalid(awvalid), .awready(awready), .awaddr(awaddr),
        .wvalid(wvalid), .wready(wready), .wdata(wdata), .wstrb(wstrb),
        .bvalid(bvalid), .bready(bready), .bresp(bresp)
    );
    ysyx_23060319_axi_lite_mem memory (
        .clk(clk), .rst(rst),
        .arvalid(arvalid), .arready(arready), .araddr(araddr), .arlen(arlen),
        .rvalid(rvalid), .rlast(rlast), .rready(rready), .rdata(rdata), .rresp(rresp),
        .awvalid(awvalid), .awready(awready), .awaddr(awaddr),
        .wvalid(wvalid), .wready(wready), .wdata(wdata), .wstrb(wstrb),
        .bvalid(bvalid), .bready(bready), .bresp(bresp)
    );
endmodule
