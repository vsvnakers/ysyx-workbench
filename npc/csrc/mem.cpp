//#include <stdio.h>
//#include <cstdint>
// #include <cstdio>
// #include <cstdint>
// #include <cassert>
#include "../include/common.h"
// #include "../include/macro.h"
// #include "../include/util.h"
// #include "common.h"
// #include "macro.h"
// #include "util.h"

static uint8_t pmem[CONFIG_MSIZE] PG_ALIGN = {};

static unsigned long int next = 1;

int rand(void) {
  // RAND_MAX assumed to be 32767
  next = next * 1103515245 + 12345;
  return (unsigned int)(next/65536) % 32768;
}

void init_mem() {
    memset(pmem, rand(), CONFIG_MSIZE);
    Log("physical memory area [0x%08x, 0x%08x]", PMEM_LEFT, PMEM_RIGHT);
}

uint8_t* guest_to_host(paddr_t paddr) { 
    return (pmem + paddr - CONFIG_MBASE);
}

static inline word_t host_read(void *addr, int len) {
  switch (len) {
    case 1: return *(uint8_t  *)addr;
    case 2: return *(uint16_t *)addr;
    case 4: return *(uint32_t *)addr;
    //IFDEF(CONFIG_ISA64, case 8: return *(uint64_t *)addr);
    default:{printf("pmem_read go wrong.\n"); assert(0); return 0;
    }
  }
}

static inline bool check_pmem(paddr_t addr) {
    return (addr >= (uint32_t)0x80000000 && addr <= (uint32_t)0x877fffff);
}

static void out_of_bound(paddr_t addr) {
    panic("Error: \naddress = 0x%08x, pc = 0x%08x", addr, 0 );
}

static word_t pmem_read(paddr_t addr, int len) {
    word_t ret = host_read(guest_to_host(addr), len);
    return ret;
}

// word_t -> uint32_t, sword_t -> int32_t
extern "C" uint32_t pc_read(uint32_t pc) {
    word_t addr = (word_t) pc;
    if(pc == 0) addr = 0x80000000;
    if (likely(check_pmem(pc))) return pmem_read(pc, 4);
    // Device -> mmio_read();
    out_of_bound(pc);
    return 0x80000000;
}

extern "C" int ebreak(word_t inst) {
    if (inst == 0x00100073) {
        printf("EBREAK detected! Terminating simulation.\n\n");
        exit(0);
    }
    return 0;
}


/*
pmem：指向主机内存中用于模拟客体物理内存的起始地址。
paddr：客体物理地址，客体程序希望访问的内存地址。
CONFIG_MBASE：客体物理内存的基地址，表示客体物理内存空间的起始地址。

likely() PG_ALIGN 在 "macro.h" 里定义
// ---未做--- 


*/





