module ysyx_23060319_icache #(
    parameter INDEX_BITS = 4,
    parameter BURST_ENABLE = 0
)(
    input clk,
    input rst,
    input cpu_req_valid,
    output cpu_req_ready,
    input [31:0] cpu_addr,
    output cpu_resp_valid,
    output [31:0] cpu_rdata,
    output [1:0] cpu_resp,
    output mem_req_valid,
    input mem_req_ready,
    output [31:0] mem_addr,
    output [7:0] mem_len,
    input mem_resp_valid,
    input mem_resp_last,
    input [31:0] mem_rdata,
    input [1:0] mem_resp,
    input flush,
    input invalidate,
    input [31:0] invalidate_addr
);
    localparam LINES = 1 << INDEX_BITS;
    localparam IDLE = 2'd0, HIT_RESP = 2'd1, MISS_WAIT = 2'd2;
    reg [1:0] state;
    reg [31:0] hit_data, pending_addr;
    reg pending_cacheable;
    reg pending_burst;
    reg [1:0] beat_index, pending_error;
    reg [31:0] pending_word;
    reg [LINES-1:0] valid;
    reg [31:INDEX_BITS+2] tags [0:LINES-1];
    reg [31:0] data [0:LINES-1];

    function cacheable;
        input [31:0] addr;
        begin
            if (addr == 32'ha000_03f8) cacheable = 1'b0; // NPC UART
            else case (addr[31:28])
                4'h0: cacheable = (addr[27:24] == 4'hf); // SoC SDRAM
                4'h2: cacheable = (addr[27:12] == 16'h0000); // MROM
                4'h3, 4'h8, 4'h9, 4'ha, 4'hb: cacheable = 1'b1;
                default: cacheable = 1'b0;
            endcase
        end
    endfunction

    function burstable;
        input [31:0] addr;
        begin
            burstable = BURST_ENABLE && addr[31:27] == 5'b10000;
        end
    endfunction

    wire [INDEX_BITS-1:0] req_index = cpu_addr[INDEX_BITS+1:2];
    wire hit = cacheable(cpu_addr) && valid[req_index] &&
               tags[req_index] == cpu_addr[31:INDEX_BITS+2];
    wire [31:0] fill_addr = pending_burst ?
        ({pending_addr[31:4], 4'b0} | {28'b0, beat_index, 2'b0}) : pending_addr;
    wire [INDEX_BITS-1:0] fill_index = fill_addr[INDEX_BITS+1:2];
    wire [INDEX_BITS-1:0] invalid_index = invalidate_addr[INDEX_BITS+1:2];
    wire fill = state == MISS_WAIT && mem_resp_valid &&
                pending_cacheable && mem_resp == 2'b00;

    genvar row;
    generate for (row = 0; row < LINES; row = row + 1) begin : cache_rows
        always @(posedge clk) begin
            if (!rst && fill && fill_index == row[INDEX_BITS-1:0]) begin
                data[row] <= mem_rdata;
                tags[row] <= fill_addr[31:INDEX_BITS+2];
            end
        end
    end endgenerate

    assign mem_req_valid = (state == IDLE) && cpu_req_valid && !hit;
    assign mem_addr = burstable(cpu_addr) ? {cpu_addr[31:4], 4'b0} : cpu_addr;
    assign mem_len = burstable(cpu_addr) ? 8'd3 : 8'd0;
    assign cpu_req_ready = (state == IDLE) && (hit || mem_req_ready);
    assign cpu_resp_valid = (state == HIT_RESP) ||
                            ((state == MISS_WAIT) && mem_resp_valid && mem_resp_last);
    assign cpu_rdata = (state == HIT_RESP) ? hit_data :
        ((pending_burst && beat_index != pending_addr[3:2]) ? pending_word : mem_rdata);
    assign cpu_resp = (state == HIT_RESP) ? 2'b00 :
                      (pending_error != 0 ? pending_error : mem_resp);

    always @(posedge clk) begin
        if (rst) begin
            state <= IDLE;
            valid <= 0;
            hit_data <= 0;
            pending_addr <= 0;
            pending_cacheable <= 0;
            pending_burst <= 0;
            beat_index <= 0;
            pending_error <= 0;
            pending_word <= 0;
        end else begin
            case (state)
                IDLE: if (cpu_req_valid && cpu_req_ready) begin
                    if (hit) begin
                        hit_data <= data[req_index];
                        state <= HIT_RESP;
                    end else begin
                        pending_addr <= cpu_addr;
                        pending_cacheable <= cacheable(cpu_addr);
                        pending_burst <= burstable(cpu_addr);
                        beat_index <= 0;
                        pending_error <= 0;
                        state <= MISS_WAIT;
                    end
                end
                HIT_RESP: state <= IDLE;
                MISS_WAIT: if (mem_resp_valid) begin
                    if (pending_burst && beat_index == pending_addr[3:2])
                        pending_word <= mem_rdata;
                    if (mem_resp != 2'b00) pending_error <= mem_resp;
                    if (pending_cacheable && mem_resp == 2'b00) begin
                        valid[fill_index] <= 1'b1;
                    end
                    if (mem_resp_last) state <= IDLE;
                    else beat_index <= beat_index + 1'b1;
                end
                default: state <= IDLE;
            endcase
            if (invalidate && cacheable(invalidate_addr) &&
                valid[invalid_index] &&
                tags[invalid_index] == invalidate_addr[31:INDEX_BITS+2])
                valid[invalid_index] <= 1'b0;
            if (flush) valid <= 0;
        end
    end
endmodule
