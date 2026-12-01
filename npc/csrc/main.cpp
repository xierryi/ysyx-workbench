#include <stdio.h>

#include "monitor/sdb/sdb.h"
#include "memory/mem.h"
#include "cpu/cpu.h"
#include "monitor/sdb/expr.h"
#include "monitor/utils/disasm.h"
#include "monitor/trace/ftrace.h"
#include "monitor/difftest/dut.h"

static int difftest_port = 1234;

int main(int argc, char** argv) {
  /* init the verilator config */
  system_init(argc, argv);

  /* argv[1] is $(img).bin file */
  printf("file_img:%s\n",argv[1]);

  /* load $(img).bin */
  long img_size = load_img(argc, argv);

  /* load $(img).elf for ftrace */
  #ifdef CONFIG_FTRACE
  load_elf(argv[2]);
  #endif

  /* load shared object for difftest */
  char *diff_so_file = argv[3];

  printf("so:%s\n",argv[3]);


  /* init the regex for sdb */
  init_regex();

  /* open the batch mode of sdb */
  // sdb_set_batch_mode(); 

  /* init the disasm for itrace */
  #ifdef CONFIG_ITRACE
  init_disasm(); 
  #endif

  /* state initialize */
  printf("123321------------------\n");
  cpu_init();

  /* differential test init */
  #ifdef CONFIG_DIFFTEST
  init_difftest(diff_so_file, img_size, difftest_port);
  #endif

  /* sdb loop */
  sdb_mainloop();

  // while(!contextp->gotFinish())
  // // for(int i=0; i < 40; i ++)
  // {
  //   top->clk = ~top->clk;
  //   top->eval();
  // }

  system_free();

  /* return 0 is good */
  return system_isGoodret();
}
