#ifndef UTILS_H
#define UTILS_H

#include <cstdio>
#include <cstdarg>
#include <cstdlib>
#include <stdio.h>
#include <stdarg.h>
#include "common.h"

inline void panic(const char *fmt, ...) {
    va_list args;
    va_start(args, fmt);
    vfprintf(stderr, fmt, args);
    va_end(args);
    abort();
}
void Log(const char *fmt, ...) {
    va_list args;
    va_start(args, fmt);
    vprintf(fmt, args);  // 格式化输出到标准输出
    printf("\n");
    va_end(args);
}

void Assert(int condition, const char *fmt, ...) {
    if (!condition) {
        va_list args;
        va_start(args, fmt);
        vfprintf(stderr, fmt, args); // 打印错误信息到标准错误输出
        fprintf(stderr, "\n");
        va_end(args);
        exit(EXIT_FAILURE); // 终止程序
    }
}


#endif