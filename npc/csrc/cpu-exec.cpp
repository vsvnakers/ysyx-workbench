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
static bool trace_vcd = false;
static bool perf_enabled = false;
static FILE *fetch_trace = nullptr;
bool difftest_is_enabled();
bool difftest_step_retire(uint32_t retired_pc, bool is_ebreak, bool skip_mmio);
static bool wb_is_mmio = false;
static bool retire_is_mmio = false;

enum { FETCH_REQ, FETCH_WAIT, EXEC, MEM_REQ, MEM_WAIT, DIV_WAIT, CORE_STATES };
enum { ALU_INST, LOAD_INST, STORE_INST, BRANCH_INST, JUMP_INST,
       SYSTEM_INST, FENCE_INST, OTHER_INST, INST_CLASSES };
static const char *const state_names[CORE_STATES] = {
    "fetch_idle", "fetch_wait", "id_valid", "ex_valid", "mem_valid", "wb_valid"
};
static const char *const class_names[INST_CLASSES] = {
    "alu", "load", "store", "branch", "jump", "system", "fence", "other"
};
static uint64_t perf_cycles = 0, perf_fetches = 0;
static uint64_t perf_cache_hits = 0;
static uint64_t perf_load_responses = 0, perf_store_responses = 0;
static uint64_t perf_muls = 0, perf_divs = 0;
static uint64_t perf_load_cycles = 0, perf_store_cycles = 0;
static uint64_t perf_state_cycles[CORE_STATES] = {};
static uint64_t perf_classes[INST_CLASSES] = {};
static uint64_t perf_overlap_cycles = 0, perf_id_stall_cycles = 0;
static uint64_t perf_redirects = 0;

static void record_retired_inst(uint32_t inst) {
    const uint32_t opcode = inst & 0x7f;
    unsigned category = OTHER_INST;
    switch (opcode) {
        case 0x03: category = LOAD_INST; break;
        case 0x23: category = STORE_INST; break;
        case 0x63: category = BRANCH_INST; break;
        case 0x6f: case 0x67: category = JUMP_INST; break;
        case 0x73: category = SYSTEM_INST; break;
        case 0x0f: category = FENCE_INST; break;
        case 0x33: case 0x13: case 0x17: case 0x37:
            category = ALU_INST; break;
    }
    perf_classes[category]++;
    if (opcode == 0x33 && ((inst >> 25) & 0x7f) == 1) {
        if (((inst >> 12) & 7) < 4) perf_muls++;
        else perf_divs++;
    }
}


// ysyx_23060319_top__DOT__reg_file0__DOT__rf
// ysyx_23060319_top__DOT__pc
uint64_t g_timer = 0; // 运行时间 -> vcd.time
void single_cycle() {
    top->clk = 0; top->eval(); // falling edge
    uint32_t inst_before = 0;
    bool fetch_before = false, cache_hit_before = false;
    bool load_resp_before = false, store_resp_before = false;
    bool mem_transfer_before = false, mem_mmio_before = false;
    if (difftest_is_enabled()) {
        auto *p = top->rootp;
        const bool mv = p->ysyx_23060319_top__DOT__cpu__DOT__mem_valid;
        const uint8_t mp = p->ysyx_23060319_top__DOT__cpu__DOT__mem_phase;
        mem_transfer_before = mv && mp == 2;
        if (mem_transfer_before && (p->ysyx_23060319_top__DOT__cpu__DOT__mem_read ||
                                    p->ysyx_23060319_top__DOT__cpu__DOT__mem_write)) {
            const uint32_t maddr = p->ysyx_23060319_top__DOT__cpu__DOT__mem_addr;
            mem_mmio_before = (maddr < 0x80000000u || maddr > 0x877fffffu);
        }
        retire_is_mmio = wb_is_mmio;
    }
    if (perf_enabled) {
        inst_before = top->rootp->ysyx_23060319_top__DOT__cpu__DOT__wb_inst;
        fetch_before = top->rootp->ysyx_23060319_top__DOT__cpu__DOT__ifu_req_valid &&
                       top->rootp->ysyx_23060319_top__DOT__cpu__DOT__ifu_req_ready;
        cache_hit_before = top->rootp->ysyx_23060319_top__DOT__cpu__DOT__icache0__DOT__hit;
        const bool mem_valid = top->rootp->ysyx_23060319_top__DOT__cpu__DOT__mem_valid;
        const bool mem_read = top->rootp->ysyx_23060319_top__DOT__cpu__DOT__mem_read;
        const bool mem_write = top->rootp->ysyx_23060319_top__DOT__cpu__DOT__mem_write;
        const uint8_t mem_phase = top->rootp->ysyx_23060319_top__DOT__cpu__DOT__mem_phase;
        load_resp_before = mem_valid && mem_phase == 1 && mem_read;
        store_resp_before = mem_valid && mem_phase == 1 && mem_write;
        perf_cycles++;
        perf_state_cycles[FETCH_REQ] += !top->rootp->ysyx_23060319_top__DOT__cpu__DOT__fetch_pending;
        perf_state_cycles[FETCH_WAIT] += top->rootp->ysyx_23060319_top__DOT__cpu__DOT__fetch_pending;
        perf_state_cycles[EXEC] += top->rootp->ysyx_23060319_top__DOT__cpu__DOT__id_valid;
        perf_state_cycles[MEM_REQ] += top->rootp->ysyx_23060319_top__DOT__cpu__DOT__ex_valid;
        perf_state_cycles[MEM_WAIT] += mem_valid;
        perf_state_cycles[DIV_WAIT] += top->rootp->ysyx_23060319_top__DOT__cpu__DOT__wb_valid;
        const bool id_valid = top->rootp->ysyx_23060319_top__DOT__cpu__DOT__id_valid;
        const bool ex_valid = top->rootp->ysyx_23060319_top__DOT__cpu__DOT__ex_valid;
        perf_overlap_cycles += id_valid && ex_valid;
        perf_id_stall_cycles += id_valid &&
            !top->rootp->ysyx_23060319_top__DOT__cpu__DOT__id_advance;
        perf_redirects += top->rootp->ysyx_23060319_top__DOT__cpu__DOT__redirect;
        if (mem_valid && mem_read) perf_load_cycles++;
        if (mem_valid && mem_write) perf_store_cycles++;
    }
    if (trace_vcd) tfp->dump(g_timer);
    g_timer++;
    top->clk = 1; top->eval(); // rising edge
    if (difftest_is_enabled()) {
        wb_is_mmio = mem_transfer_before ? mem_mmio_before : false;
    }
    if (perf_enabled) {
        if (fetch_before) {
            perf_fetches++;
            if (cache_hit_before) perf_cache_hits++;
        }
        const bool mem_completed =
            top->rootp->ysyx_23060319_top__DOT__cpu__DOT__mem_phase == 2;
        perf_load_responses += load_resp_before && mem_completed;
        perf_store_responses += store_resp_before && mem_completed;
        if (top->retire_valid) record_retired_inst(inst_before);
    }
    if (fetch_trace && top->retire_valid) {
        const uint32_t pc = top->retire_pc;
        if (fwrite(&pc, sizeof(pc), 1, fetch_trace) != 1) {
            perror("NPC_FETCH_TRACE");
            exit(1);
        }
    }
    if (trace_vcd) tfp->dump(g_timer);
    g_timer++;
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
    cpu.pc = top->debug_pc;
    for (int i = 0; i < ARRLEN(cpu.gpr); i ++) {
        cpu.gpr[i] = top->rootp->ysyx_23060319_top__DOT__cpu__DOT__reg_file0__DOT__rf[i];
    }
}

static void execute(uint64_t n) {
    const char *limit_text = getenv("NPC_MAX_CYCLES");
    const uint64_t cycle_limit = limit_text ? strtoull(limit_text, nullptr, 10) : 0;
    const uint64_t cycle_start = g_timer / 2;
    while (n > 0 && npc_state.state == NPC_RUNNING) {
        single_cycle();
        if (cycle_limit && g_timer / 2 - cycle_start >= cycle_limit) {
            auto *p = top->rootp;
            fprintf(stderr,
                    "NPC cycle limit: fetch=%08x pending=%u drop=%u "
                    "id=%u:%08x ex=%u:%08x mem=%u:%08x phase=%u wb=%u:%08x\n",
                    top->debug_pc,
                    p->ysyx_23060319_top__DOT__cpu__DOT__fetch_pending,
                    p->ysyx_23060319_top__DOT__cpu__DOT__fetch_drop,
                    p->ysyx_23060319_top__DOT__cpu__DOT__id_valid,
                    p->ysyx_23060319_top__DOT__cpu__DOT__id_pc,
                    p->ysyx_23060319_top__DOT__cpu__DOT__ex_valid,
                    p->ysyx_23060319_top__DOT__cpu__DOT__ex_pc,
                    p->ysyx_23060319_top__DOT__cpu__DOT__mem_valid,
                    p->ysyx_23060319_top__DOT__cpu__DOT__mem_pc,
                    p->ysyx_23060319_top__DOT__cpu__DOT__mem_phase,
                    p->ysyx_23060319_top__DOT__cpu__DOT__wb_valid,
                    p->ysyx_23060319_top__DOT__cpu__DOT__wb_pc);
            npc_state.state = NPC_ABORT;
            break;
        }
        if (top->bus_fault) {
            npc_state.state = NPC_ABORT;
            break;
        }
        if (top->retire_valid) {
            g_nr_guest_inst++;
            n--;
            if (!difftest_step_retire(top->retire_pc, top->retire_ebreak, retire_is_mmio)) {
                npc_state.halt_pc = top->retire_pc;
                npc_state.state = NPC_ABORT;
                break;
            }
            if (top->retire_ebreak) {
                npc_state.halt_ret = top->debug_a0;
                npc_state.halt_pc = top->retire_pc;
                npc_state.state = NPC_END;
            }
        }
    }
}

// 统计程序的运行时间和执行的指令数量。
static void statistic() { 
    Log("total guest instructions = %lu", g_nr_guest_inst);
    if (!perf_enabled) return;
    const double ipc = perf_cycles ? (double)g_nr_guest_inst / perf_cycles : 0.0;
    printf("PERF cycles=%" PRIu64 " retired=%" PRIu64 " ipc=%.4f fetched=%" PRIu64
           " load_resp=%" PRIu64 " store_resp=%" PRIu64
           " mul=%" PRIu64 " div=%" PRIu64 "\n",
           perf_cycles, g_nr_guest_inst, ipc, perf_fetches,
           perf_load_responses, perf_store_responses, perf_muls, perf_divs);
    printf("PERF icache hits=%" PRIu64 " requests=%" PRIu64 " hit_rate=%.2f%%\n",
           perf_cache_hits, perf_fetches,
           perf_fetches ? 100.0 * perf_cache_hits / perf_fetches : 0.0);
    printf("PERF pipeline overlap=%" PRIu64 " id_stall=%" PRIu64
           " redirects=%" PRIu64 "\n",
           perf_overlap_cycles, perf_id_stall_cycles, perf_redirects);
    for (unsigned i = 0; i < CORE_STATES; i++)
        printf("PERF stage %-10s cycles=%" PRIu64 "\n",
               state_names[i], perf_state_cycles[i]);
    uint64_t classified = 0;
    for (unsigned i = 0; i < INST_CLASSES; i++) {
        printf("PERF class %-10s retired=%" PRIu64 "\n",
               class_names[i], perf_classes[i]);
        classified += perf_classes[i];
    }
    printf("PERF lsu_avg_cycles load=%.2f store=%.2f class_sum=%" PRIu64 "\n",
           perf_load_responses ? (double)perf_load_cycles / perf_load_responses : 0.0,
           perf_store_responses ? (double)perf_store_cycles / perf_store_responses : 0.0,
           classified);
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
    if (npc_state.state != NPC_END) npc_state.halt_pc = cpu.pc;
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
    if (fetch_trace && (npc_state.state == NPC_END ||
                        npc_state.state == NPC_ABORT || npc_state.state == NPC_QUIT)) {
        fclose(fetch_trace);
        fetch_trace = nullptr;
    }
}

void reset(uint n) {
    perf_enabled = getenv("NPC_PERF") != nullptr;
    const char *trace_path = getenv("NPC_FETCH_TRACE");
    if (trace_path) {
        fetch_trace = fopen(trace_path, "wb");
        if (!fetch_trace) {
            perror(trace_path);
            exit(1);
        }
    }
    // Long-running RT-Thread tests should not create multi-gigabyte waveforms.
    trace_vcd = getenv("NPC_TRACE_VCD") != nullptr;
    if (trace_vcd) {
        Verilated::traceEverOn(true);
        top->trace(tfp, 99);
        tfp->open("simx.vcd");
    }
    printf("Resetting the NPC...\n");
    top->rst = 1;
    top->clk = 0;
    top->eval();
    top->clk = 1;
    top->eval();
    top->clk = 0;
    top->rst = 0;
    top->eval();
    cpu_read_reg();
    printf("pc = 0x%08x\n", cpu.pc);
}
