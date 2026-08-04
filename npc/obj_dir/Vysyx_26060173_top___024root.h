// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vysyx_26060173_top.h for the primary calling header

#ifndef VERILATED_VYSYX_26060173_TOP___024ROOT_H_
#define VERILATED_VYSYX_26060173_TOP___024ROOT_H_  // guard

#include "verilated.h"


class Vysyx_26060173_top__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vysyx_26060173_top___024root final {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(clk,0,0);
    VL_IN8(wen_pc,0,0);
    CData/*4:0*/ ysyx_26060173_top__DOT__rs2;
    CData/*0:0*/ ysyx_26060173_top__DOT__wen;
    CData/*0:0*/ __VstlDidInit;
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __VstlPhaseResult;
    CData/*0:0*/ __Vtrigprevexpr___TOP__clk__0;
    CData/*0:0*/ __VactDidInit;
    CData/*0:0*/ __VactPhaseResult;
    CData/*0:0*/ __VnbaPhaseResult;
    VL_IN(inst,31,0);
    VL_OUT(pc,31,0);
    IData/*31:0*/ ysyx_26060173_top__DOT__dnpc;
    IData/*31:0*/ ysyx_26060173_top__DOT__rdata1;
    IData/*31:0*/ ysyx_26060173_top__DOT__u3__DOT__rdata2;
    IData/*31:0*/ __Vtrigprevexpr___TOP__ysyx_26060173_top__DOT__dnpc__0;
    IData/*31:0*/ __VactIterCount;
    VlUnpacked<IData/*31:0*/, 32> ysyx_26060173_top__DOT__u2__DOT__rf;
    VlUnpacked<QData/*63:0*/, 2> __VstlTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VactTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vysyx_26060173_top__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vysyx_26060173_top___024root(Vysyx_26060173_top__Syms* symsp, const char* namep);
    ~Vysyx_26060173_top___024root();
    VL_UNCOPYABLE(Vysyx_26060173_top___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
