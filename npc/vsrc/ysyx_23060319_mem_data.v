module ysyx_23060319_data_memory (
    input wire clk,
    input wire rst,
    input wire mem_write,
    input wire mem_read,
    input wire [31:0] addr,
    input wire [31:0] write_data,
    input wire [2:0] mem_size,
    output reg [31:0] read_data
);

import "DPI-C" function int unsigned pmem_read_dpi(input int unsigned addr, input int len);
import "DPI-C" function void pmem_write_dpi(input int unsigned addr, input int len, input int unsigned data);

    // Write operation (on posedge clk)
    always @(posedge clk) begin
        if (!rst && mem_write) begin
            case (mem_size)
                3'b000: pmem_write_dpi(addr, 1, {24'b0, write_data[7:0]});
                3'b001: pmem_write_dpi(addr, 2, {16'b0, write_data[15:0]});
                3'b010: pmem_write_dpi(addr, 4, write_data);
                default: ;
            endcase
        end
    end

    // Read operation - combinational, only call DPI when needed
    reg [31:0] raw_data;
    always @(*) begin
        if (mem_read) begin
            raw_data = pmem_read_dpi(addr, 4);
            case (mem_size)
                3'b000: read_data = {{24{raw_data[7]}}, raw_data[7:0]};
                3'b001: read_data = {{16{raw_data[15]}}, raw_data[15:0]};
                3'b010: read_data = raw_data;
                3'b100: read_data = {24'b0, raw_data[7:0]};
                3'b101: read_data = {16'b0, raw_data[15:0]};
                default: read_data = 32'b0;
            endcase
        end else begin
            raw_data  = 32'b0;
            read_data = 32'b0;
        end
    end

endmodule
