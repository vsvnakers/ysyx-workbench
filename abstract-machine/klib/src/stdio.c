#include <am.h>
#include <klib.h>
#include <klib-macros.h>
#include <stdarg.h>

#if !defined(__ISA_NATIVE__) || defined(__NATIVE_USE_KLIB__)

int printf(const char *fmt, ...) {
  char buffer[1024];
  va_list ap;
  va_start(ap, fmt);
  int dst = vsprintf(buffer, fmt, ap);
  putstr(buffer);
  va_end(ap);
  return dst;
  //panic("Not implemented");
}

int vsprintf(char *out, const char *fmt, va_list ap) {
  //panic("Not implemented");
  int len = 0; 
  char buf[128];
  while(*fmt != '\0')
  {
    switch(*fmt)
    {
      case '%':
      {
        fmt++;
        switch(*fmt)
        {
          case 'd':
          {
            int num_len;
            int val = va_arg(ap, int); // int化
            if(val == 0) out[len++] = '0';
            if(val <  0){out[len++] = '-'; val = -val;}
            for(num_len = 0; val > 0; num_len++)
              buf[num_len] = val % 10 + '0', val /= 10;
            for(int i = num_len - 1; i >= 0; i--)
              out[len++] = buf[i];
            break;
          }
          case 's':
          {
            const char *str = va_arg(ap, const char *);
            while(*str != '\0')
              out[len++] = *str++;
            break;
          }
          case 'c':
				  {
            char ch= (char)va_arg(ap,int);
				    out[len]=ch;
				    len++;
				    break;
          }
        }
        break;
      }
      case '\n':
      {
        out[len++] = '\n';
        break;
      }
      case '\r':
      {
        out[len++] = '\r';
        break;
      }
      case '\t':
      {
        out[len++] = '\t';
        break;
      }
      default:
      {
        out[len++] = *fmt;
        break;
      }
    }
    fmt++;
  }
  out[len] = '\0';
  return len;
}

int sprintf(char *out, const char *fmt, ...) {
  va_list ap;
  va_start(ap, fmt);
  int dst = vsprintf(out, fmt, ap);
  va_end(ap);
  return dst;
  //panic("Not implemented");
}

int snprintf(char *out, size_t n, const char *fmt, ...) {
  va_list pArgs;
  va_start(pArgs, fmt);
  return vsnprintf(out, n, fmt, pArgs);
}

int vsnprintf(char *out, size_t n, const char *fmt, va_list ap) {
  panic("Not implemented");
}

#endif
