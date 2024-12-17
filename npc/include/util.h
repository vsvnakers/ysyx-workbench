#ifndef UTILS_H
#define UTILS_H

#include <cstdio>
#include <cstdarg>
#include <cstdlib>

// #define panic(fmt, ...) \
//     do { \

//     } while(0)

inline void panic(const char *fmt, ...) {
    va_list args;
    va_start(args, fmt);
    vfprintf(stderr, fmt, args);
    va_end(args);
    abort();
}

#endif