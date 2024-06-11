/***************************************************************************************
* Copyright (c) 2014-2022 Zihao Yu, Nanjing University
*
* NEMU is licensed under Mulan PSL v2.
* You can use this software according to the terms and conditions of the Mulan PSL v2.
* You may obtain a copy of Mulan PSL v2 at:
*          http://license.coscl.org.cn/MulanPSL2
*
* THIS SOFTWARE IS PROVIDED ON AN "AS IS" BASIS, WITHOUT WARRANTIES OF ANY KIND,
* EITHER EXPRESS OR IMPLIED, INCLUDING BUT NOT LIMITED TO NON-INFRINGEMENT,
* MERCHANTABILITY OR FIT FOR A PARTICULAR PURPOSE.
*
* See the Mulan PSL v2 for more details.
***************************************************************************************/

#include <isa.h>
#include "local-include/reg.h"

const char *regs[] = {
  "$0", "ra", "sp", "gp", "tp", "t0", "t1", "t2",
  "s0", "s1", "a0", "a1", "a2", "a3", "a4", "a5",
  "a6", "a7", "s2", "s3", "s4", "s5", "s6", "s7",
  "s8", "s9", "s10", "s11", "t3", "t4", "t5", "t6"
};

void isa_reg_display() {
  int reg_num = ARRLEN(regs);
  for (int i = 0; i < reg_num; i++)
    printf("$%s   \t--->   \t0x%08x\n", regs[i], cpu.gpr[i]);
}

word_t isa_reg_str2val(const char *s, bool *success) { ////*Get Registers Value
  if(!strcmp(s, "$0")) 
      {*success = true; return cpu.gpr[0];}////*If the register is $0, return 0
  if(!strcmp(s, "$pc"))  //counter
      {*success = true; return cpu.pc;}////*If the register is $pc, return the value of pc

  for(int i = 1; i < 32; i++)
  {
    if(!strcmp(s + 1, regs[i])) {*success = true; return cpu.gpr[i];}
  }
   ////*If the register is not found, return true
  return 0;
}
