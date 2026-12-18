#include <stdio.h>
#include <stdint.h>
#include <sys/time.h>
#include <math.h>
#include "mem.h"
#include <assert.h>
#include "../monitor/trace/itrace.h"
#include "../monitor/trace/mtrace.h"
#include "../cpu/cpu.h"

extern bool g_print_step;

char *img_file = NULL;
static uint8_t pmem[CONFIG_MSIZE];
static uint8_t flash[] = {
    0x10, 0x00, 0x07, 0xb7,
    0x04, 0x10, 0x07, 0x13,
    0x00, 0xe7, 0x80, 0x23,
    0x00, 0xa0, 0x07, 0x13,
    0x00, 0xe7, 0x80, 0x23,
    0x00, 0x00, 0x80, 0x67 
};

int load_img(int argc, char** argv) {
  img_file = argv[1];
  if(img_file == NULL) {
    printf("Error loading img 1.\n");
    return 4096;
  }
  FILE *fp = fopen(img_file, "rb");
  if(fp == NULL) {
    printf("Error: Cannot open file %s\n", img_file);
    return 1;
  }
  fseek(fp, 0, SEEK_END);
  long size = ftell(fp);
  
  if(fp) printf("The image is %s, size = %ld\n", img_file, size);
  else printf("Error loading img.\n");

  fseek(fp, 0, SEEK_SET);
  int ret = fread(pmem, 1, size, fp);

  fclose(fp);
  return size;
}

uint8_t *guest_to_host(uint32_t paddr) {
  return pmem + paddr - CONFIG_MBASE;
} 

uint8_t *guest_to_host_sram(uint32_t paddr) {
  return pmem + paddr - 0x0f000000;
} 

uint8_t *guest_to_host_flash(uint32_t paddr) {
  return pmem + paddr;
} 

static inline uint32_t host_read(void *addr, int len) {
  switch (len)
  {
    case 1: return *(uint8_t *)addr; break;
    case 2: return *(uint16_t *)addr; break;
    case 4: return *(uint32_t *)addr; break;
    default: assert(0); break;
  }
}

static inline void host_write(void *addr, int len, uint32_t data) {
  switch (len)
  {
    case 1: *(uint8_t *)addr = data; break;
    case 2: *(uint16_t *)addr = data; break;
    case 4: *(uint32_t *)addr = data; break;
    default: assert(0); break;
  }
}

static uint32_t pmem_read(uint32_t addr, int len) {
  if(addr >= 0x0f000000 && addr < 0x0f002000) {
    uint32_t ret = host_read(guest_to_host_sram(addr), len);
    return ret;
  }
  // uint32_t ret = host_read(guest_to_host_flash(addr), len);
  uint32_t ret = host_read(guest_to_host(addr), len);
  return ret;
}

uint32_t paddr_read(int raddr, int len) {
//  if(raddr == RTC_ADDR || raddr == (RTC_ADDR + 4)) {
//     struct timeval now;
//     gettimeofday(&now, NULL); 

//     uint64_t us = now.tv_sec * 1000000 + now.tv_usec;
//     if(raddr == RTC_ADDR) return (uint32_t)us;
//     if(raddr == RTC_ADDR + 4) return  (uint32_t)(us >> 32);
//   }
  uint32_t data;
  data = pmem_read(raddr, len);
  // printf("C:raddr=0x%x\n",raddr);
  // printf("C:data=0x%x\n",data);
  return data;
}
// static uint32_t pmem_
// load inst api
extern "C" int vaddr_read(int raddr, int len) {
  uint32_t data = paddr_read(raddr, len);
  static int call_count_2 = 0; 
  if(g_print_step) {
    if(call_count_2 > 1) call_count_2 = 0; 
    else call_count_2 ++;
    if(call_count_2 == 0) mtrace_output(raddr, data, len, READ_MODE);
  }
  #ifdef CONFIG_ITRACE
  if(g_print_step)
  itrace_output(data, raddr);
  #endif
  return data; // avoid any shift in RTL
  // return pmem[raddr - CONFIG_MBASE];
}

extern "C" int vaddr_ifetch(int raddr, int len) {
  int inst = paddr_read(raddr, len);
  #ifdef CONFIG_ITRACE
  if(g_print_step)
  itrace_output(inst, raddr);
  #endif
  return inst; // avoid any shift in RTL
}
// store inst api
extern "C" void vaddr_write(int waddr, int wdata, int len) {
  // 总是往地址为`waddr & ~0x3u`的4字节按写掩码`wmask`写入`wdata`
  // `wmask`中每比特表示`wdata`中1个字节的掩码,
  // 如`wmask = 0x3`代表只写入最低2个字节, 内存中的其它字节保持不变

  // printf("C:waddr:%x\n",waddr);
  /* SERIAL PART */
  // if(waddr == SERIAL_ADDR) 
  // { 
  //   putchar(wdata); // will buffer in stdout!  
  //   fflush(stdout); // send out ch in buffer
  //   return;
  // }

  // unsigned wmask_buf = wmask;
  // unsigned char wmask_byte[4];
  // /* hex to binary */
  // wmask_byte[3] = (wmask_buf / 8) * 0xFF; wmask_buf = wmask_buf % 8;
  // wmask_byte[2] = (wmask_buf / 4) * 0xFF; wmask_buf = wmask_buf % 4;
  // wmask_byte[1] = (wmask_buf / 2) * 0xFF; wmask_buf = wmask_buf % 2;
  // wmask_byte[0] = (wmask_buf)     * 0xFF;

  // /* get bit mask */
  // int wmask_4byte = (wmask_byte[3] << 24) + (wmask_byte[2] << 16) + (wmask_byte[1] << 8) + wmask_byte[0]; 
  // char one_pos = log2(wmask & -wmask);
  // printf("waddr:%x\twaddr - CONFIG_MBASE:%x\n", waddr, waddr - CONFIG_MBASE);
  // pmem[(waddr - CONFIG_MBASE) >> 2] = (pmem[(waddr - CONFIG_MBASE) >> 2] & ~wmask_4byte) | ((wdata << one_pos * 8) & wmask_4byte);
  // pmem[(waddr - CONFIG_MBASE)] = (pmem[(waddr - CONFIG_MBASE)] & ~wmask_4byte) | ((wdata << one_pos * 8) & wmask_4byte);
  host_write(guest_to_host(waddr), len, wdata);
  if(g_print_step) {
    mtrace_output(waddr, wdata, len, WRITE_MODE);
  }
}

extern "C" void flash_read(int32_t addr, int32_t *data) { 
  // assert(0);
  uint32_t raw_data;
  raw_data = host_read(guest_to_host_flash(addr), 4);
  *data =  __builtin_bswap32(raw_data);
  // *data = pmem_read(addr, 4);
  // if(addr <= 0x124) {
  //   itrace_output(*data, addr + CONFIG_MBASE);
  // }
}
extern "C" void mrom_read(int32_t addr, int32_t *data) { 
  assert(0);
  *data = pmem_read(addr, 4);
  #ifdef CONFIG_ITRACE
  if(addr <= 0x200000ec) {
    itrace_output(*data, addr);
  }
  #endif
  // assert(0);
}

static uint8_t psram[4 * 1024 * 1024]; 

extern "C" void psram_read(int32_t addr, int32_t *data) { 
  uint32_t raw_data;
  raw_data = *(uint32_t *)(psram + addr);
  *data = __builtin_bswap32(raw_data);
  // #ifdef CONFIG_ITRACE
  // if(addr <= 0x200000ec) {
  //   itrace_output(*data, addr);
  // }
  // #endif
}

extern "C" void psram_write(int32_t addr, int32_t data) { 
  uint32_t swap_data;
  swap_data =  __builtin_bswap32(data);
  *(uint32_t *)(psram + addr) = swap_data;
  printf("%08x: %08x\n", addr, swap_data);
  // #ifdef CONFIG_ITRACE
  // if(addr <= 0x200000ec) {
  //   itrace_output(*data, addr);
  // }
  // #endif
}