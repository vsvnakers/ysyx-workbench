VSRCS = $(shell find $(./vsrc) -name "*.v")
CSRCS = $(shell find $(./csrc) -name "*.cpp")

tt:
	@echo $(VSRCS)
	@echo $(CSRCS)
sim:
	verilator --cc $(VSRCS)

wave: 
	verilator -Wall --trace --exe --build -cc $(CSRCS) $(VSRCS)

waveform: wave
	gtkwave $(./obj_dir) waveform.vcd	

clean:
	rm -r obj_dir

.PHONY: sim wave clean
	
