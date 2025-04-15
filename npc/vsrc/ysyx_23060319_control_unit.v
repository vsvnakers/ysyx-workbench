module ysyx_23060319_ctrl(
    input [31:0]     inst,

    output reg       do_JUMP,          // 指针跳转信号
    output reg       RegWrite,      // 寄存器写入
    output reg       MemRead,       // 存储器读取
    output reg       MemWrite,      // 存储器写入
    output reg [2:0] MemSize,       // 存储器操作数 , 上拉111
    output reg [2:0] branch,        // 分支信号 -> 上拉 010
    output reg [3:0] ALU_ctrl,      // ALU 控制信号
    output reg       ALU_SrcA,
    output reg       ALU_SrcB,
    output reg [1:0] mux3 //Reg_data_in输入 00：(alu_out), 01：(MemOut) 10：(snpc) 11：为0
    );

wire [6:0] opcode;
wire [6:0] func7;
wire [2:0] func3;

assign opcode = inst[6:0];
assign func7  = inst[31:25];
assign func3  = inst[14:12];

/*----------------------ALU_ctrol-----------可优化-----------*/ 
always@(*) begin
    if(opcode == 7'b0110011)begin                   // opcode == R-type
        case({func7, func3})
            10'b0000000_000: ALU_ctrl = 4'b0000; //  add  /
            10'b0100000_000: ALU_ctrl = 4'b0001; //  sub  /
            10'b0000000_001: ALU_ctrl = 4'b0010; //  sll  /
            10'b0000000_010: ALU_ctrl = 4'b0011; //  slt  /
            10'b0000000_011: ALU_ctrl = 4'b0100; //  sltu /
            10'b0000000_100: ALU_ctrl = 4'b0101; //  xor  /
            10'b0000000_101: ALU_ctrl = 4'b0110; //  srl  /
            10'b0100000_101: ALU_ctrl = 4'b0111; //  sra  /
            10'b0100000_110: ALU_ctrl = 4'b1000; //  or   /
            10'b0000000_111: ALU_ctrl = 4'b1001; //  and  /
            default: ALU_ctrl         = 4'b1111; // default no-op
        endcase
    end else if(opcode == 7'b0010011)begin          // opcode == I-type       
        case(func3)
            3'b000:          ALU_ctrl = 4'b0000; //  addi
            3'b001:          ALU_ctrl = 4'b0010; //  slli
            3'b010:          ALU_ctrl = 4'b0011; //  slti
            3'b011:          ALU_ctrl = 4'b0100; //  sltiu
            3'b100:          ALU_ctrl = 4'b0101; //  xori
            3'b101:begin if(func7 == 7'b0000000)   
                             ALU_ctrl = 4'b0110; //  srli
                    else if(func7 == 7'b0100000)
                             ALU_ctrl = 4'b0111; //  srai
                    else     ALU_ctrl = 4'b1111; // default no-op  
            end
            3'b110:          ALU_ctrl = 4'b1000; //  ori
            3'b111:          ALU_ctrl = 4'b1001; //  andi
            default: ALU_ctrl         = 4'b1111; // default no-op        
        endcase
        /*----J-type----*/
    end else if(opcode == 7'b1101111 || (opcode == 7'b1100111 && func3 == 3'b000)) begin 
                             ALU_ctrl = 4'b0000;    
    end else if(opcode == 7'b0010111) begin      // U-type -> auipc
                             ALU_ctrl = 4'b0000;        
    end else if(opcode == 7'b0110111) begin      // U-type -> lui
                             ALU_ctrl = 4'b1010;
    end else begin           ALU_ctrl = 4'b1111; 
    end
end
/*-----------------------------------------------------*/

always @(*) begin
    case(opcode)
        7'b0010111: begin   // U-type (auipc)
            do_JUMP  = 0;
            RegWrite = 1;
            MemRead  = 0;
            MemWrite = 0;
            MemSize  = 3'b111;
            branch   = 3'b010;
            ALU_SrcA = 0;
            ALU_SrcB = 1; 
            mux3     = 2'b00;
        end
        7'b0110111: begin   // U-type (lui)
            do_JUMP  = 0;
            RegWrite = 1;
            MemRead  = 0;
            MemWrite = 0;
            MemSize  = 3'b111;
            branch   = 3'b010;
            ALU_SrcA = 0;
            ALU_SrcB = 1; 
            mux3     = 2'b00;
        end
        7'b0110011: begin   // R-type
            do_JUMP  = 0;
            RegWrite = 1;
            MemRead  = 0;
            MemWrite = 0;
            MemSize  = 3'b111;
            branch   = 3'b010;
            ALU_SrcA = 1;
            ALU_SrcB = 0;
            mux3     = 2'b00;
        end
        7'b0010011: begin   // I-type (ALU-Imm)
            do_JUMP  = 0;
            RegWrite = 1;
            MemRead  = 0;
            MemWrite = 0;
            MemSize  = 3'b111;
            branch   = 3'b010;
            ALU_SrcA = 1;
            ALU_SrcB = 1;
            mux3     = 2'b00;
        end
        7'b0000011: begin   // I-type (Load)
            do_JUMP  = 0;
            RegWrite = 1;
            MemRead  = 1;
            MemWrite = 0;
            MemSize  = 3'b111;
            branch   = 3'b010;
            ALU_SrcA = 1;
            ALU_SrcB = 1;
            mux3     = 2'b01;
        end
        7'b0100011: begin   // S-type (Store)
            do_JUMP  = 0;
            RegWrite = 1;
            MemRead  = 0;
            MemWrite = 1;
            MemSize  = func3;
            branch   = 3'b010;
            ALU_SrcA = 1;
            ALU_SrcB = 0; 
            mux3     = 2'b11;//////////////////
        end
        7'b1100011: begin   // B-type (Branch)
            do_JUMP  = 0;   // 与 BrE 做一个 或门
            RegWrite = 1;
            MemRead  = 0;
            MemWrite = 1;
            MemSize  = 3'b111;
            ALU_SrcA = 1;
            ALU_SrcB = 0; 
            branch   = func3;
            mux3     = 2'b11;
        end
        7'b1101111: begin   // J-type (jal)
        // TODO
            do_JUMP  = 1;
            RegWrite = 1;
            MemRead  = 0;
            MemWrite = 0;
            MemSize  = 3'b111;
            branch   = 3'b010;
            ALU_SrcA = 0;
            ALU_SrcB = 1; 
            mux3     = 2'b10;
        end
        7'b1100111: begin   // I-type (jalr)
            do_JUMP  = 1;
            RegWrite = 1;
            MemRead  = 0;
            MemWrite = 0;
            MemSize  = 3'b111;
            branch   = 3'b010;
            ALU_SrcA = 1;
            ALU_SrcB = 1; 
            mux3     = 2'b10;
        end
        default: begin
        // 默认值
            do_JUMP  = 0;
            RegWrite = 0;
            MemRead  = 0;
            MemWrite = 0;
            MemSize  = 3'b111;  // 上拉 111
            branch   = 3'b010;  // 上拉 010
            ALU_SrcA = 1;   // 0 -> pc,   1 -> src1
            ALU_SrcB = 0;   // 0 -> src2, 1-> imm
            mux3     = 2'b11;
        end
    endcase
end

endmodule


