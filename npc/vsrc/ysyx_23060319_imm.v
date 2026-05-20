module ysyx_23060319_imm(
    input       [31:0]  inst,
    output  reg [31:0]  inst_out
);
wire [6:0] opcode;
assign opcode = inst[6:0];

always@(*)
    begin
        case(opcode)
            7'b0110111: begin // U-type (lui)
                inst_out[31:12] = inst[31:12];
                inst_out[11:0]  = 12'b0;
            end
            7'b0010111: begin // U-type (auipc)
                inst_out[31:12] = inst[31:12];
                inst_out[11:0]  = 12'b0;
            end
            7'b1100011: begin // B-type
                inst_out[12]    = inst[31];
                inst_out[11]    = inst[7];
                inst_out[10:5]  = inst[30:25];
                inst_out[4:1]   = inst[11:8];
                inst_out[0]     = 1'b0;
                inst_out[31:13] = {19{inst[31]}};
            end
            7'b0100011: begin // S-type
                inst_out[11:5]  = inst[31:25];
                inst_out[4:0]   = inst[11:7];
                inst_out[31:12] = {20{inst[31]}};
            end
            7'b1101111: begin // J-type (jal)
                inst_out[0]     = 1'b0;
                inst_out[10:1]  = inst[30:21];
                inst_out[11]    = inst[20];
                inst_out[19:12] = inst[19:12];
                inst_out[20]    = inst[31];
                inst_out[31:21] = {11{inst[31]}};
            end
            7'b1100111: begin // I-type (jalr)
                inst_out[11:0]  = inst[31:20];
                inst_out[31:12] = {20{inst[31]}};
            end
            7'b0010011: begin // I-type (ALU-Imm)
                inst_out[11:0]  = inst[31:20];
                inst_out[31:12] = {20{inst[31]}};
            end
            7'b0000011: begin // I-type (Load)
                inst_out[11:0]  = inst[31:20];
                inst_out[31:12] = {20{inst[31]}};
            end
            default: inst_out = 32'b0;
        endcase
    end
endmodule
