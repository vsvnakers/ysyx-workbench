#include "../include/common.h"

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

static inline void host_write(void *addr, int len, word_t data) {
  switch (len) {
    case 1: *(uint8_t  *)addr = data; return;
    case 2: *(uint16_t *)addr = data; return;
    case 4: *(uint32_t *)addr = data; return;
    IFDEF(CONFIG_ISA64, case 8: *(uint64_t *)addr = data; return);
    IFDEF(CONFIG_RT_CHECK, default: assert(0));
  }
}

static inline bool check_pmem(paddr_t addr) {
    return (addr >= (uint32_t)0x80000000 && addr <= (uint32_t)0x877fffff);
}

static void out_of_bound(paddr_t addr) {
    printf("Out of bound: addr=0x%08x, pc=0x%08x\n", addr, cpu.pc);
    npc_state.state = NPC_ABORT;
    panic("Error: address = 0x%08x, pc = 0x%08x", addr, cpu.pc );
}

static word_t pmem_read(paddr_t addr, int len) {
    word_t ret = host_read(guest_to_host(addr), len);
    return ret;
}

static void pmem_write(paddr_t addr, int len, word_t data) {
    host_write(guest_to_host(addr), len, data);
}

word_t paddr_read(paddr_t addr, int len) {
  if (likely(check_pmem(addr))) return pmem_read(addr, len);
  // MMIO region
  if (addr == 0xa00003f8) return 0;
  // Return NOP instruction for invalid addresses during simulation
  return 0x00000013; // addi x0, x0, 0 (NOP)
}

void paddr_write(paddr_t addr, int len, word_t data) {
  if (likely(check_pmem(addr))) { pmem_write(addr, len, data); return; }
  // MMIO: Serial port
  if (addr == 0xa00003f8) {
    putchar(data & 0xff);
    fflush(stdout);
    return;
  }
  out_of_bound(addr);
}

// word_t -> uint32_t, sword_t -> int32_t
extern "C" uint32_t pc_read(uint32_t pc) {
    if(pc == 0) pc = 0x80000000;
    return paddr_read(pc, 4);
}

extern "C" int ebreak(word_t inst) {
    if (inst == 0x00100073) {
        cpu_read_reg();
        npc_state.halt_ret = cpu.gpr[10]; // a0 (x10) = test result
        npc_state.halt_pc = cpu.pc;
        Log("EBREAK detected! a0 = %d, Terminating simulation.", npc_state.halt_ret);
        npc_state.state = NPC_END;
    }
    return 0;
}

// DPI-C functions for data memory access
extern "C" uint32_t pmem_read_dpi(uint32_t addr, int len) {
    if (check_pmem(addr)) {
        return host_read(guest_to_host(addr), len);
    }
    // MMIO region
    if (addr == 0xa00003f8) {
        return 0;
    }
    return 0;
}

extern "C" void pmem_write_dpi(uint32_t addr, int len, uint32_t data) {
    if (check_pmem(addr)) {
        host_write(guest_to_host(addr), len, data);
        return;
    }
    // MMIO: Serial port output
    if (addr == 0xa00003f8) {
        putchar(data & 0xff);
        fflush(stdout);
        return;
    }
}


/*
pmem：指向主机内存中用于模拟客体物理内存的起始地址。
paddr：客体物理地址，客体程序希望访问的内存地址。
CONFIG_MBASE：客体物理内存的基地址，表示客体物理内存空间的起始地址。

likely() PG_ALIGN 在 "macro.h" 里定义
// ---未做--- 


*/





