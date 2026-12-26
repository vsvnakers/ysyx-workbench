module ysyx_23060319_axi_lite_arbiter (
    input clk,
    input rst,
    input ifu_req_valid,
    output ifu_req_ready,
    input [31:0] ifu_addr,
    input [7:0] ifu_len,
    output ifu_resp_valid,
    output ifu_resp_last,
    output [31:0] ifu_rdata,
    output [1:0] ifu_resp,
    input lsu_req_valid,
    output lsu_req_ready,
    input lsu_write,
    input [31:0] lsu_addr,
    input [2:0] lsu_size,
    input [31:0] lsu_wdata,
    input [3:0] lsu_wstrb,
    output lsu_resp_valid,
    output [31:0] lsu_rdata,
    output [1:0] lsu_resp,
    output arvalid,
    input arready,
    output [31:0] araddr,
    output [7:0] arlen,
    output [2:0] axi_size,
    input rvalid,
    input rlast,
    output rready,
    input [31:0] rdata,
    input [1:0] rresp,
    output awvalid,
    input awready,
    output [31:0] awaddr,
    output wvalid,
    input wready,
    output [31:0] wdata,
    output [3:0] wstrb,
    input bvalid,
    output bready,
    input [1:0] bresp
);
    localparam IDLE = 3'd0, READ_ADDR = 3'd1, READ_DATA = 3'd2,
               WRITE_ADDR_DATA = 3'd3, WRITE_RESP = 3'd4;
    reg [2:0] state;
    reg owner_lsu;
    reg [31:0] addr_q;
    reg [7:0] len_q;
    reg [2:0] size_q;
    reg aw_done, w_done;

    // The LSU wins a simultaneous request; neither requester can be starved
    // by this non-pipelined CPU because it waits for each response.
    assign lsu_req_ready = (state == IDLE);
    assign ifu_req_ready = (state == IDLE) && !lsu_req_valid;
    assign arvalid = (state == READ_ADDR);
    assign araddr = addr_q;
    assign arlen = len_q;
    assign axi_size = size_q;
    assign rready = (state == READ_DATA);
    assign awvalid = (state == WRITE_ADDR_DATA) && !aw_done;
    assign awaddr = addr_q;
    assign wvalid = (state == WRITE_ADDR_DATA) && !w_done;
    assign wdata = lsu_wdata;
    assign wstrb = lsu_wstrb;
    assign bready = (state == WRITE_RESP);
    assign ifu_resp_valid = (state == READ_DATA) && rvalid && !owner_lsu;
    assign ifu_resp_last = rlast;
    assign ifu_rdata = rdata;
    assign ifu_resp = rresp;
    assign lsu_resp_valid = owner_lsu &&
                            (((state == READ_DATA) && rvalid) ||
                             ((state == WRITE_RESP) && bvalid));
    assign lsu_rdata = rdata;
    assign lsu_resp = (state == WRITE_RESP) ? bresp : rresp;

    always @(posedge clk) begin
        if (rst) begin
            state <= IDLE;
            owner_lsu <= 0;
            addr_q <= 0;
            len_q <= 0;
            size_q <= 0;
            aw_done <= 0;
            w_done <= 0;
        end else begin
            case (state)
                IDLE: begin
                    if (lsu_req_valid) begin
                        owner_lsu <= 1;
                        addr_q <= lsu_addr;
                        len_q <= 0;
                        size_q <= lsu_size;
                        aw_done <= 0;
                        w_done <= 0;
                        state <= lsu_write ? WRITE_ADDR_DATA : READ_ADDR;
                    end else if (ifu_req_valid) begin
                        owner_lsu <= 0;
                        addr_q <= ifu_addr;
                        len_q <= ifu_len;
                        size_q <= 3'd2;
                        state <= READ_ADDR;
                    end
                end
                READ_ADDR: if (arvalid && arready) state <= READ_DATA;
                READ_DATA: if (rvalid && rready && rlast) state <= IDLE;
                WRITE_ADDR_DATA: begin
                    if (awvalid && awready) aw_done <= 1;
                    if (wvalid && wready) w_done <= 1;
                    if ((aw_done || (awvalid && awready)) &&
                        (w_done || (wvalid && wready))) state <= WRITE_RESP;
                end
                WRITE_RESP: if (bvalid && bready) state <= IDLE;
                default: state <= IDLE;
            endcase
        end
    end
endmodule
