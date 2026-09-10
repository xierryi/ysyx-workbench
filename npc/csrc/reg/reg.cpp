#include <stdio.h>

static int reg_vals[16];

const char *regs[] = {
  "$0", "ra", "sp", "gp", "tp", "t0", "t1", "t2",
  "s0", "s1", "a0", "a1", "a2", "a3", "a4", "a5",
};

int size = sizeof(regs) / sizeof(char *);

extern "C" void reg_get_val(int idx, int val) {
  if(idx >= 0 && idx < 16) return reg_vals[idx];
}

void isa_reg_display() {
  for (int i = 0; i < 16; i++)
      printf("%-4s = 0x%08x\n", regs[i], reg_vals[i]); 
}