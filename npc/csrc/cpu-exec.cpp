#include "../include/common.h"
#include <inttypes.h>  // 提供 PRIx64 和 PRIx32 的定义


#include "verilated_vcd_c.h"

#include "Vysyx_23060319_top.h"
#include "Vysyx_23060319_top___024root.h"
// Maximum number of instructions to print
#define MAX_INST_TO_PRINT 10

riscv32_NPC_STATE cpu = {};

uint64_t g_nr_guest_inst = 0;     // 已执行的指令数量。

static bool g_print_step = false; // 控制是否逐步打印指令日志。
extern VerilatedContext *contextp ;
extern Vysyx_23060319_top *top;
extern VerilatedVcdC* tfp ;


// ysyx_23060319_top__DOT__reg_file0__DOT__rf
// ysyx_23060319_top__DOT__pc
uint64_t g_timer = 0; // 运行时间 -> vcd.time
void single_cycle() {
    top->clk = 0; top->eval(); // 下降沿
    tfp->dump(g_timer++);

    top->clk = 1; top->eval(); // 上升沿
    tfp->dump(g_timer++);
    cpu_read_reg();
}

// static void trace_and_difftest(Decode *_this, vaddr_t dnpc) {
//     printf("This is from function trace_and_difftest\n");
// }

void isa_exec_once(Decode *s) {
    s->dnpc = 0;
    printf("hi isa_exec_once\n");
}

// static void exec_once(Decode *s, vaddr_t pc) {

//     s->pc = pc; s->snpc = pc;
//     isa_exec_once(s); // change s->snpc
//     cpu.pc = s->dnpc;
//     // --- CONFIG_ITRACE ---
// }

void cpu_read_reg() {
    cpu.pc = top->rootp->ysyx_23060319_top__DOT__pc;
    for (int i = 0; i < ARRLEN(cpu.gpr); i ++) {
        cpu.gpr[i] = top->rootp->ysyx_23060319_top__DOT__reg_file0__DOT__rf[i];
    }
}

void cpu_write_reg() {
    top->rootp->ysyx_23060319_top__DOT__pc = cpu.pc;
    for (int i = 0; i < ARRLEN(cpu.gpr); i ++) {
        top->rootp->ysyx_23060319_top__DOT__reg_file0__DOT__rf[i] = cpu.gpr[i];
    }
}

static void execute(uint64_t n) {
    Decode s;
    for(; n > 0; n --) {
        g_nr_guest_inst ++;
        //exec_once(&s, cpu.pc);
        single_cycle(); // 执行一个时钟周期
        //cpu_read_reg(); // 读取寄存器状态
        // trace_and_difftest(&s, cpu.pc);
        if (npc_state.state != NPC_RUNNING) break;
    }
}

// 统计程序的运行时间和执行的指令数量。
static void statistic() { 
    g_nr_guest_inst ++;
    Log("total guest instructions = %d " , g_nr_guest_inst);
}

// 当断言失败时，输出错误信息，显示寄存器状态，并记录执行统计信息
void assert_fail_msg() {
    isa_reg_display();
    statistic();
}

/* Simulate how the CPU works. */
void cpu_exec(uint64_t n) {
    g_print_step = (n < MAX_INST_TO_PRINT);
    switch (npc_state.state) {
        case NPC_END: case NPC_ABORT: case NPC_QUIT:
            printf("Program execution has ended. To restart the program, \
            exit NPC and run again.\n");
            return;
        default: npc_state.state = NPC_RUNNING;
    }

    // uint64_t time_start = get_time();
    execute(n);

    // uint64_t timer_end = get_time();
    // g_timer += timer_end - timer_start;
    npc_state.halt_pc = cpu.pc;
    switch (npc_state.state) {
        case NPC_RUNNING: npc_state.state = NPC_STOP; break;

        case NPC_END: case NPC_ABORT:
            Log("npc: %s at pc = " FMT_WORD, 
                (npc_state.state == NPC_ABORT ? ANSI_FMT("ABORT", ANSI_FG_RED) :
                 (npc_state.halt_ret == 0 ? ANSI_FMT("HIT GOOD TRAP", ANSI_FG_GREEN) :
                  ANSI_FMT("HIT BAD TRAP", ANSI_FG_RED))),
                npc_state.halt_pc);
            // fall through
        case NPC_QUIT: statistic();
    }
}

void reset(uint n) {
    // initial verilator trace
    Verilated::traceEverOn(true);
    top->trace(tfp, 99);  // Trace 99 levels of hierarchy (or see below)
    tfp->open("simx.vcd");
    printf("Resetting the NPC...\n");
    for (int i = 0; i < n; i ++) {
        top->rst = 1; // 复位信号置高
        top->rst = 0; // 复位信号置低
    }
    top->clk = 0; // 时钟信号置低
    cpu_write_reg();
    printf("pc = 0x%08x\n", top->rootp->ysyx_23060319_top__DOT__pc);
}


