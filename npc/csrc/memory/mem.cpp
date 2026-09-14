#include <stdio.h>
#include <stdint.h>
#include <sys/time.h>
#include <math.h>
#include "mem.h"
#include <assert.h>

char *img_file = NULL;
uint8_t pmem[65535000];

void load_img(int argc, char** argv) {
  img_file = argv[1];
  if(img_file == NULL) {
    printf("Error loading img 1.\n");
  }
  FILE *fp = fopen(img_file, "rb");
  if(fp == NULL) {
    printf("Error: Cannot open file %s\n", img_file);
    return;
  }
  fseek(fp, 0, SEEK_END);
  long size = ftell(fp);
  
  if(fp) printf("The image is %s, size = %ld", img_file, size);
  else printf("Error loading img.\n");

  fseek(fp, 0, SEEK_SET);
  int ret = fread(pmem, size, 4, fp);

  fclose(fp);
}

static uint8_t *gest_to_host(uint32_t paddr) {
  return pmem + paddr - CONFIG_MBASE;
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
    case 4: printf("11111111data:%x\t addr=%lx\n", data, (uint8_t *)addr - (uint8_t *)pmem);*(uint32_t *)addr = data; break;
    default: assert(0); break;
  }
  printf("222222222222:%x\n", pmem[*(uint32_t *)addr - CONFIG_MBASE]);
}

static uint32_t pmem_read(uint32_t addr, int len) {
  uint32_t ret = host_read(gest_to_host(addr), len);
  return ret;
}

uint32_t paddr_read(int raddr, int len) {
 if(raddr == RTC_ADDR || raddr == (RTC_ADDR + 4)) {
    struct timeval now;
    gettimeofday(&now, NULL); 

    uint64_t us = now.tv_sec * 1000000 + now.tv_usec;
    if(raddr == RTC_ADDR) return (uint32_t)us;
    if(raddr == RTC_ADDR + 4) return  (uint32_t)(us >> 32);
  }
  uint32_t data;
  data = pmem_read(raddr, len);
  // printf("C:raddr=0x%x\n",raddr);
  // printf("C:data=0x%x\n",data);
  return data;
}
// static uint32_t pmem_
// load inst api
extern "C" int vaddr_read(int raddr, int len) {
  
  // return paddr_read(raddr, len); // avoid any shift in RTL
  return pmem[raddr - CONFIG_MBASE];
}

extern "C" int vaddr_ifetch(int raddr, int len) {
  
  return paddr_read(raddr, len); // avoid any shift in RTL
}
// store inst api
extern "C" void pmem_write(int waddr, int wdata, char wmask) {
  // 总是往地址为`waddr & ~0x3u`的4字节按写掩码`wmask`写入`wdata`
  // `wmask`中每比特表示`wdata`中1个字节的掩码,
  // 如`wmask = 0x3`代表只写入最低2个字节, 内存中的其它字节保持不变

  printf("C:wdata:%x\n",wdata);
  /* SERIAL PART */
  static int call_count_2 = 0; // call_count_2 is strange!! TO FIX ME
  if(waddr == SERIAL_ADDR) 
  { 
    if(call_count_2 > 1) call_count_2 = 0; 
    else call_count_2 ++;
    // printf("call_count:%d\n",call_count);
    if(!call_count_2)
    putchar(wdata);   
    return;
  }

  unsigned wmask_buf = wmask;
  unsigned char wmask_byte[4];
  /* hex to binary */
  wmask_byte[3] = (wmask_buf / 8) * 0xFF; wmask_buf = wmask_buf % 8;
  wmask_byte[2] = (wmask_buf / 4) * 0xFF; wmask_buf = wmask_buf % 4;
  wmask_byte[1] = (wmask_buf / 2) * 0xFF; wmask_buf = wmask_buf % 2;
  wmask_byte[0] = (wmask_buf)     * 0xFF;

  /* get bit mask */
  int wmask_4byte = (wmask_byte[3] << 24) + (wmask_byte[2] << 16) + (wmask_byte[1] << 8) + wmask_byte[0]; 
  char one_pos = log2(wmask & -wmask);
  // printf("waddr:%x\twaddr - CONFIG_MBASE:%x\n", waddr, waddr - CONFIG_MBASE);
  // pmem[(waddr - CONFIG_MBASE) >> 2] = (pmem[(waddr - CONFIG_MBASE) >> 2] & ~wmask_4byte) | ((wdata << one_pos * 8) & wmask_4byte);
  // pmem[(waddr - CONFIG_MBASE)] = (pmem[(waddr - CONFIG_MBASE)] & ~wmask_4byte) | ((wdata << one_pos * 8) & wmask_4byte);
  host_write(gest_to_host(waddr), 4, wdata);
  
  printf("C:wmask:%x\n",wmask);
  printf("C:pmem(%x):%x\n",waddr, pmem[(waddr - CONFIG_MBASE)]);
  printf("C:pmem(%x):%x\n",waddr, pmem[(waddr - CONFIG_MBASE + 1)]);
  printf("C:pmem(%x):%x\n",waddr, pmem[(waddr - CONFIG_MBASE + 2)]);
  printf("C:pmem(%x):%x\n",waddr, pmem[(waddr - CONFIG_MBASE + 3)]);
}



// uint32_t paddr_read(uint32_t addr, int len) {
//   if(addr >= CONFIG_MBASE) { // in range figure
//   }
// }