#ifndef __COMMON_H__
#define __COMMON_H__

#include <stdint.h>
#include <stddef.h>
#include <stdbool.h>
#include <assert.h>
#include <stdio.h>
#include <string.h>

#include <getopt.h>

#include "macro.h"
#include "util.h"
#include "mem.h"
#include "config.h"
#include "cpu.h"
#include "ifetch.h"
#include "debug.h"
#include "sdb.h"

// 自定义类型定义
typedef uint32_t word_t;  // 32位宽度类型
typedef int32_t sword_t;  // 32位有符号类型
typedef uint32_t paddr_t; // 物理地址类型
typedef uint32_t vaddr_t; // 虚拟地址类型
typedef word_t vaddr_t;

#define FMT_WORD MUXDEF(CONFIG_ISA64, "0x%016" PRIx64, "0x%08" PRIx32)

void init_log(const char *log_file);

int is_exit_status_bad();
void npc_init_monitor(int argc, char **argv);

int parse_args(int argc, char **argv);
void init_rand();
void init_log(const char *log_file);
void init_mem();

void init_npc();
void init_sdb();

void sdb_mainloop();

int is_exit_status_bad();

#endif // __COMMON_H__
