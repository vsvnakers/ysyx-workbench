#include "Vysyx_23060319_top.h" // Verilated 顶层模块头文件
#include "verilated.h"
#include "../include/common.h"

#include "Vysyx_23060319_top__Dpi.h"

void npc_init_monitor(int argc, char **argv);
int is_exit_status_bad();

int main(int argc, char **argv)
{
    printf("=============NPC-Initializing=============\n");
    npc_init_monitor(argc, argv);


    Verilated::commandArgs(argc, argv);               // 初始化 Verilator
    Vysyx_23060319_top *top = new Vysyx_23060319_top; // 实例化顶层模块

    // 仿真循环
    printf("=============NPC_VERILOG-Running=============\n");
    while (!Verilated::gotFinish())
    {
        top->eval(); // 进行一次仿真评估
    }

    delete top; // 释放资源
    return is_exit_status_bad();
}
