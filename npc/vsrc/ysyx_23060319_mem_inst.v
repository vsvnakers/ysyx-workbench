module ysyx_23060319_mem_inst(
    input      [31:0]  inst_addr,
    output reg [31:0]  inst_dout
);

// // 定义指令存储器的深度，这里假设存储器可以存储1024条指令
//     reg  [31:0] inst_mem[0:1023];

// /*-----------Initialize_Code_Load---------------*/
// initial
// begin
//     for(integer i=0;i<1023;i=i+1) inst_mem[i] = 32'b0;
// end
// /*--------------此处应该导入dpi-c-----------------*/
//                 /*-----------*/
// /*----------------------------------------------*/
// always@(*)begin ////指令输出////
//     inst_dout = inst_mem[inst_addr[11:2]]; // 2**10 = 1024 
// end

import "DPI-C" function int pc_read(input int pc);
import "DPI-C" function int ebreak (input int inst); //output类型是修改值

    always @(*) begin
        inst_dout = pc_read(inst_addr);

        if(ebreak(inst_dout)) $finish;

    end



endmodule
/*
    如果 PC 地址是 0x00000000，则 addr[31:2] 是 0x00000000，访问 memory[0]。
    如果 PC 地址是 0x00000004，则 addr[31:2] 是 0x00000001，访问 memory[1]。
    如果 PC 地址是 0x00000008，则 addr[31:2] 是 0x00000002，访问 memory[2]。
*/





