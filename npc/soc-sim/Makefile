SOC_HOME ?= ../../../ysyxSoC-ysyx6
VERILATOR_ROOT ?= /mnt/e/ysyx/verilator-5.008
FAST_FLASH ?= 1
APB_RATIO_Q8 ?= 256
AXI_RATIO_Q8 ?= 256
BURST_ENABLE ?= 0
RTT_RUN_CYCLES ?= 8000000
RTT_SHELL_CYCLES ?= 12000000
PERF_MAX_CYCLES ?= 800000000
PERF_ARGS ?= train
export VERILATOR_ROOT

SOC_HOME := $(abspath $(SOC_HOME))
VERILATOR := $(VERILATOR_ROOT)/bin/verilator
SOC_V := $(SOC_HOME)/build/ysyxSoCFull.v
PERIP_V := $(shell find $(SOC_HOME)/perip -name '*.v')
NPC_V := $(wildcard ../vsrc/*.v)
OBJ_DIR := $(if $(filter 1,$(FAST_FLASH)),obj_dir,obj_dir_spi)$(if $(filter 256,$(APB_RATIO_Q8)),,-apb$(APB_RATIO_Q8))$(if $(filter 1,$(BURST_ENABLE)),-burst,)
FAST_FLAG := $(if $(filter 1,$(FAST_FLASH)),-DFAST_FLASH,)
APB_FLAG := -DAPB_RATIO_Q8=$(APB_RATIO_Q8) -DAXI_RATIO_Q8=$(AXI_RATIO_Q8)
BURST_FLAG := -DICACHE_BURST_ENABLE=$(BURST_ENABLE)
BIN := $(OBJ_DIR)/Vysyx_23060319_soc_sim
LOG_DIR := ../run-logs
CROSS_COMPILE ?= /opt/riscv/bin/riscv64-unknown-elf-

$(BIN): main.cpp ysyx_23060319_soc_sim.v $(SOC_V) $(NPC_V) $(PERIP_V)
	@mkdir -p $(LOG_DIR)
	@$(VERILATOR) --cc --exe --build -j 4 -Wall -Wno-lint $(FAST_FLAG) $(APB_FLAG) $(BURST_FLAG) \
		--timescale 1ns/1ns --no-timing \
		--top-module ysyx_23060319_soc_sim --Mdir $(OBJ_DIR) \
		+incdir+$(SOC_HOME)/perip/uart16550/rtl \
		+incdir+$(SOC_HOME)/perip/spi/rtl \
		ysyx_23060319_soc_sim.v $(SOC_V) $(NPC_V) $(PERIP_V) \
		$(CURDIR)/main.cpp -CFLAGS '-O2' \
		> $(LOG_DIR)/b2-soc-sim-$(FAST_FLASH)-build.log 2>&1 || { tail -n 30 $(LOG_DIR)/b2-soc-sim-$(FAST_FLASH)-build.log; exit 1; }

sram-uart.bin: sram-uart.S
	@$(CROSS_COMPILE)gcc -march=rv32im_zicsr -mabi=ilp32 -nostdlib -nostartfiles \
		-Wl,--no-relax -Wl,-Ttext=0x20000000 $< -o sram-uart.elf
	@$(CROSS_COMPILE)objcopy -O binary sram-uart.elf $@

flash-boot-mrom.bin: flash-boot-mrom.S
	@$(CROSS_COMPILE)gcc -march=rv32im_zicsr -mabi=ilp32 -nostdlib -nostartfiles \
		-Wl,--no-relax -Wl,-Ttext=0x20000000 $< -o flash-boot-mrom.elf
	@$(CROSS_COMPILE)objcopy -O binary flash-boot-mrom.elf $@

flash-boot-flash.bin: flash-boot-flash.S
	@$(CROSS_COMPILE)gcc -march=rv32im_zicsr -mabi=ilp32 -nostdlib -nostartfiles \
		-Wl,--no-relax -Wl,-Ttext=0x30000000 $< -o flash-boot-flash.elf
	@$(CROSS_COMPILE)objcopy -O binary flash-boot-flash.elf $@

copy-boot-mrom.bin: copy-boot-mrom.S
	@$(CROSS_COMPILE)gcc -march=rv32im_zicsr_zifencei -mabi=ilp32 -nostdlib -nostartfiles \
		-Wl,--no-relax -Wl,-Ttext=0x20000000 $< -o copy-boot-mrom.elf
	@$(CROSS_COMPILE)objcopy -O binary copy-boot-mrom.elf $@

copy-boot-flash.bin: copy-boot-flash.S
	@$(CROSS_COMPILE)gcc -march=rv32im_zicsr -mabi=ilp32 -nostdlib -nostartfiles \
		-Wl,--no-relax -Wl,-Ttext=0x80000000 $< -o copy-boot-flash.elf
	@$(CROSS_COMPILE)objcopy -O binary copy-boot-flash.elf $@

two-stage-fsbl.bin: two-stage-fsbl.S
	@$(CROSS_COMPILE)gcc -march=rv32im_zicsr_zifencei -mabi=ilp32 -nostdlib -nostartfiles \
		-Wl,--no-relax -Wl,-Ttext=0x20000000 $< -o two-stage-fsbl.elf
	@$(CROSS_COMPILE)objcopy -O binary two-stage-fsbl.elf $@

two-stage-ssbl.bin: two-stage-ssbl.S
	@$(CROSS_COMPILE)gcc -march=rv32im_zicsr_zifencei -mabi=ilp32 -nostdlib -nostartfiles \
		-Wl,--no-relax -Wl,-Ttext=0x0f000000 $< -o two-stage-ssbl.elf
	@$(CROSS_COMPILE)objcopy -O binary two-stage-ssbl.elf $@

two-stage-flash.bin: two-stage-flash.S two-stage-ssbl.bin copy-boot-flash.bin
	@$(CROSS_COMPILE)gcc -march=rv32im_zicsr -mabi=ilp32 -nostdlib -nostartfiles \
		-Wl,--no-relax -Wl,-Ttext=0x30000000 $< -o two-stage-flash.elf
	@$(CROSS_COMPILE)objcopy -O binary two-stage-flash.elf $@

ps2-test.bin: ps2-test.S
	@$(CROSS_COMPILE)gcc -march=rv32im_zicsr -mabi=ilp32 -nostdlib -nostartfiles \
		-Wl,--no-relax -Wl,-Ttext=0x20000000 $< -o ps2-test.elf
	@$(CROSS_COMPILE)objcopy -O binary ps2-test.elf $@

vga-test.bin: vga-test.S
	@$(CROSS_COMPILE)gcc -march=rv32im_zicsr -mabi=ilp32 -nostdlib -nostartfiles \
		-Wl,--no-relax -Wl,-Ttext=0x20000000 $< -o vga-test.elf
	@$(CROSS_COMPILE)objcopy -O binary vga-test.elf $@

irq-test.bin: irq-test.S
	@$(CROSS_COMPILE)gcc -march=rv32im_zicsr -mabi=ilp32 -nostdlib -nostartfiles \
		-Wl,--no-relax -Wl,-Ttext=0x20000000 $< -o irq-test.elf
	@$(CROSS_COMPILE)objcopy -O binary irq-test.elf $@

rtboot-ssbl.bin: rtboot-ssbl.S
	@$(CROSS_COMPILE)gcc -march=rv32im_zicsr_zifencei -mabi=ilp32 -nostdlib -nostartfiles \
		-Wl,--no-relax -Wl,-Ttext=0x0f000000 $< -o rtboot-ssbl.elf
	@$(CROSS_COMPILE)objcopy -O binary rtboot-ssbl.elf $@

rtt-soc-image:
	@$(MAKE) -s -C ../../rt-thread-am SOC=1 \
		CROSS_COMPILE=/opt/riscv/bin/riscv64-unknown-elf- \
		> $(LOG_DIR)/b2-rtt-soc-build.log 2>&1 || { tail -n 20 $(LOG_DIR)/b2-rtt-soc-build.log; exit 1; }
	@test $$(stat -c %s ../../rt-thread-am/build-soc/rtthread-soc.bin) -le 49152 || \
		{ echo 'RT-Thread image exceeds fixed 48 KiB boot copy'; exit 1; }

rtboot-flash.bin: rtboot-flash.S rtboot-ssbl.bin rtt-soc-image
	@$(CROSS_COMPILE)gcc -march=rv32im_zicsr -mabi=ilp32 -nostdlib -nostartfiles \
		-Wl,--no-relax -Wl,-Ttext=0x30000000 $< -o rtboot-flash.elf
	@$(CROSS_COMPILE)objcopy -O binary rtboot-flash.elf $@

microbench-soc-image:
	@AM_HOME=$(abspath ../../abstract-machine) NPC_HOME=$(abspath ..) \
		$(MAKE) -s -B -C ../../am-kernels/benchmarks/microbench \
		ARCH=riscv32e-ysyxsoc mainargs=$(PERF_ARGS) \
		CROSS_COMPILE=/opt/riscv/bin/riscv64-unknown-elf- \
		SOC_LINKER=$(abspath ../../abstract-machine/am/src/riscv/ysyxsoc/linker-sdram.ld) image \
		> $(LOG_DIR)/b4-microbench-soc-build.log 2>&1 || \
		{ tail -n 20 $(LOG_DIR)/b4-microbench-soc-build.log; exit 1; }
	@test $$(stat -c %s ../../am-kernels/benchmarks/microbench/build/microbench-riscv32e-ysyxsoc.bin) -le 49152 || \
		{ echo 'MicroBench image exceeds fixed 48 KiB boot copy'; exit 1; }

perf-flash.bin: perf-flash.S rtboot-ssbl.bin microbench-soc-image
	@$(CROSS_COMPILE)gcc -march=rv32im_zicsr -mabi=ilp32 -nostdlib -nostartfiles \
		-Wl,--no-relax -Wl,-Ttext=0x30000000 $< -o perf-flash.elf
	@$(CROSS_COMPILE)objcopy -O binary perf-flash.elf $@

perf: $(BIN) two-stage-fsbl.bin perf-flash.bin
	@SOC_MAX_CYCLES=$(PERF_MAX_CYCLES) stdbuf -oL $(BIN) two-stage-fsbl.bin perf-flash.bin \
		> $(LOG_DIR)/b4-soc-perf-$(PERF_ARGS)-$(FAST_FLASH)-apb$(APB_RATIO_Q8)-burst$(BURST_ENABLE).log 2>&1 || \
		{ tail -n 8 $(LOG_DIR)/b4-soc-perf-$(PERF_ARGS)-$(FAST_FLASH)-apb$(APB_RATIO_Q8)-burst$(BURST_ENABLE).log; exit 1; }
	@grep -q 'MicroBench PASS' $(LOG_DIR)/b4-soc-perf-$(PERF_ARGS)-$(FAST_FLASH)-apb$(APB_RATIO_Q8)-burst$(BURST_ENABLE).log
	@grep -q 'SoC ebreak.*a0=00000000' $(LOG_DIR)/b4-soc-perf-$(PERF_ARGS)-$(FAST_FLASH)-apb$(APB_RATIO_Q8)-burst$(BURST_ENABLE).log
	@grep 'MicroBench PASS\|SoC ebreak' $(LOG_DIR)/b4-soc-perf-$(PERF_ARGS)-$(FAST_FLASH)-apb$(APB_RATIO_Q8)-burst$(BURST_ENABLE).log | tail -n 2

rtt-soc-run: $(BIN) two-stage-fsbl.bin rtboot-flash.bin
	@SOC_MAX_CYCLES=$(RTT_RUN_CYCLES) $(BIN) two-stage-fsbl.bin rtboot-flash.bin > $(LOG_DIR)/b2-rtt-soc-$(FAST_FLASH).log 2>&1
	@grep -q 'Hello RT-Thread! Running on ysyxSoC.' $(LOG_DIR)/b2-rtt-soc-$(FAST_FLASH).log
	@grep -q 'Thread Thread1: count = 0' $(LOG_DIR)/b2-rtt-soc-$(FAST_FLASH).log
	@grep -q 'Thread Thread1: count = 1' $(LOG_DIR)/b2-rtt-soc-$(FAST_FLASH).log
	@tail -n 4 $(LOG_DIR)/b2-rtt-soc-$(FAST_FLASH).log

rtt-soc-shell: $(BIN) two-stage-fsbl.bin rtboot-flash.bin
	@SOC_UART_STDIN=1 SOC_MAX_CYCLES=4000000000 \
		$(BIN) two-stage-fsbl.bin rtboot-flash.bin

rtt-soc-shell-test: $(BIN) two-stage-fsbl.bin rtboot-flash.bin
	@printf 'help\nps\nfree\nuptime\nboard\n' | \
		SOC_UART_STDIN=1 SOC_MAX_CYCLES=$(RTT_SHELL_CYCLES) \
		$(BIN) two-stage-fsbl.bin rtboot-flash.bin \
		> $(LOG_DIR)/b2-rtt-shell-$(FAST_FLASH).log 2>&1
	@grep -q 'RT-Thread shell commands:' $(LOG_DIR)/b2-rtt-shell-$(FAST_FLASH).log
	@grep -q 'thread   pri' $(LOG_DIR)/b2-rtt-shell-$(FAST_FLASH).log
	@grep -q 'available:' $(LOG_DIR)/b2-rtt-shell-$(FAST_FLASH).log
	@grep -Eq '[0-9]+ ms \([0-9]+ ticks\)' $(LOG_DIR)/b2-rtt-shell-$(FAST_FLASH).log
	@grep -q 'switches: 5a3c' $(LOG_DIR)/b2-rtt-shell-$(FAST_FLASH).log
	@tail -n 8 $(LOG_DIR)/b2-rtt-shell-$(FAST_FLASH).log

test: $(BIN) sram-uart.bin flash-boot-mrom.bin flash-boot-flash.bin copy-boot-mrom.bin copy-boot-flash.bin two-stage-fsbl.bin two-stage-flash.bin ps2-test.bin vga-test.bin irq-test.bin
	@$(BIN) > $(LOG_DIR)/b2-mrom-ebreak-$(FAST_FLASH).log 2>&1
	@$(BIN) sram-uart.bin > $(LOG_DIR)/b2-sram-uart-$(FAST_FLASH).log 2>&1
	@$(BIN) flash-boot-mrom.bin flash-boot-flash.bin > $(LOG_DIR)/b2-flash-boot-$(FAST_FLASH).log 2>&1
	@$(BIN) copy-boot-mrom.bin copy-boot-flash.bin > $(LOG_DIR)/b2-copy-boot-$(FAST_FLASH).log 2>&1
	@$(BIN) two-stage-fsbl.bin two-stage-flash.bin > $(LOG_DIR)/b2-two-stage-boot-$(FAST_FLASH).log 2>&1
	@$(BIN) ps2-test.bin > $(LOG_DIR)/b2-ps2-$(FAST_FLASH).log 2>&1
	@$(BIN) vga-test.bin > $(LOG_DIR)/b2-vga-$(FAST_FLASH).log 2>&1
	@$(BIN) irq-test.bin > $(LOG_DIR)/b2-irq-$(FAST_FLASH).log 2>&1
	@tail -n 1 $(LOG_DIR)/b2-mrom-ebreak-$(FAST_FLASH).log
	@tail -n 1 $(LOG_DIR)/b2-sram-uart-$(FAST_FLASH).log
	@tail -n 1 $(LOG_DIR)/b2-flash-boot-$(FAST_FLASH).log
	@tail -n 1 $(LOG_DIR)/b2-copy-boot-$(FAST_FLASH).log
	@tail -n 1 $(LOG_DIR)/b2-two-stage-boot-$(FAST_FLASH).log
	@tail -n 1 $(LOG_DIR)/b2-ps2-$(FAST_FLASH).log
	@tail -n 1 $(LOG_DIR)/b2-vga-$(FAST_FLASH).log
	@tail -n 1 $(LOG_DIR)/b2-irq-$(FAST_FLASH).log

.PHONY: test rtt-soc-run rtt-soc-shell rtt-soc-shell-test rtt-soc-image microbench-soc-image perf
