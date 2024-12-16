all:
	@echo "Write this Makefile by your self."

VSRCS = $(shell find $(./vsrc) -name "*.v")
CSRCS = $(shell find $(./csrc) -name "*.c")

INCLUDE = ./include

sim:
	$(call git_commit, "sim RTL") # DO NOT REMOVE THIS LINE!!!
	@echo $(VSRCS)
	verilator --trace --cc --exe --build \
	--top-module ysyx_23060319_top \
	-I$(INCLUDE) $(VSRCS) ./csrc/main.cpp
	
cpp:
	@echo $(CSRCS)		

wave:
	./obj_dir/Vtop
	gtkwave wave.vcd


clean:
	rm -rf obj_dir
	rm -f wave.vcd
include ../Makefile
#ysyx_23060319_
