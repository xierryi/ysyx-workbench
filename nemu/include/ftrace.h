#ifndef __FTRACE_H__
#define __FTRACE_H__

typedef struct{
  uint32_t name_idx;
  uint32_t start_addr;
  uint32_t end_addr;
  uint8_t name_str[20];
} elf_func;

void load_elf(char * elf_file);

#endif
