all:
	@echo "Write this Makefile by your self."

VSRCS = $(shell find $(./vsrc) -name "*.v")
CSRCS = $(shell find $(./csrc) -name "*.cpp")
HSRCS = $(shell find $(./include) -name "*.h")

# -m32：强制编译和链接为 32 位代码。
#-fPIC：生成位置无关代码，便于重定位。
#-fuse-ld=ld：使用 GNU 链接器，保证兼容性。

CFLAGS += -fPIC -mcmodel=large
LDFLAGS += -fuse-ld=lld -mcmodel=large -Wl,--no-relax

INCLUDE = -I./include

sim:
	$(call git_commit, "sim RTL") # DO NOT REMOVE THIS LINE!!!
	@echo $(VSRCS)
	verilator --trace --cc --exe --build \
	--top-module ysyx_23060319_top \
	$(INCLUDE) $(VSRCS) $(CSRCS) \
	-CFLAGS "$(CFLAGS)" \
	-LDFLAGS "$(LDFLAGS)"
	
hello:
	@echo $(CSRCS)
	@echo $(HSRCS)		

wave:
	./obj_dir/Vtop
	gtkwave wave.vcd


clean:
	rm -rf obj_dir
	rm -f wave.vcd
include ../Makefile
#ysyx_23060319_
