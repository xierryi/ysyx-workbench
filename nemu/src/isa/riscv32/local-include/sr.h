#ifndef __RISCV_SR_H__
#define __RISCV_SR_H__

#include <common.h>

int sr_addr_to_idx(int addr); 

#define sr(addr) (cpu.sr[sr_addr_to_idx(addr)])

static inline const char* sr_name(int addr) {
  extern const char* srs_name[];
  return srs_name[sr_addr_to_idx(addr)];
}

#endif