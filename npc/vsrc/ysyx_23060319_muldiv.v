module ysyx_23060319_muldiv (
    input clk, rst, start,
    input [31:0] operand_a, operand_b,
    input [2:0] funct3,
    output reg done,
    output [31:0] result
);
    reg busy, is_div, flag_sel, flag_a, flag_b;
    reg [4:0] count;
    reg [31:0] op_reg;
    reg [33:0] hi;
    reg [31:0] lo;

    // Start-time operand preparation for signed division.
    wire signed_div = !funct3[0];
    wire [31:0] abs_dividend = (signed_div && operand_a[31]) ? -operand_a : operand_a;
    wire [31:0] abs_divisor = (signed_div && operand_b[31]) ? -operand_b : operand_b;

    // Shared 36-bit add/sub datapath:
    // - MUL/MULH/MULHSU/MULHU: 2-bit/cycle shift-add (16 cycles).
    // - DIV/DIVU/REM/REMU:     1-bit/cycle restoring division (32 cycles).
    wire [33:0] a_ext = {{2{flag_a && op_reg[31]}}, op_reg};
    wire [35:0] a1 = {{2{a_ext[33]}}, a_ext};
    wire [35:0] a2 = {a_ext[33], a_ext, 1'b0};
    wire neg_hi_bit = (count == 5'd15) && flag_b;
    wire [35:0] hi_ext = {{2{hi[33]}}, hi};
    wire [35:0] mul_step1 = lo[0] ? (hi_ext + a1) : hi_ext;

    wire [32:0] div_trial = {hi[31:0], lo[31]};
    wire [35:0] addsub_lhs = is_div ? {3'b000, div_trial} : mul_step1;
    wire [35:0] addsub_rhs = is_div ? {4'b0000, op_reg} : (lo[1] ? a2 : 36'd0);
    wire do_sub = is_div || (lo[1] && neg_hi_bit);
    wire [35:0] addsub_out = do_sub ? (addsub_lhs - addsub_rhs) : (addsub_lhs + addsub_rhs);

    wire div_sub_ok = !addsub_out[33];
    wire [31:0] next_rem = div_sub_ok ? addsub_out[31:0] : div_trial[31:0];
    wire [31:0] next_quot = {lo[30:0], div_sub_ok};

    wire [31:0] raw_res = flag_sel ? hi[31:0] : lo;
    wire neg_res = is_div && (flag_sel ? flag_b : flag_a);
    assign result = neg_res ? -raw_res : raw_res;

    always @(posedge clk) begin
        if (rst) begin
            busy <= 0; done <= 0; is_div <= 0;
            flag_sel <= 0; flag_a <= 0; flag_b <= 0;
            count <= 0; op_reg <= 0; hi <= 0; lo <= 0;
        end else begin
            done <= 0;
            if (start && !busy) begin
                busy <= 1;
                count <= 0;
                is_div <= funct3[2];
                hi <= 0;
                if (funct3[2]) begin
                    op_reg <= abs_divisor;
                    lo <= abs_dividend;
                    flag_sel <= funct3[1];
                    flag_a <= signed_div && (operand_a[31] ^ operand_b[31]) && (operand_b != 32'd0);
                    flag_b <= signed_div && operand_a[31];
                end else begin
                    op_reg <= operand_a;
                    lo <= operand_b;
                    flag_sel <= funct3[1:0] != 2'd0;
                    flag_a <= (funct3[1:0] == 2'd1) || (funct3[1:0] == 2'd2);
                    flag_b <= (funct3[1:0] == 2'd1);
                end
            end else if (busy) begin
                if (is_div) begin
                    hi <= {2'b00, next_rem};
                    lo <= next_quot;
                end else begin
                    hi <= addsub_out[35:2];
                    lo <= {addsub_out[1:0], lo[31:2]};
                end
                count <= count + 5'd1;
                if (count == (is_div ? 5'd31 : 5'd15)) begin
                    busy <= 0;
                    done <= 1;
                end
            end
        end
    end
endmodule
