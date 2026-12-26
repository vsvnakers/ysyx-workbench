module ysyx_23060319_axi_lite_mem (
    input clk,
    input rst,
    input arvalid,
    output arready,
    input [31:0] araddr,
    input [7:0] arlen,
    output reg rvalid,
    output reg rlast,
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
    output reg bvalid,
    input bready,
    output reg [1:0] bresp
);
    import "DPI-C" function int unsigned pmem_read_dpi(input int unsigned addr, input int len);
    import "DPI-C" function void pmem_write_dpi(input int unsigned addr, input int len, input int unsigned data);
    reg aw_seen, w_seen;
    reg r_pending;
    reg [31:0] read_addr_q;
    reg [8:0] beats_left;
    reg [31:0] aw_addr_q, w_data_q;
    reg [3:0] w_strb_q;
    reg [7:0] lfsr;
    reg stress;
    initial stress = $test$plusargs("axi_stall");
    wire [31:0] aligned_awaddr = {aw_addr_q[31:2], 2'b00};
    wire in_ram = (aw_addr_q >= 32'h8000_0000 && aw_addr_q < 32'h8800_0000);
    wire in_uart = (aw_addr_q == 32'ha000_03f8);
    integer lane;

    assign arready = !rvalid && !r_pending && (!stress || lfsr[0]);
    assign awready = !aw_seen && !bvalid && (!stress || lfsr[1]);
    assign wready = !w_seen && !bvalid && (!stress || lfsr[2]);

    always @(posedge clk) begin
        if (rst) begin
            rvalid <= 0;
            rlast <= 0;
            r_pending <= 0;
            read_addr_q <= 0;
            beats_left <= 0;
            rdata <= 0;
            rresp <= 0;
            lfsr <= 8'hb8;
            aw_seen <= 0;
            w_seen <= 0;
            aw_addr_q <= 0;
            w_data_q <= 0;
            w_strb_q <= 0;
            bvalid <= 0;
            bresp <= 0;
        end else begin
            lfsr <= {lfsr[6:0], lfsr[7] ^ lfsr[5] ^ lfsr[4] ^ lfsr[3]};
            if (rvalid && rready) begin
                rvalid <= 0;
                if (!rlast) begin
                    read_addr_q <= read_addr_q + 32'd4;
                    beats_left <= beats_left - 1'b1;
                    r_pending <= 1;
                end
            end
            if (r_pending && (!stress || lfsr[3])) begin
                rvalid <= 1;
                r_pending <= 0;
                rlast <= beats_left == 9'd1;
                if (read_addr_q >= 32'h8000_0000 && read_addr_q < 32'h8800_0000) begin
                    rdata <= pmem_read_dpi({read_addr_q[31:2], 2'b00}, 4);
                    rresp <= 0;
                end else if (read_addr_q == 32'ha000_03f8) begin
                    rdata <= 0;
                    rresp <= 0;
                end else begin
                    rdata <= 0;
                    rresp <= 2'b10;
                end
            end
            if (arvalid && arready) begin
                r_pending <= 1;
                read_addr_q <= araddr;
                beats_left <= {1'b0, arlen} + 9'd1;
            end
            if (awvalid && awready) begin
                aw_addr_q <= awaddr;
                aw_seen <= 1;
            end
            if (wvalid && wready) begin
                w_data_q <= wdata;
                w_strb_q <= wstrb;
                w_seen <= 1;
            end
            if (aw_seen && w_seen && !bvalid && (!stress || lfsr[4])) begin
                bresp <= (in_ram || in_uart) ? 2'b00 : 2'b10;
                if (in_ram || in_uart) begin
                    for (lane = 0; lane < 4; lane = lane + 1)
                        if (w_strb_q[lane])
                            pmem_write_dpi(aligned_awaddr + lane, 1,
                                           {24'b0, w_data_q[lane*8 +: 8]});
                end
                bvalid <= 1;
                aw_seen <= 0;
                w_seen <= 0;
            end
            if (bvalid && bready) bvalid <= 0;
        end
    end
endmodule
