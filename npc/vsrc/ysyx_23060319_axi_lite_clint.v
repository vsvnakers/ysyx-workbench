module ysyx_23060319_axi_lite_clint (
    input clk,
    input rst,
    input arvalid,
    output arready,
    input [31:0] araddr,
    output reg rvalid,
    input rready,
    output reg [31:0] rdata,
    output reg [1:0] rresp,
    input awvalid,
    output awready,
    input [31:0] awaddr,
    input wvalid,
    output wready,
    input [31:0] wdata,
    input [3:0] wstrb,
    output timer_irq,
    output reg bvalid,
    input bready,
    output reg [1:0] bresp
);
    reg [63:0] mtime;
    reg [63:0] mtimecmp;
    assign timer_irq = mtime >= mtimecmp;
    assign arready = !rvalid;
    // Upstream arbiter drives AWVALID and WVALID together; accept them simultaneously.
    assign awready = wvalid && !bvalid;
    assign wready = awvalid && !bvalid;

    always @(posedge clk) begin
        if (rst) begin
            mtime <= 64'b0;
            mtimecmp <= 64'hffff_ffff_ffff_ffff;
            rvalid <= 1'b0;
            rdata <= 32'b0;
            rresp <= 2'b0;
            bvalid <= 1'b0;
            bresp <= 2'b0;
        end else begin
            mtime <= mtime + 64'd1;
            if (rvalid && rready) rvalid <= 1'b0;
            if (arvalid && arready) begin
                rvalid <= 1'b1;
                rdata <= (araddr == 32'h0200_bff8) ? mtime[31:0] :
                         (araddr == 32'h0200_bffc) ? mtime[63:32] :
                         (araddr == 32'h0200_4000) ? mtimecmp[31:0] :
                         (araddr == 32'h0200_4004) ? mtimecmp[63:32] : 32'b0;
                rresp <= (araddr == 32'h0200_bff8 ||
                          araddr == 32'h0200_bffc ||
                          araddr == 32'h0200_4000 ||
                          araddr == 32'h0200_4004) ? 2'b00 : 2'b11;
            end
            if (awvalid && wvalid && !bvalid) begin
                if (awaddr == 32'h0200_4000) begin
                    if (wstrb[0]) mtimecmp[7:0] <= wdata[7:0];
                    if (wstrb[1]) mtimecmp[15:8] <= wdata[15:8];
                    if (wstrb[2]) mtimecmp[23:16] <= wdata[23:16];
                    if (wstrb[3]) mtimecmp[31:24] <= wdata[31:24];
                end else if (awaddr == 32'h0200_4004) begin
                    if (wstrb[0]) mtimecmp[39:32] <= wdata[7:0];
                    if (wstrb[1]) mtimecmp[47:40] <= wdata[15:8];
                    if (wstrb[2]) mtimecmp[55:48] <= wdata[23:16];
                    if (wstrb[3]) mtimecmp[63:56] <= wdata[31:24];
                end
                bvalid <= 1'b1;
                bresp <= (awaddr == 32'h0200_4000 ||
                          awaddr == 32'h0200_4004) ? 2'b00 : 2'b10;
            end
            if (bvalid && bready) bvalid <= 1'b0;
        end
    end
endmodule
