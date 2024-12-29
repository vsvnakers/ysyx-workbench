#ifndef MEM_H
#define MEM_H

#include "common.h"

typedef uint32_t word_t; // or the appropriate type definition
typedef uint32_t paddr_t; 
typedef uint32_t vaddr_t; 
#define CONFIG_PC_RESET_OFFSET 0x0

#define PMEM_LEFT  ((paddr_t)CONFIG_MBASE)
#define PMEM_RIGHT ((paddr_t)CONFIG_MBASE + CONFIG_MSIZE - 1)
#define RESET_VECTOR (PMEM_LEFT + CONFIG_PC_RESET_OFFSET)
//#define PPT 123
//#define RESET_VECTOR (paddr_t)0x80000000

uint8_t* guest_to_host(paddr_t paddr);

word_t paddr_read(paddr_t addr, int len);

word_t vaddr_ifetch(vaddr_t addr, int len);
word_t vaddr_read(vaddr_t addr, int len);
void vaddr_write(vaddr_t addr, int len, word_t data);
void paddr_write(paddr_t addr, int len, word_t data);


#endif