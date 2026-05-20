module ysyx_23060319_ctrl(
    input [31:0]     inst,

    output reg       do_JUMP,
    output reg       RegWrite,
    output reg       MemRead,
    output reg       MemWrite,
    output reg [2:0] MemSize,
    output reg [2:0] branch,
    output reg [3:0] ALU_ctrl,
    output reg       ALU_SrcA,
    output reg       ALU_SrcB,
    output reg [1:0] mux3,      // Reg_data_in: 00=alu_out, 01=MemOut, 10=snpc, 11=csr_out
    output reg       is_csr,    // CSR instruction flag
    output reg [1:0] csr_op,    // CSR operation: 00=none, 01=csrrw, 10=csrrs, 11=csrrc
    output reg       is_m_ext,  // M extension flag
    output reg       is_mret,   // mret instruction flag
    output reg       is_ecall   // ecall instruction flag
    );

wire [6:0] opcode;
wire [6:0] func7;
wire [2:0] func3;

assign opcode = inst[6:0];
assign func7  = inst[31:25];
assign func3  = inst[14:12];

/*----------------------ALU_ctrl-----------*/
always@(*) begin
    if(opcode == 7'b0110011) begin // R-type
        if(func7 == 7'b0000001) begin // M extension
            case(func3)
                3'b000: ALU_ctrl = 4'b1011; // mul
                3'b001: ALU_ctrl = 4'b1100; // mulh
                3'b010: ALU_ctrl = 4'b1101; // mulhsu
                3'b011: ALU_ctrl = 4'b1110; // mulhu
                3'b100: ALU_ctrl = 4'b1011; // div (reuse code, handle in ALU)
                3'b101: ALU_ctrl = 4'b1011; // divu
                3'b110: ALU_ctrl = 4'b1011; // rem
                3'b111: ALU_ctrl = 4'b1011; // remu
                default: ALU_ctrl = 4'b1111;
            endcase
        end else begin // Standard R-type
            case({func7, func3})
                10'b0000000_000: ALU_ctrl = 4'b0000; // add
                10'b0100000_000: ALU_ctrl = 4'b0001; // sub
                10'b0000000_001: ALU_ctrl = 4'b0010; // sll
                10'b0000000_010: ALU_ctrl = 4'b0011; // slt
                10'b0000000_011: ALU_ctrl = 4'b0100; // sltu
                10'b0000000_100: ALU_ctrl = 4'b0101; // xor
                10'b0000000_101: ALU_ctrl = 4'b0110; // srl
                10'b0100000_101: ALU_ctrl = 4'b0111; // sra
                10'b0000000_110: ALU_ctrl = 4'b1000; // or
                10'b0000000_111: ALU_ctrl = 4'b1001; // and
                default: ALU_ctrl = 4'b1111;
            endcase
        end
    end else if(opcode == 7'b0010011) begin // I-type ALU
        case(func3)
            3'b000: ALU_ctrl = 4'b0000; // addi
            3'b001: ALU_ctrl = 4'b0010; // slli
            3'b010: ALU_ctrl = 4'b0011; // slti
            3'b011: ALU_ctrl = 4'b0100; // sltiu
            3'b100: ALU_ctrl = 4'b0101; // xori
            3'b101: begin
                if(func7 == 7'b0000000)
                    ALU_ctrl = 4'b0110; // srli
                else if(func7 == 7'b0100000)
                    ALU_ctrl = 4'b0111; // srai
                else
                    ALU_ctrl = 4'b1111;
            end
            3'b110: ALU_ctrl = 4'b1000; // ori
            3'b111: ALU_ctrl = 4'b1001; // andi
            default: ALU_ctrl = 4'b1111;
        endcase
    end else if(opcode == 7'b1101111 || (opcode == 7'b1100111 && func3 == 3'b000)) begin // jal/jalr
        ALU_ctrl = 4'b0000;
    end else if(opcode == 7'b0010111) begin // auipc
        ALU_ctrl = 4'b0000;
    end else if(opcode == 7'b0110111) begin // lui
        ALU_ctrl = 4'b1010;
    end else if(opcode == 7'b1100011) begin // Branch - compute PC + imm
        ALU_ctrl = 4'b0000;
    end else if(opcode == 7'b0000011) begin // Load - compute address (rs1 + imm)
        ALU_ctrl = 4'b0000;
    end else if(opcode == 7'b0100011) begin // Store - compute address (rs1 + imm)
        ALU_ctrl = 4'b0000;
    end else begin
        ALU_ctrl = 4'b1111;
    end
end

/*-----------------------------------------------------*/
always @(*) begin
    // Defaults
    do_JUMP  = 0;
    RegWrite = 0;
    MemRead  = 0;
    MemWrite = 0;
    MemSize  = 3'b111;
    branch   = 3'b010;
    ALU_SrcA = 1;   // 0 -> pc, 1 -> src1
    ALU_SrcB = 0;   // 0 -> src2, 1 -> imm
    mux3     = 2'b00;
    is_csr   = 0;
    csr_op   = 2'b00;
    is_m_ext = 0;
    is_mret  = 0;
    is_ecall = 0;

    case(opcode)
        7'b0110111: begin // lui
            RegWrite = 1;
            ALU_SrcA = 0;
            ALU_SrcB = 1;
            mux3     = 2'b00;
        end
        7'b0010111: begin // auipc
            RegWrite = 1;
            ALU_SrcA = 0;
            ALU_SrcB = 1;
            mux3     = 2'b00;
        end
        7'b0110011: begin // R-type (including M extension)
            RegWrite = 1;
            ALU_SrcA = 1;
            ALU_SrcB = 0;
            mux3     = 2'b00;
            is_m_ext = (func7 == 7'b0000001);
        end
        7'b0010011: begin // I-type ALU
            RegWrite = 1;
            ALU_SrcA = 1;
            ALU_SrcB = 1;
            mux3     = 2'b00;
        end
        7'b0000011: begin // Load
            RegWrite = 1;
            MemRead  = 1;
            ALU_SrcA = 1;
            ALU_SrcB = 1;
            mux3     = 2'b01;
            case(func3)
                3'b000: MemSize = 3'b000; // lb
                3'b001: MemSize = 3'b001; // lh
                3'b010: MemSize = 3'b010; // lw
                3'b100: MemSize = 3'b100; // lbu
                3'b101: MemSize = 3'b101; // lhu
                default: MemSize = 3'b111;
            endcase
        end
        7'b0100011: begin // Store
            MemWrite = 1;
            ALU_SrcA = 1;
            ALU_SrcB = 1; // Use immediate for address calculation
            MemSize  = func3;
        end
        7'b1100011: begin // Branch
            ALU_SrcA = 0;   // Use PC for target calculation
            ALU_SrcB = 1;   // Use immediate for target calculation
            branch   = func3;
        end
        7'b1101111: begin // jal
            do_JUMP  = 1;
            RegWrite = 1;
            ALU_SrcA = 0;
            ALU_SrcB = 1;
            mux3     = 2'b10;
        end
        7'b1100111: begin // jalr
            do_JUMP  = 1;
            RegWrite = 1;
            ALU_SrcA = 1;
            ALU_SrcB = 1;
            mux3     = 2'b10;
        end
        7'b1110011: begin // System (CSR, ecall, mret)
            case(func3)
                3'b000: begin // ecall/mret/ebreak
                    if (inst[31:20] == 12'h302) begin // mret
                        do_JUMP = 1;
                        is_mret = 1;
                    end else if (inst[31:20] == 12'h000) begin // ecall
                        do_JUMP = 1;
                        is_ecall = 1;
                    end
                    // ebreak handled by DPI-C
                end
                3'b001: begin // csrrw
                    RegWrite = 1;
                    is_csr   = 1;
                    csr_op   = 2'b01;
                    mux3     = 2'b11;
                end
                3'b010: begin // csrrs
                    RegWrite = 1;
                    is_csr   = 1;
                    csr_op   = 2'b10;
                    mux3     = 2'b11;
                end
                3'b011: begin // csrrc
                    RegWrite = 1;
                    is_csr   = 1;
                    csr_op   = 2'b11;
                    mux3     = 2'b11;
                end
                3'b101: begin // csrrwi
                    RegWrite = 1;
                    is_csr   = 1;
                    csr_op   = 2'b01;
                    mux3     = 2'b11;
                end
                3'b110: begin // csrrsi
                    RegWrite = 1;
                    is_csr   = 1;
                    csr_op   = 2'b10;
                    mux3     = 2'b11;
                end
                3'b111: begin // csrrci
                    RegWrite = 1;
                    is_csr   = 1;
                    csr_op   = 2'b11;
                    mux3     = 2'b11;
                end
                default: ;
            endcase
        end
        default: ;
    endcase
end

endmodule
