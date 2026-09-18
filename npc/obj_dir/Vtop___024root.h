// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtop.h for the primary calling header

#ifndef VERILATED_VTOP___024ROOT_H_
#define VERILATED_VTOP___024ROOT_H_  // guard

#include "verilated.h"


class Vtop__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtop___024root final {
  public:

    // DESIGN SPECIFIC STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        VL_IN8(clk,0,0);
        VL_IN8(rst_pc,0,0);
        VL_IN8(wen_pc,0,0);
        CData/*0:0*/ top__DOT__M_ren;
        CData/*0:0*/ top__DOT__M_wen;
        CData/*1:0*/ top__DOT__M_wlen;
        CData/*1:0*/ top__DOT__M_rlen;
        CData/*7:0*/ top__DOT__op_encoded;
        CData/*2:0*/ top__DOT__u2__DOT__op_type;
        CData/*4:0*/ top__DOT__u2__DOT__rs1;
        CData/*7:0*/ top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__lut_out;
        CData/*0:0*/ top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__hit;
        CData/*2:0*/ top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__lut_out;
        CData/*0:0*/ top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__hit;
        CData/*4:0*/ top__DOT__u2__DOT__u2__DOT__u0__DOT__i0__DOT__lut_out;
        CData/*0:0*/ top__DOT__u2__DOT__u2__DOT__u0__DOT__i0__DOT__hit;
        CData/*0:0*/ top__DOT__u2__DOT__u2__DOT__u1__DOT__i0__DOT__hit;
        CData/*0:0*/ top__DOT__u3__DOT__u0__DOT__i0__DOT__lut_out;
        CData/*0:0*/ top__DOT__u3__DOT__u0__DOT__i0__DOT__hit;
        CData/*0:0*/ top__DOT__u3__DOT__u1__DOT__i0__DOT__hit;
        CData/*1:0*/ top__DOT__u3__DOT__u2__DOT__i0__DOT__lut_out;
        CData/*0:0*/ top__DOT__u3__DOT__u2__DOT__i0__DOT__hit;
        CData/*0:0*/ top__DOT__u3__DOT__u3__DOT__i0__DOT__lut_out;
        CData/*0:0*/ top__DOT__u3__DOT__u3__DOT__i0__DOT__hit;
        CData/*0:0*/ top__DOT__u3__DOT__u4__DOT__i0__DOT__hit;
        CData/*0:0*/ top__DOT__u3__DOT__u5__DOT__i0__DOT__hit;
        CData/*1:0*/ top__DOT__u3__DOT__u6__DOT__i0__DOT__lut_out;
        CData/*0:0*/ top__DOT__u3__DOT__u6__DOT__i0__DOT__hit;
        CData/*0:0*/ top__DOT__u3__DOT__u7__DOT__i0__DOT__hit;
        CData/*1:0*/ top__DOT__u3__DOT__u8__DOT__i0__DOT__lut_out;
        CData/*0:0*/ top__DOT__u3__DOT__u8__DOT__i0__DOT__hit;
        CData/*0:0*/ top__DOT__u3__DOT__u9__DOT__i0__DOT__hit;
        CData/*0:0*/ top__DOT__u5__DOT__u0__DOT__i0__DOT__hit;
        CData/*0:0*/ top__DOT__u5__DOT__u1__DOT__i0__DOT__hit;
        CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_1;
        CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_2;
        CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_3;
        CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_4;
        CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_5;
        CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_17;
        CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_18;
        CData/*0:0*/ __VstlFirstIteration;
        CData/*0:0*/ __VstlPhaseResult;
        CData/*0:0*/ __VicoFirstIteration;
        CData/*0:0*/ __VicoPhaseResult;
        CData/*0:0*/ __Vtrigprevexpr___TOP__clk__0;
        CData/*0:0*/ __Vtrigprevexpr___TOP__rst_pc__0;
        CData/*0:0*/ __VactPhaseResult;
        CData/*0:0*/ __VnbaPhaseResult;
        VL_IN(d_init_pc,31,0);
        IData/*31:0*/ top__DOT__inst;
        IData/*31:0*/ top__DOT__pc;
        IData/*31:0*/ top__DOT__M_waddr;
        IData/*31:0*/ top__DOT__M_wdata;
        IData/*31:0*/ top__DOT__M_rdata;
        IData/*31:0*/ top__DOT__M_raddr;
        IData/*31:0*/ top__DOT__imm;
        IData/*31:0*/ top__DOT__dst;
        IData/*31:0*/ top__DOT__dnpc;
        IData/*31:0*/ top__DOT__u0__DOT__unnamedblk1__DOT__i;
        IData/*31:0*/ top__DOT__u1__DOT____VlemCond_1;
        IData/*31:0*/ top__DOT__u1__DOT____VlemCall_0__vaddr_ifetch;
        VlWide<3>/*80:0*/ top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__lut;
        VlWide<4>/*104:0*/ top__DOT__u2__DOT__u2__DOT__u1__DOT__i0__DOT__lut;
    };
    struct {
        IData/*31:0*/ top__DOT__u2__DOT__u2__DOT__u1__DOT__i0__DOT__lut_out;
        IData/*31:0*/ top__DOT__u3__DOT__u1__DOT__i0__DOT__lut_out;
        IData/*31:0*/ top__DOT__u3__DOT__u4__DOT__i0__DOT__lut_out;
        IData/*31:0*/ top__DOT__u3__DOT__u5__DOT__i0__DOT__lut_out;
        VlWide<8>/*239:0*/ top__DOT__u3__DOT__u7__DOT__i0__DOT__lut;
        IData/*31:0*/ top__DOT__u3__DOT__u7__DOT__i0__DOT__lut_out;
        IData/*31:0*/ top__DOT__u3__DOT__u9__DOT__i0__DOT__lut_out;
        IData/*31:0*/ top__DOT__u5__DOT__rlen_num;
        IData/*31:0*/ top__DOT__u5__DOT__wlen_num;
        IData/*31:0*/ top__DOT__u5__DOT__u0__DOT__i0__DOT__lut_out;
        IData/*31:0*/ top__DOT__u5__DOT__u1__DOT__i0__DOT__lut_out;
        IData/*31:0*/ __Vfunc_top__DOT__u5__DOT__vaddr_read__6__Vfuncout;
        IData/*31:0*/ __VdfgRegularize_h6e95ff9d_0_0;
        IData/*31:0*/ __VdfgRegularize_h6e95ff9d_0_7;
        IData/*31:0*/ __VdfgRegularize_h6e95ff9d_0_8;
        IData/*31:0*/ __VactIterCount;
        QData/*39:0*/ __VdfgRegularize_h6e95ff9d_0_15;
        VlUnpacked<IData/*31:0*/, 16> top__DOT__u0__DOT__rf;
        VlUnpacked<SData/*8:0*/, 9> top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__pair_list;
        VlUnpacked<CData/*0:0*/, 9> top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__key_list;
        VlUnpacked<CData/*7:0*/, 9> top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__data_list;
        VlUnpacked<SData/*10:0*/, 8> top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__pair_list;
        VlUnpacked<CData/*7:0*/, 8> top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__key_list;
        VlUnpacked<CData/*2:0*/, 8> top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__data_list;
        VlUnpacked<SData/*12:0*/, 1> top__DOT__u2__DOT__u2__DOT__u0__DOT__i0__DOT__pair_list;
        VlUnpacked<CData/*7:0*/, 1> top__DOT__u2__DOT__u2__DOT__u0__DOT__i0__DOT__key_list;
        VlUnpacked<CData/*4:0*/, 1> top__DOT__u2__DOT__u2__DOT__u0__DOT__i0__DOT__data_list;
        VlUnpacked<QData/*34:0*/, 3> top__DOT__u2__DOT__u2__DOT__u1__DOT__i0__DOT__pair_list;
        VlUnpacked<CData/*2:0*/, 3> top__DOT__u2__DOT__u2__DOT__u1__DOT__i0__DOT__key_list;
        VlUnpacked<IData/*31:0*/, 3> top__DOT__u2__DOT__u2__DOT__u1__DOT__i0__DOT__data_list;
        VlUnpacked<SData/*8:0*/, 2> top__DOT__u3__DOT__u0__DOT__i0__DOT__pair_list;
        VlUnpacked<CData/*7:0*/, 2> top__DOT__u3__DOT__u0__DOT__i0__DOT__key_list;
        VlUnpacked<CData/*0:0*/, 2> top__DOT__u3__DOT__u0__DOT__i0__DOT__data_list;
        VlUnpacked<QData/*39:0*/, 2> top__DOT__u3__DOT__u1__DOT__i0__DOT__pair_list;
        VlUnpacked<CData/*7:0*/, 2> top__DOT__u3__DOT__u1__DOT__i0__DOT__key_list;
        VlUnpacked<IData/*31:0*/, 2> top__DOT__u3__DOT__u1__DOT__i0__DOT__data_list;
        VlUnpacked<SData/*9:0*/, 2> top__DOT__u3__DOT__u2__DOT__i0__DOT__pair_list;
        VlUnpacked<CData/*7:0*/, 2> top__DOT__u3__DOT__u2__DOT__i0__DOT__key_list;
        VlUnpacked<CData/*1:0*/, 2> top__DOT__u3__DOT__u2__DOT__i0__DOT__data_list;
        VlUnpacked<SData/*8:0*/, 2> top__DOT__u3__DOT__u3__DOT__i0__DOT__pair_list;
        VlUnpacked<CData/*7:0*/, 2> top__DOT__u3__DOT__u3__DOT__i0__DOT__key_list;
        VlUnpacked<CData/*0:0*/, 2> top__DOT__u3__DOT__u3__DOT__i0__DOT__data_list;
        VlUnpacked<QData/*39:0*/, 2> top__DOT__u3__DOT__u4__DOT__i0__DOT__pair_list;
        VlUnpacked<CData/*7:0*/, 2> top__DOT__u3__DOT__u4__DOT__i0__DOT__key_list;
        VlUnpacked<IData/*31:0*/, 2> top__DOT__u3__DOT__u4__DOT__i0__DOT__data_list;
        VlUnpacked<QData/*39:0*/, 2> top__DOT__u3__DOT__u5__DOT__i0__DOT__pair_list;
        VlUnpacked<CData/*7:0*/, 2> top__DOT__u3__DOT__u5__DOT__i0__DOT__key_list;
        VlUnpacked<IData/*31:0*/, 2> top__DOT__u3__DOT__u5__DOT__i0__DOT__data_list;
        VlUnpacked<SData/*9:0*/, 2> top__DOT__u3__DOT__u6__DOT__i0__DOT__pair_list;
        VlUnpacked<CData/*7:0*/, 2> top__DOT__u3__DOT__u6__DOT__i0__DOT__key_list;
        VlUnpacked<CData/*1:0*/, 2> top__DOT__u3__DOT__u6__DOT__i0__DOT__data_list;
        VlUnpacked<QData/*39:0*/, 6> top__DOT__u3__DOT__u7__DOT__i0__DOT__pair_list;
        VlUnpacked<CData/*7:0*/, 6> top__DOT__u3__DOT__u7__DOT__i0__DOT__key_list;
        VlUnpacked<IData/*31:0*/, 6> top__DOT__u3__DOT__u7__DOT__i0__DOT__data_list;
        VlUnpacked<SData/*9:0*/, 2> top__DOT__u3__DOT__u8__DOT__i0__DOT__pair_list;
        VlUnpacked<CData/*7:0*/, 2> top__DOT__u3__DOT__u8__DOT__i0__DOT__key_list;
        VlUnpacked<CData/*1:0*/, 2> top__DOT__u3__DOT__u8__DOT__i0__DOT__data_list;
        VlUnpacked<QData/*39:0*/, 1> top__DOT__u3__DOT__u9__DOT__i0__DOT__pair_list;
        VlUnpacked<CData/*7:0*/, 1> top__DOT__u3__DOT__u9__DOT__i0__DOT__key_list;
        VlUnpacked<IData/*31:0*/, 1> top__DOT__u3__DOT__u9__DOT__i0__DOT__data_list;
        VlUnpacked<QData/*33:0*/, 3> top__DOT__u5__DOT__u0__DOT__i0__DOT__pair_list;
        VlUnpacked<CData/*1:0*/, 3> top__DOT__u5__DOT__u0__DOT__i0__DOT__key_list;
        VlUnpacked<IData/*31:0*/, 3> top__DOT__u5__DOT__u0__DOT__i0__DOT__data_list;
        VlUnpacked<QData/*33:0*/, 3> top__DOT__u5__DOT__u1__DOT__i0__DOT__pair_list;
    };
    struct {
        VlUnpacked<CData/*1:0*/, 3> top__DOT__u5__DOT__u1__DOT__i0__DOT__key_list;
        VlUnpacked<IData/*31:0*/, 3> top__DOT__u5__DOT__u1__DOT__i0__DOT__data_list;
        VlUnpacked<QData/*63:0*/, 1> __VstlTriggered;
        VlUnpacked<QData/*63:0*/, 1> __VicoTriggered;
        VlUnpacked<QData/*63:0*/, 1> __VactTriggered;
        VlUnpacked<QData/*63:0*/, 1> __VnbaTriggered;
        VlUnpacked<CData/*0:0*/, 5> __Vm_traceActivity;
    };

    // INTERNAL VARIABLES
    Vtop__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vtop___024root(Vtop__Syms* symsp, const char* namep);
    ~Vtop___024root();
    VL_UNCOPYABLE(Vtop___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
