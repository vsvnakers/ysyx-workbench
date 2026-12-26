#include <am.h>
#include <klib-macros.h>

extern char _heap_start, _stack_bottom;
int main(const char *args);

Area heap = RANGE(&_heap_start, &_stack_bottom);

#ifndef MAINARGS
#define MAINARGS ""
#endif
static const char mainargs[] = MAINARGS;

static volatile unsigned char *const uart = (volatile unsigned char *)0x10000000;

void putch(char ch) {
  while ((uart[5] & 0x20) == 0) {}
  uart[0] = (unsigned char)ch;
}

void halt(int code) {
  asm volatile("mv a0, %0; ebreak" : : "r"(code));
  while (1) {}
}

void _trm_init(void) {
  uart[3] = 0x80;
  uart[0] = 1;
  uart[1] = 0;
  uart[3] = 0x03;
  halt(main(mainargs));
}
