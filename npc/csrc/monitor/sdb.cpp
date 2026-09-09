#include <readline/readline.h>
#include <readline/history.h>
#include <stdlib.h>
#include <stdio.h>
#include <string.h>
#include "../main.h"
// #include "sdb.h"
// #include "Vtop.h"

extern Vtop *top;

void exec_once() {
  top->clk = ~top->clk;
  top->eval();
}

bool g_print_step = false;
#define MAX_INST_TO_PRINT 10

void cpu_exec(int n) {
  g_print_step = (n < MAX_INST_TO_PRINT);
  switch (npc_state) {
    case NPC_END:
      printf("Program execution has ended. To restart the program, exit NEMU and run again.\n");
      return;
    default: npc_state = NPC_RUNNING;
  }

  for (int i = 0; i < n; i++)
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

static int is_batch_mode = false;

/* We use the `readline' library to provide more flexibility to read from stdin. */
static char* rl_gets() {
  static char *line_read = NULL;

  if (line_read) {
    free(line_read);
    line_read = NULL;
  }

  line_read = readline("(npc) ");

  if (line_read && *line_read) {
    add_history(line_read);
  }

  return line_read;
}
static int cmd_help(char *args);
// static int cmd_c(char *args);
static int cmd_q(char *args) {
    return -1;
}
// static int cmd_info(char *args);
static int cmd_si(char *args);

static struct {
    const char* name;
    const char *description;
    int (*handler) (char *);
} cmd_tbl[] = {
  { "help", "Display information about all supported commands", cmd_help },
//   { "c", "Continue the execution of the program", cmd_c },
  { "q", "Exit NPC", cmd_q },
  { "si", "Step into instruction, steps = N", cmd_si},
//   { "info", "Display the state of reg or watch point info", cmd_info}
};
#define ARRLEN(arr) (int)(sizeof(arr) / sizeof(arr[0]))
#define NR_CMD ARRLEN(cmd_tbl) 

static int cmd_help(char *args) {
  /* extract the first argument */
  char *arg = strtok(NULL, " ");
  int i;

  if (arg == NULL) {
    /* no argument given */
    for (i = 0; i < NR_CMD; i ++) {
      printf("%s - %s\n", cmd_tbl[i].name, cmd_tbl[i].description);
    }
  }
  else {
    for (i = 0; i < NR_CMD; i ++) {
      if (strcmp(arg, cmd_tbl[i].name) == 0) {
        printf("%s - %s\n", cmd_tbl[i].name, cmd_tbl[i].description);
        return 0;
      }
    }
    printf("Unknown command '%s'\n", arg);
  }
  return 0;
}

static int cmd_si(char* args) {
  /* extract the first argument*/
  char *arg = strtok(NULL, "\0");
  char ch;

  int i;
  int len_arg;
  int num_step = 0;

  if(arg == NULL)
    /* no argument given, default value*/
    cpu_exec(1);
  else {
    len_arg = strlen(arg);
    if(len_arg > 10) {
      printf("Exceed maximum digit.\n");
    }
    else {
      for(i = 0; i < len_arg; i ++) {
        ch = arg[i];
        if(ch >= '0' && ch <= '9') {
          num_step = (ch - '0') + num_step * 10; 
        }
        else
        {
          printf("Unidentified argument.\n");
          break;
        }
      }
      if(i == len_arg) {
        cpu_exec(num_step);
      }
    }
  }
  return 0;
}

void sdb_set_batch_mode() {
  is_batch_mode = true;
}

void sdb_mainloop() {
  if (is_batch_mode) {
    // cmd_c(NULL);
    return;
  }

  for (char *str; (str = rl_gets()) != NULL; ) {
    char *str_end = str + strlen(str);

    /* extract the first token as the command */
    char *cmd = strtok(str, " ");
    if (cmd == NULL) { continue; }

    /* treat the remaining string as the arguments,
     * which may need further parsing
     */
    char *args = cmd + strlen(cmd) + 1;
    if (args >= str_end) {
      args = NULL;
    }

    int i;
    for (i = 0; i < NR_CMD; i ++) {
      if (strcmp(cmd, cmd_tbl[i].name) == 0) {
        if (cmd_tbl[i].handler(args) < 0) { return; }
        break;
      }
    }

    if (i == NR_CMD) { printf("Unknown command '%s'\n", cmd); }
  }
}