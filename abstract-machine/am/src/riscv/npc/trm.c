#include <am.h>
#include <klib-macros.h>
#include <klib.h>

extern char _heap_start;
int main(const char *args);

extern char _pmem_start;
#define PMEM_SIZE (128 * 1024 * 1024)
#define PMEM_END  ((uintptr_t)&_pmem_start + PMEM_SIZE)

#define SERIAL_PORT 0x10000000U

Area heap = RANGE(&_heap_start, PMEM_END);
static const char mainargs[MAINARGS_MAX_LEN] = TOSTRING(MAINARGS_PLACEHOLDER); // defined in CFLAGS

void putch(char ch) {
  volatile char *serial_port = (char *)SERIAL_PORT;
  *serial_port = ch;
}

void halt(int code) {
  asm volatile ("mv a0, %0; ebreak" : :"r"(code));

  while (1);
}

void _trm_init() {
  // uint32_t vendorid;
  // uint32_t archid;
  // asm volatile ("csrr %0, mcycle" : "=r"(vendorid));
  // asm volatile ("csrr %0, marchid" : "=r"(archid));
  // printf("id:%s_%d",vendorid,archid);
  int ret = main(mainargs);
  halt(ret);
}
