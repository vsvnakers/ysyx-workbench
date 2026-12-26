module ysyx_23060319_alu #(
    parameter COMBINATIONAL_MUL = 1
)(
    input       [31:0] SrcA, SrcB,
    input       [3:0]  ALU_ctrl,
    input       [2:0]  func3,     // For M extension
    input              is_m_ext,  // M extension flag from control unit
    output  reg [31:0] ALU_out
);

wire signed [31:0] signed_a;
wire signed [31:0] signed_b;
wire        [31:0] unsigned_a;
wire        [31:0] unsigned_b;

assign signed_a   = SrcA;
assign signed_b   = SrcB;
assign unsigned_a = SrcA;
assign unsigned_b = SrcB;

wire sub_mode = ALU_ctrl == 4'b0001 || ALU_ctrl == 4'b0011 ||
                ALU_ctrl == 4'b0100;
wire [32:0] arithmetic = {1'b0, SrcA} +
                         {1'b0, SrcB ^ {32{sub_mode}}} + {32'b0, sub_mode};
wire signed_less = SrcA[31] != SrcB[31] ? SrcA[31] : arithmetic[31];

// Reverse the input/output for SLL so all shifts share one right shifter.
wire shift_left = ALU_ctrl == 4'b0010;
wire [31:0] reversed_a, shift_input, shifted, reversed_shifted;
genvar bit_index;
generate for (bit_index = 0; bit_index < 32; bit_index = bit_index + 1) begin : reverse_bits
    assign reversed_a[bit_index] = SrcA[31-bit_index];
    assign reversed_shifted[bit_index] = shifted[31-bit_index];
end endgenerate
assign shift_input = shift_left ? reversed_a : SrcA;
wire signed [32:0] shift_extended = {
    (ALU_ctrl == 4'b0111) && SrcA[31], shift_input};
wire signed [32:0] shifted_full = shift_extended >>> SrcB[4:0];
assign shifted = shifted_full[31:0];

// M extension intermediates
wire signed [32:0] mul_a = {(func3 == 3'b001 || func3 == 3'b010) && SrcA[31], SrcA};
wire signed [32:0] mul_b = {(func3 == 3'b001) && SrcB[31], SrcB};
wire signed [65:0] mul_product;
generate if (COMBINATIONAL_MUL) begin : combinational_multiply
    assign mul_product = mul_a * mul_b;
end else begin : no_combinational_multiply
    assign mul_product = 66'sb0;
end endgenerate

always@(*) begin
    if (is_m_ext) begin // M extension
        case(func3)
            3'b000: ALU_out = mul_product[31:0];          // mul
            3'b001: ALU_out = mul_product[63:32];         // mulh
            3'b010: ALU_out = mul_product[63:32];         // mulhsu
            3'b011: ALU_out = mul_product[63:32];         // mulhu
            // DIV/REM are handled by the iterative divider in the core.
            default: ALU_out = 0;
        endcase
    end else begin // Standard ALU operations
        case(ALU_ctrl)
            4'b0000, 4'b0001: ALU_out = arithmetic[31:0];     // add/sub
            4'b0010: ALU_out = reversed_shifted;              // sll
            4'b0011: ALU_out = {31'b0, signed_less};           // slt
            4'b0100: ALU_out = {31'b0, !arithmetic[32]};       // sltu
            4'b0101: ALU_out = signed_a  ^  signed_b;          // xor
            4'b0110, 4'b0111: ALU_out = shifted;              // srl/sra
            4'b1000: ALU_out = signed_a  |  signed_b;          // or
            4'b1001: ALU_out = signed_a  &  signed_b;          // and
            4'b1010: ALU_out = signed_b;                        // lui
            default: ALU_out = 0;
        endcase
    end
end

endmodule
