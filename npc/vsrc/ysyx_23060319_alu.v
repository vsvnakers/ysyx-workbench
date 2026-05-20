module ysyx_23060319_alu(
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

// M extension intermediates
wire signed [63:0] mul_signed;
wire signed [63:0] mul_signed_unsigned;
wire        [63:0] mul_unsigned;

// Division intermediates
wire signed [31:0] div_signed_result;
wire        [31:0] div_unsigned_result;
wire signed [31:0] rem_signed_result;
wire        [31:0] rem_unsigned_result;

// Overflow detection: -2147483648 / -1
wire div_overflow;
assign div_overflow = (SrcA == 32'h80000000) && (SrcB == 32'hffffffff);

assign mul_signed         = signed_a * signed_b;
assign mul_unsigned       = unsigned_a * unsigned_b;
assign mul_signed_unsigned = signed_a * $signed({1'b0, unsigned_b});

// Compute signed division unconditionally (overflow handled in mux)
assign div_signed_result   = signed_a / signed_b;
assign div_unsigned_result = unsigned_a / unsigned_b;
assign rem_signed_result   = signed_a % signed_b;
assign rem_unsigned_result = unsigned_a % unsigned_b;

always@(*) begin
    if (is_m_ext) begin // M extension
        case(func3)
            3'b000: ALU_out = mul_signed[31:0];           // mul
            3'b001: ALU_out = mul_signed[63:32];          // mulh
            3'b010: ALU_out = mul_signed_unsigned[63:32]; // mulhsu
            3'b011: ALU_out = mul_unsigned[63:32];        // mulhu
            3'b100: begin // div
                if (SrcB == 0)
                    ALU_out = 32'hffffffff;  // div by zero: all ones
                else if (div_overflow)
                    ALU_out = 32'h80000000;  // overflow: return dividend
                else
                    ALU_out = div_signed_result;
            end
            3'b101: ALU_out = (SrcB == 0) ? 32'hffffffff : div_unsigned_result;  // divu
            3'b110: begin // rem
                if (SrcB == 0)
                    ALU_out = SrcA;  // rem by zero: return dividend
                else if (div_overflow)
                    ALU_out = 32'h00000000;  // overflow: return 0
                else
                    ALU_out = rem_signed_result;
            end
            3'b111: ALU_out = (SrcB == 0) ? SrcA : rem_unsigned_result;  // remu
            default: ALU_out = 0;
        endcase
    end else begin // Standard ALU operations
        case(ALU_ctrl)
            4'b0000: ALU_out = signed_a  +  signed_b;          // add
            4'b0001: ALU_out = signed_a  -  signed_b;          // sub
            4'b0010: ALU_out = signed_a <<  signed_b[4:0];     // sll
            4'b0011: ALU_out = signed_a  <  signed_b ? 1 : 0;  // slt
            4'b0100: ALU_out = unsigned_a < unsigned_b ? 1 : 0; // sltu
            4'b0101: ALU_out = signed_a  ^  signed_b;          // xor
            4'b0110: ALU_out = unsigned_a >>  signed_b[4:0];    // srl
            4'b0111: ALU_out = signed_a >>> signed_b[4:0];      // sra
            4'b1000: ALU_out = signed_a  |  signed_b;          // or
            4'b1001: ALU_out = signed_a  &  signed_b;          // and
            4'b1010: ALU_out = signed_b;                        // lui
            default: ALU_out = 0;
        endcase
    end
end

endmodule
