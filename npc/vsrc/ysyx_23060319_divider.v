module ysyx_23060319_divider (
    input clk,
    input rst,
    input start,
    input [31:0] dividend,
    input [31:0] divisor,
    input [2:0] funct3,
    output reg done,
    output [31:0] result
);
    reg busy;
    reg [4:0] count;
    reg [31:0] quot_shift, remainder, divisor_abs;
    reg negate_quotient, negate_remainder, select_remainder;

    wire signed_op = !funct3[0];
    wire [31:0] abs_dividend = (signed_op && dividend[31]) ? -dividend : dividend;
    wire [31:0] abs_divisor = (signed_op && divisor[31]) ? -divisor : divisor;
    wire [32:0] trial = {remainder, quot_shift[31]};
    // The extra bit makes borrow detection valid for every 33-bit trial value.
    wire [33:0] difference = {1'b0, trial} - {2'b00, divisor_abs};
    wire subtract = !difference[33];
    wire [31:0] next_remainder = subtract ? difference[31:0] : trial[31:0];
    wire [31:0] next_quotient = {quot_shift[30:0], subtract};

    wire [31:0] raw_result = select_remainder ? remainder : quot_shift;
    wire negate_result = select_remainder ? negate_remainder : negate_quotient;
    assign result = negate_result ? -raw_result : raw_result;

    always @(posedge clk) begin
        if (rst) begin
            busy <= 0;
            done <= 0;
            count <= 0;
            quot_shift <= 0;
            remainder <= 0;
            divisor_abs <= 0;
            negate_quotient <= 0;
            negate_remainder <= 0;
            select_remainder <= 0;
        end else begin
            done <= 0;
            if (start && !busy) begin
                busy <= 1;
                count <= 0;
                quot_shift <= abs_dividend;
                divisor_abs <= abs_divisor;
                remainder <= 0;
                negate_quotient <= signed_op && (dividend[31] ^ divisor[31]) && divisor != 0;
                negate_remainder <= signed_op && dividend[31];
                select_remainder <= funct3[1];
            end else if (busy) begin
                quot_shift <= next_quotient;
                remainder <= next_remainder;
                count <= count + 5'd1;
                if (count == 5'd31) begin
                    busy <= 0;
                    done <= 1;
                end
            end
        end
    end
endmodule
