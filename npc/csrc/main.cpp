#include <stdio.h>
#include "Vtop.h"
#include "verilated.h"

__uint32_t pmem[] = {
  0x00100093,
  0x00108113,
};

__uint32_t pmem_read(__uint32_t pc) {
  return pmem[pc];
}

// int main() {
//   while(1) {
//     ysyx_20260173_top->inst = pmem_read(ysyx_20260173_top->pc);
//     ysyx_20260173_top->eval();
//   }
//   printf("Hello, ysyx!\n");
//   return 0;
// }

int main(int argc, char** argv) {
  VerilatedContext* contextp = new VerilatedContext;
  contextp->commandArgs(argc, argv);
  Vtop* ysyx_20260173_topp = new Vtop{contextp};
  while(1) {
    ysyx_20260173_topp->inst = pmem_read(ysyx_20260173_topp->pc);
    ysyx_20260173_topp->eval();
  }
  delete ysyx_20260173_top;
  delete contextp;
  return 0;
}