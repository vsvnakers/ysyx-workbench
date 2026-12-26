all: sim

VERILATOR_ROOT ?= /mnt/e/ysyx/verilator-5.008
VERILATOR = $(VERILATOR_ROOT)/bin/verilator
export VERILATOR_ROOT

AM_HOME ?= /mnt/e/ysyx/ysyx-workbench/abstract-machine
NPC_HOME ?= /mnt/e/ysyx/ysyx-workbench/npc
export AM_HOME
export NPC_HOME

CROSS_COMPILE := riscv64-unknown-elf
CXX := $(CROSS_COMPILE)-g++
CC  := $(CROSS_COMPILE)-gcc
LD  := $(CROSS_COMPILE)-ld
AS  := $(CROSS_COMPILE)-as
OBJCOPY := $(CROSS_COMPILE)-objcopy
OBJDUMP := $(CROSS_COMPILE)-objdump

export PATH := /opt/riscv/bin:$(PATH)

VSRCS = $(shell find ./vsrc -name "*.v")
CSRCS = $(shell find ./csrc -name "*.cpp")
HSRCS = $(shell find ./include -name "*.h")

TOP_MODULE := ysyx_23060319_top
BUILD_DIR ?= obj_dir

CFLAGS += -Wall --std=c++14 -O2
LDFLAGS += -L/usr/lib -L/usr/lib/llvm-14 -lreadline -ltinfo -ldl
VFLAGS  = -Wall --cc --trace --exe --build -Wno-lint --top-module $(TOP_MODULE)

INCLUDE = -I./include

NPC_BIN = $(BUILD_DIR)/Vysyx_23060319_top
TEST_ARGS ?=

# ===== Build NPC simulator =====
$(NPC_BIN):
	$(VERILATOR) $(VFLAGS) --Mdir $(BUILD_DIR) $(CSRCS) $(VSRCS) \
		-CFLAGS "$(INCLUDE) $(CFLAGS)" \
		-LDFLAGS "$(LDFLAGS)" > verilator_build.log 2>&1
	$(MAKE) -C $(BUILD_DIR) -f Vysyx_23060319_top.mk

sim: $(NPC_BIN)

# ===== Run with image =====
run: sim
	$(NPC_BIN) $(IMG) $(ARGS)

# ===== RISC-V Tests =====
RISCV_TESTS_DIR = riscv-tests
RISCV_TESTS_ISA = $(RISCV_TESTS_DIR)/isa
TEST_ENV = $(RISCV_TESTS_DIR)/env/npc
TEST_BUILD_DIR = build-tests
LOG_DIR = build-tests/logs

# Test suites to run
RV32UI_TESTS = add addi and andi auipc beq bge bgeu blt bltu bne jal jalr \
               lb lbu lh lhu lui lw or ori sb sh sll slli slt slti sltiu \
               sltu sra srai srl srli sub sw xor xori
RV32UM_TESTS = mul mulh mulhsu mulhu div divu rem remu
RV32MI_TESTS = csr mcsr illegal ma_fetch scall

ALL_TESTS = $(addprefix rv32ui-, $(RV32UI_TESTS)) \
            $(addprefix rv32um-, $(RV32UM_TESTS)) \
            $(addprefix rv32mi-, $(RV32MI_TESTS))

# Template for running a single test
# Usage: $(call run-test,test-name,bin-path)
define run-test
	@echo "=== Running: $(1) ==="
	@$(NPC_BIN) $(TEST_ARGS) $(2) -b > $(LOG_DIR)/$(1).log 2>&1; \
	EXIT=$$?; \
	if [ $$EXIT -eq 0 ]; then \
		echo "PASS: $(1)"; \
	else \
		echo "FAIL: $(1) (exit=$$EXIT)"; \
	fi
endef

# Compile a single test: make test-rv32ui-add
test-rv32ui-%: $(TEST_BUILD_DIR)/rv32ui-%-riscv32-npc.bin $(NPC_BIN) | $(LOG_DIR)
	$(call run-test,rv32ui-$*,$<)

test-rv32um-%: $(TEST_BUILD_DIR)/rv32um-%-riscv32-npc.bin $(NPC_BIN) | $(LOG_DIR)
	$(call run-test,rv32um-$*,$<)

test-rv32mi-%: $(TEST_BUILD_DIR)/rv32mi-%-riscv32-npc.bin $(NPC_BIN) | $(LOG_DIR)
	$(call run-test,rv32mi-$*,$<)

# Compile test .S to .bin
$(TEST_BUILD_DIR)/rv32ui-%-riscv32-npc.bin: $(RISCV_TESTS_ISA)/rv32ui/%.S | $(TEST_BUILD_DIR)
	@echo "Compiling rv32ui-$*"
	$(CC) -march=rv32im_zicsr -mabi=ilp32 -static -mcmodel=medany \
		-nostdlib -nostartfiles \
		-I$(TEST_ENV) -I$(RISCV_TESTS_ISA)/macros/scalar \
		-T $(TEST_ENV)/link.ld \
		$< -o $(TEST_BUILD_DIR)/rv32ui-$*.elf
	$(OBJCOPY) -S -O binary $(TEST_BUILD_DIR)/rv32ui-$*.elf $@

$(TEST_BUILD_DIR)/rv32um-%-riscv32-npc.bin: $(RISCV_TESTS_ISA)/rv32um/%.S | $(TEST_BUILD_DIR)
	@echo "Compiling rv32um-$*"
	$(CC) -march=rv32im_zicsr -mabi=ilp32 -static -mcmodel=medany \
		-nostdlib -nostartfiles \
		-I$(TEST_ENV) -I$(RISCV_TESTS_ISA)/macros/scalar \
		-T $(TEST_ENV)/link.ld \
		$< -o $(TEST_BUILD_DIR)/rv32um-$*.elf
	$(OBJCOPY) -S -O binary $(TEST_BUILD_DIR)/rv32um-$*.elf $@

$(TEST_BUILD_DIR)/rv32mi-%-riscv32-npc.bin: $(RISCV_TESTS_ISA)/rv32mi/%.S | $(TEST_BUILD_DIR)
	@echo "Compiling rv32mi-$*"
	$(CC) -march=rv32im_zicsr -mabi=ilp32 -static -mcmodel=medany \
		-nostdlib -nostartfiles \
		-I$(TEST_ENV) -I$(RISCV_TESTS_ISA)/macros/scalar \
		-T $(TEST_ENV)/link.ld \
		$< -o $(TEST_BUILD_DIR)/rv32mi-$*.elf
	$(OBJCOPY) -S -O binary $(TEST_BUILD_DIR)/rv32mi-$*.elf $@

$(TEST_BUILD_DIR):
	mkdir -p $(TEST_BUILD_DIR)

$(LOG_DIR):
	mkdir -p $(LOG_DIR)

# Run all tests
test-all: sim $(addprefix test-, $(ALL_TESTS))
	@echo ""
	@echo "=== All tests completed ==="
	@PASS=$$(grep -l "HIT GOOD TRAP" $(LOG_DIR)/*.log 2>/dev/null | wc -l); \
	FAIL=$$(grep -l "HIT BAD TRAP\|ABORT" $(LOG_DIR)/*.log 2>/dev/null | wc -l); \
	TOTAL=$$(ls $(LOG_DIR)/*.log 2>/dev/null | wc -l); \
	echo "Results: $$PASS passed, $$FAIL failed, $$TOTAL total"; \
	echo "Logs in $(LOG_DIR)/"

# Run only rv32ui tests
test-ui: sim $(addprefix test-rv32ui-, $(RV32UI_TESTS))
	@echo "=== RV32UI tests completed ==="

# Run only rv32um tests
test-um: sim $(addprefix test-rv32um-, $(RV32UM_TESTS))
	@echo "=== RV32UM tests completed ==="

# Run only rv32mi tests
test-mi: sim $(addprefix test-rv32mi-, $(RV32MI_TESTS))
	@echo "=== RV32MI tests completed ==="

# ===== AM-Kernels Tests =====
AM_TESTS_DIR = ../am-kernels/tests
AM_ARCH = riscv32-npc

test-am: sim
	@echo "=== Running am-kernels cpu-tests ==="
	@$(MAKE) -C $(AM_TESTS_DIR)/cpu-tests ARCH=$(AM_ARCH) CROSS_COMPILE=$(CROSS_COMPILE)- run
	@echo "=== Running am-kernels alu-tests ==="
	@$(MAKE) -C $(AM_TESTS_DIR)/alu-tests ARCH=$(AM_ARCH) CROSS_COMPILE=$(CROSS_COMPILE)- run
	@echo "=== Running am-kernels am-tests ==="
	@$(MAKE) -C $(AM_TESTS_DIR)/am-tests ARCH=$(AM_ARCH) CROSS_COMPILE=$(CROSS_COMPILE)- run
	@echo "=== All am-kernels tests completed ==="

# ===== RT-Thread =====
RTT_DIR = ../rt-thread-am
RTT_BIN = $(RTT_DIR)/build/rtthread.bin

# Build RT-Thread
rtt:
	$(MAKE) -C $(RTT_DIR)

# Run RT-Thread on NPC
rtt-run: sim rtt
	@echo "=== Running RT-Thread on NPC ==="
	$(NPC_BIN) $(RTT_BIN) -b

# ===== Common targets =====
wave:
	gtkwave simx.vcd

clean:
	rm -rf obj_dir
	rm -rf $(TEST_BUILD_DIR)
	rm -f simx.vcd wave.vcd

.PHONY: all sim run test-all test-ui test-um test-mi test-am rtt rtt-run wave clean
