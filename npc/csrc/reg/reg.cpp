#include <stdio.h>

const char *regs[] = {
  "$0", "ra", "sp", "gp", "tp", "t0", "t1", "t2",
  "s0", "s1", "a0", "a1", "a2", "a3", "a4", "a5",
};

int size = sizeof(regs) / sizeof(char *);

extern "C" int reg_get_val(int idx) {
    return regs[idx];
}

void isa_reg_display() {
     
}