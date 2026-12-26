module ysyx_23060319_branch(
    input [31:0] REG1,
    input [31:0] REG2,
    input [2:0]  func3,
    output reg   BrE
);
    // Share one 33-bit subtraction for signed/unsigned comparisons.
    wire [32:0] diff = {1'b0, REG1} - {1'b0, REG2};
    wire eq   = (REG1 == REG2);
    wire lt_u = diff[32];
    wire lt_s = (REG1[31] != REG2[31]) ? REG1[31] : diff[31];

    always @(*) begin
        case (func3)
            3'b000:  BrE = eq;    // beq
            3'b001:  BrE = !eq;   // bne
            3'b100:  BrE = lt_s;  // blt
            3'b101:  BrE = !lt_s; // bge
            3'b110:  BrE = lt_u;  // bltu
            3'b111:  BrE = !lt_u; // bgeu
            default: BrE = 1'b0;
        endcase
    end
endmodule
