#include <isa.h>
#include "local-include/sr.h"

const int srs_addr[] = {
    0x341, 0x305, 0x300, 0x342
};

const char *srs_name[] = {
  "mepc", "mtvec", "mstatus", "mcause"
};

int sr_addr_to_idx(int addr) {
  int valid_addr = 0;
  int idx = 0;
  for(; idx < 4; idx ++) {
    if(addr == srs_addr[idx]) {
        valid_addr = 1;
        break;
    }
  }
  assert(valid_addr == 1);
  return idx;
}