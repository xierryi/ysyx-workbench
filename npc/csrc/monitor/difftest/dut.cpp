#include <dlfcn.h>
#include <stdint.h>
#include <stdio.h>
#include <assert.h>
#include "../../memory/mem.h" 
#include "../../cpu/cpu.h"
#include "../../reg/reg.h"

#define BOLD  "\033[1m"
#define RED   "\033[31m"
#define GREEN "\033[32m"
#define BLUE  "\033[34m"
#define RESET "\033[0m"

enum { DIFFTEST_TO_DUT, DIFFTEST_TO_REF };

void (*ref_difftest_memcpy)(uint32_t addr, void *buf, size_t n, bool direction) = NULL;
void (*ref_difftest_regcpy)(void *dut, bool direction) = NULL;
void (*ref_difftest_exec)(uint64_t n) = NULL;
void (*ref_difftest_raise_intr)(uint64_t NO) = NULL;

#ifdef CONFIG_DIFFTEST
static bool is_skip_ref = false;
static int skip_dut_nr_inst = 0;

// this is used to let ref skip instructions which
// can not produce consistent behavior with NEMU
void difftest_skip_ref() {
  is_skip_ref = true;
  // If such an instruction is one of the instruction packing in QEMU
  // (see below), we end the process of catching up with QEMU's pc to
  // keep the consistent behavior in our best.
  // Note that this is still not perfect: if the packed instructions
  // already write some memory, and the incoming instruction in NEMU
  // will load that memory, we will encounter false negative. But such
  // situation is infrequent.
  skip_dut_nr_inst = 0;
}

// this is used to deal with instruction packing in QEMU.
// Sometimes letting QEMU step once will execute multiple instructions.
// We should skip checking until NEMU's pc catches up with QEMU's pc.
// The semantic is
//   Let REF run `nr_ref` instructions first.
//   We expect that DUT will catch up with REF within `nr_dut` instructions.
void difftest_skip_dut(int nr_ref, int nr_dut) {
  skip_dut_nr_inst += nr_dut;

  while (nr_ref -- > 0) {
    ref_difftest_exec(1);
  }
}

void init_difftest(char *ref_so_file, long img_size, int port) {
  assert(ref_so_file != NULL);

  void *handle;
  handle = dlopen(ref_so_file, RTLD_LAZY);
  assert(handle);

 
  ref_difftest_memcpy = (void (*)(uint32_t, void *, size_t, bool))dlsym(handle, "difftest_memcpy");
  assert(ref_difftest_memcpy);

  ref_difftest_regcpy = (void (*)(void *, bool ))dlsym(handle, "difftest_regcpy");
  assert(ref_difftest_regcpy);

  ref_difftest_exec = (void (*)(uint64_t ))dlsym(handle, "difftest_exec");
  assert(ref_difftest_exec);

  ref_difftest_raise_intr = (void (*)(uint64_t ))dlsym(handle, "difftest_raise_intr");
  assert(ref_difftest_raise_intr);

  void (*ref_difftest_init)(int) = (void (*)(int))dlsym(handle, "difftest_init");
  assert(ref_difftest_init);

  printf( BOLD BLUE "Differential testing: " BLUE "%s" RESET "\n", "ON");
  printf("The result of every instruction will be compared with %s. \n"
      "This will help you a lot for debugging, but also significantly reduce the performance. \n"
      "If it is not necessary, you can turn it off in menuconfig.\n", ref_so_file);

  ref_difftest_init(port);
  ref_difftest_memcpy(RESET_VECTOR, guest_to_host(RESET_VECTOR), img_size, DIFFTEST_TO_REF);
  ref_difftest_regcpy(&cpu, DIFFTEST_TO_REF);
}

// bool isa_difftest_checkregs(CPU_state *ref_r, int pc) {
//   for(int i = 0; i < NR_GPR; i ++) {
//     if(cpu.gpr[i] != ref_r->gpr[i]) {
//       printf("[DiffTest] errors at 0x%08x\n", pc);
//       return false;
//     }
//   }
//   return true;
// }
bool isa_difftest_checkregs(CPU_state *ref_r, int pc) {
  // printf("ref_r: 0x%08x\n", ref_r->gpr[2]);
  // printf("ref_r_pc: 0x%08x\n", ref_r->pc);
  // printf("cpu: 0x%08x\n", cpu.gpr[2]);
  // printf("pc: 0x%08x\n", pc);
  // printf("cpu_pc: 0x%08x\n", cpu.pc);
  for(int i = 0; i < NR_GPR; i ++) {
    if(cpu.gpr[i] != ref_r->gpr[i]) {
      printf("[DiffTest] errors at 0x%08x\n" ,pc);
      printf("-------------------------------------------------\n");
      printf("| reg_idx\t| dut\t\t| ref\t\t|\n");
      printf("| %d\t\t| 0x%08x\t| 0x%08x\t|\n" , 
        i, cpu.gpr[i], ref_r->gpr[i]);
      printf("-------------------------------------------------\n");
      return false;
    }
  }
  
  return true;
}
static void checkregs(CPU_state *ref, int pc) {
  if (!isa_difftest_checkregs(ref, pc)) {
    npc_state.state = NPC_ABORT;
    npc_state.halt_pc = pc;
    // isa_reg_display();
  }
}

extern "C" void difftest_step(int pc, int npc, char clk, char wen) { 
  static bool is_valid = false; // status val
  static int call_count = 0;
  static char last_clk;
  static char last_wen;
  bool is_clk_posedge = false;
  bool is_start_count = false;
  static bool count_state = false;
  printf("1111111111111\n");
  printf("count_state:%d\n",count_state);

  is_clk_posedge = (last_clk == 0) && (clk == 1);
  is_start_count = is_clk_posedge && (last_wen == 1);
  last_clk = clk;
  last_wen = wen;
  

  // status transfer
  if(is_start_count) {
    count_state = true;
    is_start_count = false;
  }
  if(count_state) 
  switch (call_count) {
    case 3: is_valid = true; call_count = 0; count_state = false; printf("count:%d\n",call_count); break;
    default: is_valid = false; call_count ++;printf("count:%d\n",call_count); break;
  }

  if(is_valid) {
  is_valid = false;
  CPU_state ref_r;

  if (skip_dut_nr_inst > 0) {
    ref_difftest_regcpy(&ref_r, DIFFTEST_TO_DUT);
    if (ref_r.pc == npc) {
      skip_dut_nr_inst = 0;
      checkregs(&ref_r, npc);
      return;
    }
    skip_dut_nr_inst --;
    if (skip_dut_nr_inst == 0)
      printf("can not catch up with ref.pc = 0x%08x at pc = 0x%08x", ref_r.pc, pc);
    return;
  }

  if (is_skip_ref) {
    // to skip the checking of an instruction, just copy the reg state to reference design
    ref_difftest_regcpy(&cpu, DIFFTEST_TO_REF);
    is_skip_ref = false;
    return;
  }

  ref_difftest_exec(1);
  ref_difftest_regcpy(&ref_r, DIFFTEST_TO_DUT);

  checkregs(&ref_r, pc);
}
}
#endif