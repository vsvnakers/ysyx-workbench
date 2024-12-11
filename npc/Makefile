all:
	@echo "Write this Makefile by your self."

VSRCS = $(shell find $(./vsrc) -name "*.v")
CSRCS = $(shell find $(./csrc) -name "*.c")


sim:
	$(call git_commit, "sim RTL") # DO NOT REMOVE THIS LINE!!!
	@echo $(VSRCS)
	verilator --trace --cc --exe --build\
	--top-module top\
	
		

wave:
	./obj_dir/Vtop
	gtkwave wave.vcd


clean:
	rm -rf obj_dir
	rm -f wave.vcd
include ../Makefile
