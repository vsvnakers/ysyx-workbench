#include <klib.h>
#include <klib-macros.h>
#include <stdint.h>

#if !defined(__ISA_NATIVE__) || defined(__NATIVE_USE_KLIB__)

size_t strlen(const char *s) {
  size_t len = 0;
  while(*s++) len++;
  return len;
  //panic("Not implemented");
}

char *strcpy(char *dst, const char *src) {
  assert(dst != NULL || src != NULL);
  char *ori = dst;
  while(*src != '\0') 
  {
    *dst++ = *src++;
  }
  *dst = '\0';
  return ori;
  //panic("Not implemented");
}

char *strncpy(char *dst, const char *src, size_t n) {
  assert(dst != NULL && src != NULL);
  char *ori = dst;
  while(n > 0 && *src != '\0')
  {
    *dst++ = *src++;
    n--;
  }
  while(n > 0)
  {
    *dst++ = '\0';
    n--;
  }
  return ori;
  //panic("Not implemented");
}


char *strcat(char *dst, const char *src) {
  assert(dst != NULL || src != NULL);
  char *ori = dst;
  while(*dst != '\0') dst++;
  while(*src != '\0') *dst++ = *src++;
  *dst = '\0';
  return ori;
  //panic("Not implemented");
}

int strcmp(const char *s1, const char *s2) {
  assert(s1 != NULL || s2 != NULL);
  while(*s1 && *s2 && *s1 == *s2)
  {
    s1++;
    s2++;
  }
  return (unsigned char)*s1 - (unsigned char)*s2;
  //panic("Not implemented");
}

int strncmp(const char *s1, const char *s2, size_t n) {
  assert(s1 != NULL || s2 != NULL);
  while(n > 0 && *s1 && *s2 && *s1 == *s2)
  {
    s1++;
    s2++;
    n--;
  }
  return (unsigned char)*s1 - (unsigned char)*s2;
  //panic("Not implemented");
}

void *memset(void *s, int c, size_t n) {
  unsigned char *p = s;
  while(n--) *p++ = (unsigned char)c;
  return s;
  //panic("Not implemented");
}

void *memmove(void *dst, const void *src, size_t n) {
  assert(dst != NULL || src != NULL);
  char *d = dst;
  const char *s = src;
  if(d < s)
  {
    while(n--) *d++ = *s++;
  }
  else
  {
    d += n;
    s += n;
    while(n--) *--d = *--s;
  }
  return dst;
  //panic("Not implemented"); 内存块复制
}

void *memcpy(void *out, const void *in, size_t n) {
  assert(out != NULL || in != NULL);
  char *d = out;
  const char *s = in;
  while(n--) *d++ = *s++;
  return out;
  //panic("Not implemented");
}

int memcmp(const void *s1, const void *s2, size_t n) {
  assert(s1 != NULL || s2 != NULL);
  char *p1 = (char *)s1;
  char *p2 = (char *)s2;
  while(*p1 && *p2 && n--)
  {
    if(*p1 != *p2) return *p1 - *p2;
    p1++;
    p2++;
  }
  return 0;
  //panic("Not implemented");  
}

#endif
