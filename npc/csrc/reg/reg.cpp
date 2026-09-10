#include <stdio.h>
#include "../cpu/cpu.h"

static int reg_vals[16];

const char *regs[] = {
  "$0", "ra", "sp", "gp", "tp", "t0", "t1", "t2",
  "s0", "s1", "a0", "a1", "a2", "a3", "a4", "a5",
};

int size = sizeof(regs) / sizeof(char *);

extern "C" void reg_get_val(int idx, int val) {
  if(idx >= 0 && idx < 16) reg_vals[idx] = val; // def
}

void isa_reg_display() {
  printf("pc\t\t0x%-8x\t%-d\n", cpu.pc, cpu.pc);
  for (int i = 0; i < size; i++)
  {
    printf("%s\t\t0x%-8x\t%-d\n",regs[i], reg_vals[i], reg_vals[i]);
  }
}