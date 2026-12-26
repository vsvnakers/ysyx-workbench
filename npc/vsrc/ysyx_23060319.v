// ysyxSoC CPU boundary. Optional SDRAM instruction fills use four read beats;
// writes and all other reads remain single-beat transactions.
`ifndef ICACHE_BURST_ENABLE
`define ICACHE_BURST_ENABLE 0
`endif
module ysyx_23060319 (
    input clock,
    input reset,
    input io_interrupt,
    input io_master_awready,
    output io_master_awvalid,
    output [31:0] io_master_awaddr,
    output [3:0] io_master_awid,
    output [7:0] io_master_awlen,
    output [2:0] io_master_awsize,
    output [1:0] io_master_awburst,
    input io_master_wready,
    output io_master_wvalid,
    output [31:0] io_master_wdata,
    output [3:0] io_master_wstrb,
    output io_master_wlast,
    output io_master_bready,
    input io_master_bvalid,
    input [1:0] io_master_bresp,
    input [3:0] io_master_bid,
    input io_master_arready,
    output io_master_arvalid,
    output [31:0] io_master_araddr,
    output [3:0] io_master_arid,
    output [7:0] io_master_arlen,
    output [2:0] io_master_arsize,
    output [1:0] io_master_arburst,
    output io_master_rready,
    input io_master_rvalid,
    input [1:0] io_master_rresp,
    input [31:0] io_master_rdata,
    input io_master_rlast,
    input [3:0] io_master_rid,
    output io_slave_awready,
    input io_slave_awvalid,
    input [31:0] io_slave_awaddr,
    input [3:0] io_slave_awid,
    input [7:0] io_slave_awlen,
    input [2:0] io_slave_awsize,
    input [1:0] io_slave_awburst,
    output io_slave_wready,
    input io_slave_wvalid,
    input [31:0] io_slave_wdata,
    input [3:0] io_slave_wstrb,
    input io_slave_wlast,
    input io_slave_bready,
    output io_slave_bvalid,
    output [3:0] io_slave_bid,
    output [1:0] io_slave_bresp,
    output io_slave_arready,
    input io_slave_arvalid,
    input [31:0] io_slave_araddr,
    input [3:0] io_slave_arid,
    input [7:0] io_slave_arlen,
    input [2:0] io_slave_arsize,
    input [1:0] io_slave_arburst,
    input io_slave_rready,
    output io_slave_rvalid,
    output [3:0] io_slave_rid,
    output [31:0] io_slave_rdata,
    output [1:0] io_slave_rresp,
    output io_slave_rlast
);
    wire [2:0] axi_size;
    wire [7:0] arlen;
    wire [31:0] debug_pc, debug_a0, retire_pc;
    wire retire_valid, retire_ebreak, bus_fault;

    assign io_master_awid = 4'b0;
    assign io_master_awlen = 8'b0;
    assign io_master_awsize = axi_size;
    assign io_master_awburst = 2'b01;
    assign io_master_wlast = 1'b1;
    assign io_master_arid = 4'b0;
    assign io_master_arlen = arlen;
    assign io_master_arsize = axi_size;
    assign io_master_arburst = 2'b01;
    assign io_slave_awready = 1'b0;
    assign io_slave_wready = 1'b0;
    assign io_slave_bvalid = 1'b0;
    assign io_slave_bid = 4'b0;
    assign io_slave_bresp = 2'b0;
    assign io_slave_arready = 1'b0;
    assign io_slave_rvalid = 1'b0;
    assign io_slave_rid = 4'b0;
    assign io_slave_rdata = 32'b0;
    assign io_slave_rresp = 2'b0;
    assign io_slave_rlast = 1'b0;

    ysyx_23060319_pipeline_core #(.RESET_PC(32'h2000_0000),
                                    .ICACHE_BURST_ENABLE(`ICACHE_BURST_ENABLE)) cpu (
        .clk(clock), .rst(reset),
        .debug_pc(debug_pc), .debug_a0(debug_a0),
        .retire_valid(retire_valid), .retire_ebreak(retire_ebreak),
        .retire_pc(retire_pc), .bus_fault(bus_fault),
        .arvalid(io_master_arvalid), .arready(io_master_arready),
        .araddr(io_master_araddr), .arlen(arlen), .axi_size(axi_size),
        .rvalid(io_master_rvalid), .rlast(io_master_rlast), .rready(io_master_rready),
        .rdata(io_master_rdata), .rresp(io_master_rresp),
        .awvalid(io_master_awvalid), .awready(io_master_awready),
        .awaddr(io_master_awaddr),
        .wvalid(io_master_wvalid), .wready(io_master_wready),
        .wdata(io_master_wdata), .wstrb(io_master_wstrb),
        .bvalid(io_master_bvalid), .bready(io_master_bready),
        .bresp(io_master_bresp)
    );
endmodule
