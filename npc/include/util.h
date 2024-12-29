#ifndef UTILS_H
#define UTILS_H

#include <cstdio>
#include <cstdarg>
#include <cstdlib>
#include <stdio.h>
#include <stdarg.h>
#include "common.h"

// ----------- state -----------

enum { NPC_RUNNING, NPC_STOP, NPC_END, NPC_ABORT, NPC_QUIT };

typedef struct {
  int state;
  uint32_t halt_pc;   // 表示模拟器终止时的程序计数器
  uint32_t halt_ret; // 表示程序终止时的返回码
} NPCState;

extern NPCState npc_state;



// inline void panic(const char *fmt, ...) {
//     va_list args;
//     va_start(args, fmt);
//     vfprintf(stderr, fmt, args);
//     va_end(args);
//     abort();
// }

// inline void Log(const char *fmt, ...) {
//     va_list args;
//     va_start(args, fmt);
//     vprintf(fmt, args);  // 格式化输出到标准输出
//     printf("\n");
//     va_end(args);
// }

// inline void Assert(int condition, const char *fmt, ...) {
//     if (!condition) {
//         va_list args;
//         va_start(args, fmt);
//         vfprintf(stderr, fmt, args); // 打印错误信息到标准错误输出
//         fprintf(stderr, "\n");
//         va_end(args);
//         exit(EXIT_FAILURE); // 终止程序
//     }
// }

// ----------- log ----------- ANSI转义码
 
#define ANSI_FG_BLACK   "\33[1;30m"
#define ANSI_FG_RED     "\33[1;31m"
#define ANSI_FG_GREEN   "\33[1;32m"
#define ANSI_FG_YELLOW  "\33[1;33m"
#define ANSI_FG_BLUE    "\33[1;34m"
#define ANSI_FG_MAGENTA "\33[1;35m"
#define ANSI_FG_CYAN    "\33[1;36m"
#define ANSI_FG_WHITE   "\33[1;37m"
#define ANSI_BG_BLACK   "\33[1;40m"
#define ANSI_BG_RED     "\33[1;41m"
#define ANSI_BG_GREEN   "\33[1;42m"
#define ANSI_BG_YELLOW  "\33[1;43m"
#define ANSI_BG_BLUE    "\33[1;44m"
#define ANSI_BG_MAGENTA "\33[1;35m"
#define ANSI_BG_CYAN    "\33[1;46m"
#define ANSI_BG_WHITE   "\33[1;47m"
#define ANSI_NONE       "\33[0m"

#define ANSI_FMT(str, fmt) fmt str ANSI_NONE


#endif