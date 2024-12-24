#ifndef CPU_H
#define CPU_H

#include "common.h"

// typedef struct{
//     vaddr_t mepc;
//     word_t mcause;
//     word_t mstatus;
//     word_t mtvec;
// } CSR;

typedef struct {
    word_t gpr[32];
    word_t pc;
} NPC_STATE;

extern NPC_STATE cpu;


#endif