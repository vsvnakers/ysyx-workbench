#ifndef CPU_H
#define CPU_H

#include "common.h"

// typedef struct{
//     vaddr_t mepc;
//     word_t mcause;
//     word_t mstatus;
//     word_t mtvec;
// } CSR;

// Control and Status Registers (CSR)

typedef struct {
    word_t gpr[MUXDEF(CONFIG_RVE, 16, 32)]; // General Purpose Registers
    vaddr_t pc;
    //CSR csr; 
} riscv32_NPC_STATE;

extern riscv32_NPC_STATE cpu;


typedef struct Decode {
  vaddr_t pc;
  vaddr_t snpc; // static next pc
  vaddr_t dnpc; // dynamic next pc
  word_t isa;
  //IFDEF(CONFIG_ITRACE, char logbuf[128]);
} Decode;

// reg
void isa_reg_display();
word_t isa_reg_str2val(const char *name, bool *success);
void cpu_read_reg();
void cpu_write_reg();

void cpu_exec(uint64_t n);
// exec
struct Decode;
void isa_exec_once(struct Decode *s);

// reset
void reset(uint n);

#endif