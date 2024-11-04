#include <am.h>
#include <klib.h>
#include <klib-macros.h>

#if !defined(__ISA_NATIVE__) || defined(__NATIVE_USE_KLIB__)
static unsigned long int next = 1;

int rand(void) {
  // RAND_MAX assumed to be 32767
  next = next * 1103515245 + 12345;
  return (unsigned int)(next/65536) % 32768;
}

void srand(unsigned int seed) {
  next = seed;
}

int abs(int x) {
  return (x < 0 ? -x : x);
}

int atoi(const char* nptr) {
  int x = 0;
  while (*nptr == ' ') { nptr ++; }
  while (*nptr >= '0' && *nptr <= '9') {
    x = x * 10 + *nptr - '0';
    nptr ++;
  }
  return x;
}

static char* start_addr;
static bool init_flag = 0;
void *malloc(size_t size) {
  // On native, malloc() will be called during initializaion of C runtime.
  // Therefore do not call panic() here, else it will yield a dead recursion:
  //   panic() -> putchar() -> (glibc) -> malloc() -> panic()
//#if !(defined(__ISA_NATIVE__) && defined(__NATIVE_USE_KLIB__))
#if !defined(__ISA_NATIVE__) || defined(__NATIVE_USE_KLIB__)
  // panic("Not implemented");
  if(!init_flag) {
  	start_addr = (void*)ROUNDUP(heap.start, 8);
	init_flag = true;
  }
  size = (size_t)ROUNDUP(size, 8);
  char* old = start_addr;
  start_addr += size;

#endif
  return old;
}

void free(void *ptr) {
}

#endif

/*
#define MEMORY_POOL_SIZE 1024 * 1024  // 定义一个1MB的内存池
static char memory_pool[MEMORY_POOL_SIZE]; // 静态内存池
static void *free_ptr = memory_pool;       // 指向下一个可用的空闲内存块

void *malloc(size_t size) {
    if ((char*)free_ptr + size > MEMORY_POOL_SIZE) {
        // 如果超出了内存池的大小，返回 NULL
        return NULL;
    }
    
    // 返回当前空闲指针并移动到下一段空闲内存
    void *ptr = free_ptr;
    free_ptr = (char*)free_ptr + size;
    return ptr;
}

void free(void *ptr) {
    // 简单的内存分配器无法回收内存（为简化不做回收）
}


*/

