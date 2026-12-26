module ysyx_23060319_multiplier (
    input clk, rst, start,
    input [31:0] operand_a, operand_b,
    input [2:0] funct3,
    output reg done,
    output [31:0] result
);
    reg busy, high_result, signed_a, signed_b;
    reg [3:0] phase;
    reg [31:0] a;
    reg [33:0] hi;
    reg [31:0] lo;

    // 2-bit/cycle shift-add multiplier covering MUL/MULH/MULHSU/MULHU in 16 cycles.
    wire [33:0] a_ext = {{2{signed_a && a[31]}}, a};
    wire [35:0] a1 = {{2{a_ext[33]}}, a_ext};
    wire [35:0] a2 = {a_ext[33], a_ext, 1'b0};
    wire neg_hi_bit = (phase == 4'd15) && signed_b;
    wire [35:0] hi_ext = {{2{hi[33]}}, hi};
    wire [35:0] step1 = lo[0] ? (hi_ext + a1) : hi_ext;
    wire [35:0] sum = lo[1] ? (neg_hi_bit ? (step1 - a2) : (step1 + a2)) : step1;

    assign result = high_result ? hi[31:0] : lo;

    always @(posedge clk) begin
        if (rst) begin
            busy <= 0; done <= 0;
            high_result <= 0; signed_a <= 0; signed_b <= 0;
            phase <= 0; a <= 0; hi <= 0; lo <= 0;
        end else begin
            done <= 0;
            if (start && !busy) begin
                busy <= 1;
                phase <= 0;
                a <= operand_a;
                hi <= 0;
                lo <= operand_b;
                high_result <= funct3 != 3'd0;
                signed_a <= (funct3 == 3'd1) || (funct3 == 3'd2);
                signed_b <= (funct3 == 3'd1);
            end else if (busy) begin
                hi <= sum[35:2];
                lo <= {sum[1:0], lo[31:2]};
                phase <= phase + 4'd1;
                if (phase == 4'd15) begin
                    busy <= 0;
                    done <= 1;
                end
            end
        end
    end
endmodule
