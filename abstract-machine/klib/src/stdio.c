#include <am.h>
#include <klib.h>
#include <klib-macros.h>
#include <stdarg.h>

#if !defined(__ISA_NATIVE__) || defined(__NATIVE_USE_KLIB__)

int printf(const char *fmt, ...) {
  panic("Not implemented");
}

int vsprintf(char *out, const char *fmt, va_list ap) {
  panic("Not implemented");
}

int sprintf(char *out, const char *fmt, ...) {
  va_list ap;
  int str_len = 0;
  int d;
  char *s;

  va_start(ap, fmt);
  while (*fmt)
    switch (*fmt)
    {
    case '\0':
      return str_len;
      break;
    case '%'://"%" prefix match
      switch (*(fmt + 1))
      {
      case '\0':
        return str_len;
        break;
      case 's':
        s = va_arg(ap, char *);
        strcat(out, s);
        str_len += strlen(s);
        break;
      case 'd':
        d = va_arg(ap, int);
        if(d < 0) {
          *out ++ = '-'; 
          d = -d;
          str_len ++;
        }
        while(d)
        {
          *out ++ = d % 10 + 48;
          d /= 10;
          str_len ++;
        }
        break;
      default:
        str_len ++;
        *out ++ = *fmt ++;
        break;
      }
    default:
      str_len ++;
      *out ++ = *fmt ++;
      break;
    }
  va_end(ap);
  return 0;
}

int snprintf(char *out, size_t n, const char *fmt, ...) {
  panic("Not implemented");
}

int vsnprintf(char *out, size_t n, const char *fmt, va_list ap) {
  panic("Not implemented");
}

#endif
