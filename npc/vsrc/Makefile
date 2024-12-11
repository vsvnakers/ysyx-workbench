
file ?= default.v # 默认值

TOP_MODULE = top
VSRC_DIR   = vsrc

# 检索当前目录中所有的 Verilog 文件
VERILOG_FILES := $(wildcard *.v)            # wildcard 是 Makefile 中的内置函数
VERILOG_FILE  := $(shell find . -name "*".v) # 使用Shell命令 $(shell ……)

test:
	@if [ -z "$(file)" ]; then \
		echo "wrong" ; \
		exit 1; \
	fi

	verilator --lint-only $(file)

hello:
	@echo "正在检查文件:$(text)"

# 目标：检查所有 Verilog 文件
lint:
	@ # 检查是否有verilog 文件
	@if [ -z "$(VERILOG_FILES)" ]; then \
		echo " 未找到任何 Verilog 文件！"; \
		exit 1; \
	fi
	@ # 运行verilator
	@for file in $(VERILOG_FILES); do \
		echo "checking : $$file"; \
		verilator --lint-only $$file; \
	done



# 输出 Makefile 所有的可执行命令
list:
	@echo "Available targets:"
	@grep -E '^[a-zA-Z0-9_-]+:.*$$' $(MAKEFILE_LIST) | awk -F: '{print $$1}'


lx:
	verilator --lint-only --top-module $(TOP_MODULE) *.v
################################################
#		make -n [option] 和 make --dry-run [option]
#		强制打印但不执行

