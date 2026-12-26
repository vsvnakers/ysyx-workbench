include $(AM_HOME)/scripts/isa/riscv.mk
include $(AM_HOME)/scripts/platform/ysyxsoc.mk
CROSS_COMPILE := riscv64-unknown-elf-
COMMON_CFLAGS += -march=rv32em_zicsr -mabi=ilp32e
ASFLAGS += -march=rv32em_zicsr -mabi=ilp32e
LDFLAGS += -melf32lriscv
