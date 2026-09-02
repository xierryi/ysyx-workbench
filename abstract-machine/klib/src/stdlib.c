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

void *malloc(size_t size) {
  // On native, malloc() will be called during initializaion of C runtime.
  // Therefore do not call panic() here, else it will yield a dead recursion:
  //   panic() -> putchar() -> (glibc) -> malloc() -> panic()
#if !(defined(__ISA_NATIVE__) && defined(__NATIVE_USE_KLIB__))
  if(size == 0) {
    return NULL;
  }
  else {
    static bool is_first_call = true;
    static char *hbrk = NULL; 
    if(is_first_call) { 
      uintptr_t start = ROUNDUP((uintptr_t)heap.start, 4); 
      hbrk = (char *)start;
      is_first_call = false;
    }
    size = (size_t)ROUNDUP(size, 4);
    char *old = hbrk;
    hbrk += size;
    assert((uintptr_t)heap.start <= (uintptr_t)hbrk && (uintptr_t)hbrk < (uintptr_t)heap.end);
    printf("start: 0x%x, size: %d, hbrk: 0x%x, end: 0x%x\n",heap.start, size,hbrk, heap.end);
    for (uintptr_t *p = (uintptr_t *)old; p != (uintptr_t *)hbrk; p ++) {
      *p = 0;
      // if((int)p % 0x100000 == 0) printf("p:0x%08x\n",p);
    }
    printf("11111111111111111111111\n");
    return old;
  }
#endif
  return NULL;
}

void free(void *ptr) {
}

#endif
