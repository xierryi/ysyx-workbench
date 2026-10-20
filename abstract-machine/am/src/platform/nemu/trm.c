#include <am.h>
#include <nemu.h>

extern char _heap_start;
int main(const char *args);

Area heap = RANGE(&_heap_start, PMEM_END);
static const char mainargs[MAINARGS_MAX_LEN] = TOSTRING(MAINARGS_PLACEHOLDER); // defined in CFLAGS

void putch(char ch) {
  outb(SERIAL_PORT, ch);
}

void halt(int code) {
  nemu_trap(code);

  // should not reach here
  while (1);
}

void _trm_init() {
  // char vendorid[5];
  // int archid;
  // asm volatile("csrr %0, mvendorid" : "=r"(vendorid));
  // asm volatile("csrr %0, marchid" : "=r"(archid));
  // printf("id:%s_%d",vendorid,archid);
  int ret = main(mainargs);
  halt(ret);
}
