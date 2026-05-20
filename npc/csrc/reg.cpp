#include "../include/common.h"

const char *regs[] = {
  "$0", "ra", "sp", "gp", "tp", "t0", "t1", "t2",
  "s0", "s1", "a0", "a1", "a2", "a3", "a4", "a5",
  "a6", "a7", "s2", "s3", "s4", "s5", "s6", "s7",
  "s8", "s9", "s10", "s11", "t3", "t4", "t5", "t6"
};

// 显示所有寄存器的值
void isa_reg_display() {
    printf("=================REGS=================\n");
    cpu_read_reg();
    printf("$ pc     \t --->    \t0x%08x\n", cpu.pc);
    for (int i = 0; i < ARRLEN(regs); i ++) {
        printf("$ %s     \t --->    \t0x%08x\n", regs[i], cpu.gpr[i]);
    }
}

// 根据寄存器名称字符串返回对应的寄存器值
// ISA Register String to Value
word_t isa_reg_str2val(const char *s, bool *success) {
    //cpu_read_reg();
    if(!strcmp(s, "$0"))
        {*success = true; return cpu.gpr[0];}
    if(!strcmp(s, "$pc"))
        {*success = true; return cpu.pc;}

    for (int i = 1; i < 32; i++) {
        if(!strcmp(s + 1, regs[i])) {*success = true; return cpu.gpr[i];}
    }   
    return 0;
}




