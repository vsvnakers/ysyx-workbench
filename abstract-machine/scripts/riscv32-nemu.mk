include $(AM_HOME)/scripts/isa/riscv.mk
include $(AM_HOME)/scripts/platform/nemu.mk
CFLAGS  += -DISA_H=\"riscv/riscv.h\"        # 设置编译器
COMMON_CFLAGS += -march=rv32im_zicsr -mabi=ilp32   # overwrite #设置链接器
LDFLAGS       += -melf32lriscv                     # overwrite 
#定义要编译的源文件
AM_SRCS += riscv/nemu/start.S \
           riscv/nemu/cte.c \
           riscv/nemu/trap.S \
           riscv/nemu/vme.c
