#include "Vysyx_23060319_top.h" // Verilated 顶层模块头文件
#include "verilated.h"
#include "../include/common.h"
#include "Vysyx_23060319_top___024root.h"
#include "Vysyx_23060319_top__Dpi.h"
#include "verilated_vcd_c.h"

VerilatedContext *contextp = new VerilatedContext; // 创建 Verilator 上下文
Vysyx_23060319_top *top = nullptr;
VerilatedVcdC* tfp = new VerilatedVcdC;

void npc_init_monitor(int argc, char **argv);


int main(int argc, char **argv)
{
    printf("=============NPC-Initializing=============\n");



    contextp->commandArgs(argc, argv);               // 设置命令行参数

    top = new Vysyx_23060319_top{contextp}; // 实例化顶层模块

    npc_init_monitor(argc, argv); // 初始化监视器

    reset(10);

    printf("=============NPC_VERILOG-Running=============\n");
    
    sdb_mainloop();
    
    // Verilated::commandArgs(argc, argv);               // 初始化 Verilator
    // Vysyx_23060319_top *top = new Vysyx_23060319_top; // 实例化顶层模块

    // 仿真循环
    
    // while (!Verilated::gotFinish())
    // {
    //     top->eval(); // 进行一次仿真评估
    // }

    delete top; // 释放资源
    if (tfp->isOpen()) tfp->close();
    return is_exit_status_bad();
}
