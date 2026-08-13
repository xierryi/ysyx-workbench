#include <am.h>
#include <klib.h>
#include <klib-macros.h>
#include <stdarg.h>

#if !defined(__ISA_NATIVE__) || defined(__NATIVE_USE_KLIB__)

static int fmt2sting(char *str, const char *fmt, ...) {
  char *p = str;
  int str_len = 0;
  int d;
  char *s;
  va_list ap;

  va_start(ap, fmt);
  while (*fmt)
    switch (*fmt)
    {
    case '%'://"%" prefix match
      switch (*(fmt + 1))
      {
      case '\0':
        return str_len;
        break;
      case 's':
        s = va_arg(ap, char *);
        strcat(str, s);
        fmt += 2;
        str_len += strlen(s);
        p += strlen(s);
        break;
      case 'd':
        d = va_arg(ap, int);
        fmt += 2;
        if(d < 0) {
          *p++ = '-'; 
          d = -d;
          str_len ++;
        }
        char buf[20] = {};
        int i;
        for (i = 0; d; i++)
        {
            buf[i] = d % 10 + 48;
            d /= 10;
        }
        for (; i > 0; i--)
        {
            *p++ = buf[i - 1];
        }
        break;
      default:
        str_len ++;
        *p++ = *fmt ++;
        break;
      }
      break;
    default:
      str_len ++;
      *p++ = *fmt ++;
      break;
    }
  *p = '\0';
  return str_len;
  va_end(ap);
}

int printf(const char *fmt, ...) {
  int str_len = 0;
  char buf[200]; 
  fmt2sting(buf, fmt);
  for (const char *p = buf; *p; p++) putch(*buf);
  return str_len;
}

int vsprintf(char *out, const char *fmt, va_list ap) {
  panic("Not implemented");
}

int sprintf(char *out, const char *fmt, ...) {
  int str_len = 0;
  str_len = fmt2sting(out, fmt);
  return str_len;
}

int snprintf(char *out, size_t n, const char *fmt, ...) {
  panic("Not implemented");
}

int vsnprintf(char *out, size_t n, const char *fmt, va_list ap) {
  panic("Not implemented");
}

#endif
