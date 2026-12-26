module ysyx_23060319_soc_sim (
    input clock,
    input reset,
    input [15:0] gpio_in,
    output [15:0] gpio_out,
    output [7:0] gpio_seg_0,
    input ps2_clk,
    input ps2_data,
    input uart_rx,
    output [4:0] uart_debug_count,
    output [15:0] uart_debug_divisor,
    output [7:0] vga_r,
    output [7:0] vga_g,
    output [7:0] vga_b,
    output vga_valid,
    output vga_hsync,
    output vga_vsync,
    output retire_valid,
    output retire_ebreak,
    output [31:0] retire_pc,
    output [31:0] debug_a0,
    output bus_fault,
    output arvalid,
    output arready,
    output [31:0] araddr,
    output [2:0] arsize,
    output rvalid,
    output rready,
    output [31:0] rdata,
    output [1:0] rresp,
    output awvalid,
    output awready,
    output [31:0] awaddr,
    output [2:0] awsize,
    output wvalid,
    output wready,
    output [3:0] wstrb,
    output bvalid,
    output bready,
    output [1:0] bresp
);
    ysyxSoCFull soc (
        .clock(clock), .reset(reset),
        .externalPins_gpio_in(gpio_in),
        .externalPins_gpio_out(gpio_out),
        .externalPins_gpio_seg_0(gpio_seg_0),
        .externalPins_ps2_clk(ps2_clk),
        .externalPins_ps2_data(ps2_data),
        .externalPins_vga_r(vga_r),
        .externalPins_vga_g(vga_g),
        .externalPins_vga_b(vga_b),
        .externalPins_vga_valid(vga_valid),
        .externalPins_vga_hsync(vga_hsync),
        .externalPins_vga_vsync(vga_vsync),
        .externalPins_uart_rx(uart_rx)
    );

    assign retire_valid = soc.asic.cpu.cpu.cpu.retire_valid;
    assign retire_ebreak = soc.asic.cpu.cpu.cpu.retire_ebreak;
    assign retire_pc = soc.asic.cpu.cpu.cpu.retire_pc;
    assign debug_a0 = soc.asic.cpu.cpu.cpu.debug_a0;
    assign bus_fault = soc.asic.cpu.cpu.cpu.bus_fault;
    assign arvalid = soc.asic.cpu.cpu.io_master_arvalid;
    assign arready = soc.asic.cpu.cpu.io_master_arready;
    assign araddr = soc.asic.cpu.cpu.io_master_araddr;
    assign arsize = soc.asic.cpu.cpu.io_master_arsize;
    assign rvalid = soc.asic.cpu.cpu.io_master_rvalid;
    assign rready = soc.asic.cpu.cpu.io_master_rready;
    assign rdata = soc.asic.cpu.cpu.io_master_rdata;
    assign rresp = soc.asic.cpu.cpu.io_master_rresp;
    assign awvalid = soc.asic.cpu.cpu.io_master_awvalid;
    assign awready = soc.asic.cpu.cpu.io_master_awready;
    assign awaddr = soc.asic.cpu.cpu.io_master_awaddr;
    assign awsize = soc.asic.cpu.cpu.io_master_awsize;
    assign wvalid = soc.asic.cpu.cpu.io_master_wvalid;
    assign wready = soc.asic.cpu.cpu.io_master_wready;
    assign wstrb = soc.asic.cpu.cpu.io_master_wstrb;
    assign bvalid = soc.asic.cpu.cpu.io_master_bvalid;
    assign bready = soc.asic.cpu.cpu.io_master_bready;
    assign bresp = soc.asic.cpu.cpu.io_master_bresp;
    assign uart_debug_count = soc.asic.luart.muart.Uregs.rf_count;
    assign uart_debug_divisor = soc.asic.luart.muart.Uregs.dl;
endmodule
