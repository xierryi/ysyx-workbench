#include <stdio.h>
#include <string.h>
#include "../cpu/cpu.h"

const char *regs[] = {
  "$0", "ra", "sp", "gp", "tp", "t0", "t1", "t2",
  "s0", "s1", "a0", "a1", "a2", "a3", "a4", "a5",
};

int size = sizeof(regs) / sizeof(char *);

extern "C" void reg_get_val(int idx, int val, char clk, char wen) {
  static bool is_valid = false; // status val
  static int call_count = 0;
  static int gprs_update_count = 0; // stimulate
  
  call_count ++;  // call once, inc once
  gprs_update_count = call_count / size;  // update all regfiles once, inc once

  printf("111\n");
  // status transfer
  switch (gprs_update_count) {
    case 2: is_valid = true; break;
    case 3: call_count = 0; gprs_update_count = 0; break;
    default: is_valid = false; break;
  }

  if(is_valid && clk && wen)
  if(idx >= 0 && idx < size) {printf("cpu.gpr[2]:%x\n", cpu.gpr[2]);cpu.gpr[idx] = val;} // def
}

void isa_reg_display() {
  printf("pc\t\t0x%-8x\t%-d\n", cpu.pc, cpu.pc);
  for (int i = 0; i < size; i++)
  {
    printf("%s\t\t0x%-8x\t%-d\n",regs[i], cpu.gpr[i], cpu.gpr[i]);
  }
}

uint32_t isa_reg_str2val(const char *s, bool *success) {
  for (int i = 0; i < size; i++)
  {
    if (strcmp(s, regs[i]) == 0) {
      *success = true;
      return cpu.gpr[i];
    }
    else if (strcmp(s, "pc") == 0) {
      *success = true;
      return cpu.pc;
    }
  }
  *success = false;
  return 0;
}