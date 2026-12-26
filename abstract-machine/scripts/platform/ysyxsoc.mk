AM_SRCS := riscv/ysyxsoc/start.S \
           riscv/ysyxsoc/trm.c \
           riscv/ysyxsoc/ioe.c \
           riscv/npc/timer.c \
           riscv/ysyxsoc/input.c \
           riscv/ysyxsoc/gpu.c \
           riscv/npc/cte.c \
           riscv/npc/trap.S \
           platform/dummy/vme.c \
           platform/dummy/mpe.c

CFLAGS += -fdata-sections -ffunction-sections -DMAINARGS=\"$(mainargs)\"
SOC_LINKER ?= $(AM_HOME)/am/src/riscv/ysyxsoc/linker.ld
LDFLAGS += -T $(SOC_LINKER) --gc-sections -e _start
NPC_BIN = $(NPC_HOME)/soc-sim/obj_dir/Vysyx_23060319_soc_sim

image: $(IMAGE).elf
	@$(OBJDUMP) -d $(IMAGE).elf > $(IMAGE).txt
	@$(OBJCOPY) -O binary $(IMAGE).elf $(IMAGE).bin

run: image
	@$(MAKE) -s -C $(NPC_HOME)/soc-sim obj_dir/Vysyx_23060319_soc_sim
	@$(NPC_BIN) $(IMAGE).bin
