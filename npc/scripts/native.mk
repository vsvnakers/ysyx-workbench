
-include $(NPC_HOME)/../Makefile
include $(NPC_HOME)/scripts/build.mk

# Some convenient rules

## 此处有difftest

compile_git:
	$(call git_commit, "compile NPC")
$(BINARY):: compile_git

override ARGS ?= --log=$(BUILD_DIR)/npc-log.txt
override ARGS += $(ARGS_DIFF)

#Command to execute NPC
IMG ?=
NPC_EXEC := $(BINARY) $(ARGS) $(IMG)

run-env: $(BINARY) 

run: run-env
	@echo "NPC -> try to run"
	$(call git_commit, "run NPC")
	$(NPC_EXEC)

gdb: run-env
	@echo "NPC -> try to gdb"
	$(call git_commit, "gdb NPC")
	gdb -s $(BINARY) --args $(NPC_EXEC)


.PHONY: run gdb run-env 