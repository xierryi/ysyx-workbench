#ifndef __MAIN_H__
#define __MAIN_H__

#include "Vtop.h"
#include "verilated.h"
#include "svdpi.h"
#include "Vtop__Dpi.h"

VerilatedContext* contextp = new VerilatedContext;
Vtop* top = new Vtop{contextp};

void cpu_exec(int n);

#endif
