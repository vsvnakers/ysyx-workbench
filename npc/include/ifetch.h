#ifndef IFETCH_H
#define IFETCH_H

#include "common.h"

static inline uint32_t inst_fetch(vaddr_t *pc, int len) {
    uint32_t inst = vaddr_ifetch(*pc, len);
    (*pc) += len;
    return inst;
}



#endif

