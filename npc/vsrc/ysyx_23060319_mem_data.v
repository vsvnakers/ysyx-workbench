module ysyx_23060319_data_memory (
    input wire clk,                // 时钟信号
    input wire rst,                // 复位信号
    input wire mem_write,          // 写使能信号
    input wire mem_read,           // 读使能信号
    input wire [31:0] addr,        // 地址信号
    input wire [31:0] write_data,  // 写数据
    input wire [2:0] mem_size,     // 存储器操作大小 (000: byte, 001: halfword, 010: word, 011: byte unsigned, 100: halfword unsigned)
    output reg [31:0] read_data    // 读数据
);

    // Memory array
    reg [31:0] memory [0:255];      // 256个32位存储单元的内存数组

    // Memory write operation (S-type instructions)
    always @(posedge clk or posedge rst) begin // 在时钟上升沿或复位信号上升沿触发
        if (rst) begin                        // 如果复位信号有效
            // Reset memory (optional)
            integer i;                        // 定义循环变量
            for (i = 0; i < 256; i = i + 1) begin // 循环遍历所有内存单元
                memory[i] <= 32'b0;           // 将每个内存单元复位为0
            end
        end else if (mem_write) begin         // 如果写使能信号有效
            case (mem_size)
                3'b000: memory[addr[7:0]][7:0] <= write_data[7:0];   // sb 指令：写入字节
                3'b001: memory[addr[7:0]][15:0] <= write_data[15:0]; // sh 指令：写入半字
                3'b010: memory[addr[7:0]] <= write_data;             // sw 指令：写入字
                default: ; // 默认情况下不进行任何操作
            endcase
        end
    end

    // Memory read operation (Load instructions)
    always @(posedge clk) begin               // 在时钟上升沿触发
        if (mem_read) begin                   // 如果读使能信号有效
            case (mem_size)
                3'b000:  read_data <= {{24{memory[addr[7:0]][7]}}, memory[addr[7:0]][7:0]};   // lb 指令：读取字节并符号扩展
                3'b001:  read_data <= {{16{memory[addr[7:0]][15]}}, memory[addr[7:0]][15:0]}; // lh 指令：读取半字并符号扩展
                3'b010:  read_data <= memory[addr[7:0]];                                      // lw 指令：读取字
                3'b100:  read_data <= {24'b0, memory[addr[7:0]][7:0]};                        // lbu 指令：读取字节并零扩展
                3'b101:  read_data <= {16'b0, memory[addr[7:0]][15:0]};                       // lhu 指令：读取半字并零扩展
                default: read_data <= 32'b0; // 默认情况下读取0
            endcase
        end else begin
            read_data <= 32'b0; // 如果读使能信号无效，读取数据为0
        end
    end

endmodule                                   



