all:
	@echo "Write this Makefile by your self."

VERILATOR = verilator

CROSS_COMPILE := riscv64-unknown-elf
CXX := $(CROSS_COMPILE)-g++
CC  := $(CROSS_COMPILE)-gcc
LD  := $(CROSS_COMPILE)-ld

VSRCS = $(shell find $(./vsrc) -name "*.v")
CSRCS = $(shell find $(./csrc) -name "*.cpp")
HSRCS = $(shell find $(./include) -name "*.h")

TOP_MODULE := ysyx_23060319_top
# -m32：强制编译和链接为 32 位代码。
#-fPIC：生成位置无关代码，便于重定位。
#-fuse-ld=ld：使用 GNU 链接器，保证兼容性。

# CPPFLAGS += -MMD -MP

# # Compile in Verilator runtime debugging, so +verilator+debug works
# CPPFLAGS += -DVL_DEBUG=1


# CFLAGS = $(CPPFLAGS)
CFLAGS += -Wall --std=c++14 -O2 
#CFLAGS += -MMD -MP
#CFLAGS += -DVL_DEBUG=1

#LDFLAGS += -L/usr/lib -L/usr/lib/llvm-14 -lreadline -static
LDFLAGS += -L/usr/lib -L/usr/lib/llvm-14 -lreadline -ltinfo -static
VFLAGS  = -Wall --cc --trace --exe --build -Wno-lint --top-module $(TOP_MODULE)

INCLUDE = -I./include

# sim: clean
# 	$(call git_commit, "sim RTL") # DO NOT REMOVE THIS LINE!!!
# 	@echo $(VSRCS)
# 	CXX=$(CXX) verilator $(VFLAGS) $(VSRCS) $(CSRCS) \
# 	-CFLAGS "$(INCLUDE) $(CFLAGS)" \
# 	-LDFLAGS "$(LDFLAGS)" \

sim: clean
	$(call git_commit, "sim RTL")
	$(VERILATOR) $(VFLAGS) $(CSRCS) $(VSRCS) \
		-CFLAGS "$(INCLUDE) $(CFLAGS)" \
		-LDFLAGS "$(LDFLAGS)" > verilator_build.log 2>&1
	make -C obj_dir -f Vysyx_23060319_top.mk


run: sim
	obj_dir/Vysyx_23060319_top $(IMG) $(ARGS)


hello:
	@echo $(CSRCS)
	@echo $(HSRCS)	
	@echo $(INCLUDE)	

wave:
	./obj_dir/Vtop
	gtkwave wave.vcd


clean:
	rm -rf obj_dir
	rm -f wave.vcd
	rm -rf $(BUILD_DIR)


# include $(NPC_HOME)/scripts/native.mk
#include ../Makefile
#ysyx_23060319_