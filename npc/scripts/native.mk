

-include $(NPC_HOME)/../Makefile
include $(NPC_HOME)/scripts/build.mk

# Some convenient rules

override ARGS ?= --log=$(BUILD_DIR)/npc-log.txt


#Command to execute NPC
IMG ?=
NPC_EXEC := $(BINARY) $(IMG)

run:
	@echo "NPC -> try to run"
	$(NPC_EXEC)




.PHONY: run