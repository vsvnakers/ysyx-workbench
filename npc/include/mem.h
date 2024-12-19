#ifndef MEM_H
#define MEM_H

#include "common.h"

#define CONFIG_PC_RESET_OFFSET 0x0

#define PMEM_LEFT  ((paddr_t)CONFIG_MBASE)
#define PMEM_RIGHT ((paddr_t)CONFIG_MBASE + CONFIG_MSIZE - 1)
#define RESET_VECTOR (PMEM_LEFT + CONFIG_PC_RESET_OFFSET)
//#define PPT 123
//#define RESET_VECTOR (paddr_t)0x80000000

uint8_t* guest_to_host(paddr_t paddr);

#endif