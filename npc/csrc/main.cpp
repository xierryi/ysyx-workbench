#include <stdio.h>

#include "Vtop.h"
#include "verilated.h"
#include "svdpi.h"
#include "Vtop__Dpi.h"
#include "monitor/sdb/sdb.h"
#include "memory/mem.h"


// extern int pmem_read(int raddr);

// extern void pmem_write(int waddr, int wdata, char wmask); 

VerilatedContext* contextp = new VerilatedContext;
Vtop* top = new Vtop{contextp};



enum {
  NPC_RUNNING, NPC_STOP, NPC_END
};

int npc_state = NPC_RUNNING;
int npc_halt_ret = 0;
int npc_halt_pc = 0;

/* DPI-C module */
// ebreak implement
#define BOLD  "\033[1m"
#define RED   "\033[31m"
#define GREEN "\033[32m"
#define BLUE  "\033[34m"
#define RESET "\033[0m"

void npc_trap(int pc, int halt_ret) { 
  npc_halt_ret = halt_ret;
  npc_state = NPC_END;
  npc_halt_pc = pc;
  Verilated::gotFinish(true);
}

void system_init(){
  top->clk = 0;
  top->rst_pc = 0;
  top->d_init_pc = CONFIG_MBASE;
  top->eval();
  top->rst_pc = 1;
  top->eval();
  top->rst_pc = 0;
  top->wen_pc = 1;
  top->eval();
}



int main(int argc, char** argv) {
  contextp->commandArgs(argc, argv);

  printf("file_img:%s\n",argv[1]);

  load_img(argc, argv);

  system_init();

  sdb_mainloop();

  // while(!contextp->gotFinish())
  // // for(int i=0; i < 40; i ++)
  // {
  //   top->clk = ~top->clk;
  //   top->eval();
  // }
  delete top;
  delete contextp;

  return (npc_halt_ret == 0) ? 0 : 1;
}

void exec_once() {
  top->clk = ~top->clk;
  top->eval();
  top->clk = ~top->clk;
  top->eval();
}

bool g_print_step = false;
#define MAX_INST_TO_PRINT 10

void cpu_exec(int n) {
  unsigned int n_U = (unsigned int) n;
  g_print_step = (n < MAX_INST_TO_PRINT);
  switch (npc_state) {
    case NPC_END:
      printf("Program execution has ended. To restart the program, exit NEMU and run again.\n");
      return;
    default: npc_state = NPC_RUNNING;
  }
  for (int i = 0; i < n_U; i++)
  {
    exec_once();
    if(npc_state != NPC_RUNNING) break;
  }

  switch (npc_state) {
    case NPC_RUNNING: npc_state = NPC_STOP; break;

    case NPC_END: 
      printf("\n" BOLD BLUE "npc: " RESET);
      switch (npc_halt_ret)
      {
        case 0: printf(BOLD GREEN "HIT GOOD TRAP" RESET); break;
        case 1: printf(BOLD RED "HIT BAD TRAP" RESET); break;
      }
      printf(" at pc = 0x%.8x\n", npc_halt_pc);
  }
}