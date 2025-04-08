module ysyx_23060319_imm(
    input       [31:0]  inst,
    output  reg [31:0]  inst_out
);
wire [6:0] opcode;
assign opcode = inst[6:0];
initial inst_out = 32'b0;

always@(*)
    begin
        case(opcode)
            7'b0110111      :begin // `inst_U_auipc 
                inst_out[31:12]      = inst[31:12];
                inst_out[11:0]       = 12'b0;
            end
            7'b0010111      :begin // `inst_U_lui
                inst_out[31:12]      = inst[31:12];
                inst_out[11:0]       = 12'b0;   
            end
            7'b1100011   :begin // `inst_B 
                inst_out[12]         = inst[31];
                inst_out[11]         = inst[7];
                inst_out[10:5]       = inst[30:25];
                inst_out[4:1]        = inst[11:8];
                inst_out[0]          = 0'b0;
                inst_out[31:13]      = {19{inst_out[12]}};   ///扩展位///
            end
            7'b0100011      :begin // `inst_S 
                inst_out[11:5]       = inst[31:25];
                inst_out[4:0]        = inst[11:7];
                inst_out[31:12]      = {20{inst_out[31]}};   ///扩展位///
            end
            7'b1101111      :begin // `inst_J_jal  

                inst_out[20]         = inst[31];
                inst_out[10:1]       = inst[30:21];
                inst_out[11]         = inst[20];              
                inst_out[19:12]      = inst[20:13];
                inst_out[31:21]      = {11{inst_out[31]}};   ///扩展位///
            end
            7'b1100111      :begin // `inst_I_Jump 
                inst_out[11:0]       = inst[31:20];
                inst_out[31:12]      = {20{inst_out[31]}};   ///扩展位///
            end        
            7'b0010011      :begin // `inst_I_Imm_Shif
                inst_out[11:0]       = inst[31:20];
                inst_out[31:12]      = {20{inst_out[11]}};   ///扩展位///
            end    
            default: inst_out        = 32'b0;
        endcase
    end
endmodule

