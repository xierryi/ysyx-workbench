#ifndef __MEM_H__
#define __MEM_H__

void load_img(int argc, char** argv);

int pmem_read(int raddr);

void pmem_write(int waddr, int wdata, char wmask); 

#endif
