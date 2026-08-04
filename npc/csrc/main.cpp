#include <stdio.h>

int main() {
  while(1) {
    top->inst = pmem_read(top->pc);
    top->eval();
  }
  printf("Hello, ysyx!\n");
  return 0;
}
