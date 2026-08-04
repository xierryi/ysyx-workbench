// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vysyx_26060173_top.h for the primary calling header

#include "Vysyx_26060173_top__pch.h"

void Vysyx_26060173_top___024root___eval_triggers_vec__act(Vysyx_26060173_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vysyx_26060173_top___024root___eval_triggers_vec__act\n"); );
    Vysyx_26060173_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VactTriggered[0U] = (QData)((IData)(
                                                    ((((IData)(vlSelfRef.clk) 
                                                       & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__clk__0))) 
                                                      << 1U) 
                                                     | (vlSelfRef.ysyx_26060173_top__DOT__dnpc 
                                                        != vlSelfRef.__Vtrigprevexpr___TOP__ysyx_26060173_top__DOT__dnpc__0))));
    vlSelfRef.__Vtrigprevexpr___TOP__ysyx_26060173_top__DOT__dnpc__0 
        = vlSelfRef.ysyx_26060173_top__DOT__dnpc;
    vlSelfRef.__Vtrigprevexpr___TOP__clk__0 = vlSelfRef.clk;
    if (VL_UNLIKELY(((1U & (~ (IData)(vlSelfRef.__VactDidInit)))))) {
        vlSelfRef.__VactDidInit = 1U;
        vlSelfRef.__VactTriggered[0U] = (1ULL | vlSelfRef.__VactTriggered[0U]);
    }
}

bool Vysyx_26060173_top___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vysyx_26060173_top___024root___trigger_anySet__act\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        if (in[n]) {
            return (1U);
        }
        n = ((IData)(1U) + n);
    } while ((1U > n));
    return (0U);
}

void Vysyx_26060173_top___024root___act_sequent__TOP__0(Vysyx_26060173_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vysyx_26060173_top___024root___act_sequent__TOP__0\n"); );
    Vysyx_26060173_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.ysyx_26060173_top__DOT__dnpc = ((IData)(4U) 
                                              + vlSelfRef.ysyx_26060173_top__DOT__dnpc);
}

void Vysyx_26060173_top___024root___eval_act(Vysyx_26060173_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vysyx_26060173_top___024root___eval_act\n"); );
    Vysyx_26060173_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VactTriggered[0U])) {
        Vysyx_26060173_top___024root___act_sequent__TOP__0(vlSelf);
    }
}

void Vysyx_26060173_top___024root___nba_sequent__TOP__0(Vysyx_26060173_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vysyx_26060173_top___024root___nba_sequent__TOP__0\n"); );
    Vysyx_26060173_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VdlyVal__ysyx_26060173_top__DOT__u2__DOT__rf__v0;
    __VdlyVal__ysyx_26060173_top__DOT__u2__DOT__rf__v0 = 0;
    CData/*4:0*/ __VdlyDim0__ysyx_26060173_top__DOT__u2__DOT__rf__v0;
    __VdlyDim0__ysyx_26060173_top__DOT__u2__DOT__rf__v0 = 0;
    CData/*0:0*/ __VdlySet__ysyx_26060173_top__DOT__u2__DOT__rf__v0;
    __VdlySet__ysyx_26060173_top__DOT__u2__DOT__rf__v0 = 0;
    // Body
    __VdlySet__ysyx_26060173_top__DOT__u2__DOT__rf__v0 = 0U;
    if (vlSelfRef.ysyx_26060173_top__DOT__wen) {
        __VdlyVal__ysyx_26060173_top__DOT__u2__DOT__rf__v0 
            = ((vlSelfRef.ysyx_26060173_top__DOT__rdata1 
                + (((- (IData)((vlSelfRef.inst >> 0x0000001fU))) 
                    << 0x0000000cU) | (vlSelfRef.inst 
                                       >> 0x00000014U))) 
               & (- (IData)((IData)((0x00000013U == 
                                     (0x0000707fU & vlSelfRef.inst))))));
        __VdlyDim0__ysyx_26060173_top__DOT__u2__DOT__rf__v0 
            = (0x0000001fU & (vlSelfRef.inst >> 7U));
        __VdlySet__ysyx_26060173_top__DOT__u2__DOT__rf__v0 = 1U;
    }
    if (vlSelfRef.wen_pc) {
        vlSelfRef.pc = vlSelfRef.ysyx_26060173_top__DOT__dnpc;
    }
    vlSelfRef.ysyx_26060173_top__DOT__rdata1 = vlSelfRef.ysyx_26060173_top__DOT__u2__DOT__rf
        [(0x0000001fU & (vlSelfRef.inst >> 0x0000000fU))];
    vlSelfRef.ysyx_26060173_top__DOT__rdata2 = vlSelfRef.ysyx_26060173_top__DOT__u2__DOT__rf
        [(0x0000001fU & (vlSelfRef.inst >> 0x00000014U))];
    if (__VdlySet__ysyx_26060173_top__DOT__u2__DOT__rf__v0) {
        vlSelfRef.ysyx_26060173_top__DOT__u2__DOT__rf[__VdlyDim0__ysyx_26060173_top__DOT__u2__DOT__rf__v0] 
            = __VdlyVal__ysyx_26060173_top__DOT__u2__DOT__rf__v0;
    }
}

void Vysyx_26060173_top___024root___eval_nba(Vysyx_26060173_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vysyx_26060173_top___024root___eval_nba\n"); );
    Vysyx_26060173_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((2ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vysyx_26060173_top___024root___nba_sequent__TOP__0(vlSelf);
        vlSelfRef.__Vm_traceActivity[1U] = 1U;
    }
}

void Vysyx_26060173_top___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vysyx_26060173_top___024root___trigger_orInto__act_vec_vec\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((IData)(1U) + n);
    } while ((0U >= n));
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vysyx_26060173_top___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

bool Vysyx_26060173_top___024root___eval_phase__act(Vysyx_26060173_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vysyx_26060173_top___024root___eval_phase__act\n"); );
    Vysyx_26060173_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VactExecute;
    // Body
    Vysyx_26060173_top___024root___eval_triggers_vec__act(vlSelf);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vysyx_26060173_top___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vysyx_26060173_top___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    __VactExecute = Vysyx_26060173_top___024root___trigger_anySet__act(vlSelfRef.__VactTriggered);
    if (__VactExecute) {
        Vysyx_26060173_top___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

void Vysyx_26060173_top___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vysyx_26060173_top___024root___trigger_clear__act\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = 0ULL;
        n = ((IData)(1U) + n);
    } while ((1U > n));
}

bool Vysyx_26060173_top___024root___eval_phase__nba(Vysyx_26060173_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vysyx_26060173_top___024root___eval_phase__nba\n"); );
    Vysyx_26060173_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vysyx_26060173_top___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        Vysyx_26060173_top___024root___eval_nba(vlSelf);
        Vysyx_26060173_top___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

void Vysyx_26060173_top___024root___eval(Vysyx_26060173_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vysyx_26060173_top___024root___eval\n"); );
    Vysyx_26060173_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VnbaIterCount;
    // Body
    __VnbaIterCount = 0U;
    do {
        if (VL_UNLIKELY(((0x00002710U < __VnbaIterCount)))) {
#ifdef VL_DEBUG
            Vysyx_26060173_top___024root___dump_triggers__act(vlSelfRef.__VnbaTriggered, "nba"s);
#endif
            VL_FATAL_MT("/home/xierry/ysyx-workbench/npc/vsrc/ysyx_26060173_top.v", 1, "", "DIDNOTCONVERGE: NBA region did not converge after '--converge-limit' of 10000 tries");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        vlSelfRef.__VactIterCount = 0U;
        do {
            if (VL_UNLIKELY(((0x00002710U < vlSelfRef.__VactIterCount)))) {
#ifdef VL_DEBUG
                Vysyx_26060173_top___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
#endif
                VL_FATAL_MT("/home/xierry/ysyx-workbench/npc/vsrc/ysyx_26060173_top.v", 1, "", "DIDNOTCONVERGE: Active region did not converge after '--converge-limit' of 10000 tries");
            }
            vlSelfRef.__VactIterCount = ((IData)(1U) 
                                         + vlSelfRef.__VactIterCount);
            vlSelfRef.__VactPhaseResult = Vysyx_26060173_top___024root___eval_phase__act(vlSelf);
        } while (vlSelfRef.__VactPhaseResult);
        vlSelfRef.__VnbaPhaseResult = Vysyx_26060173_top___024root___eval_phase__nba(vlSelf);
    } while (vlSelfRef.__VnbaPhaseResult);
}

#ifdef VL_DEBUG
void Vysyx_26060173_top___024root___eval_debug_assertions(Vysyx_26060173_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vysyx_26060173_top___024root___eval_debug_assertions\n"); );
    Vysyx_26060173_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (VL_UNLIKELY(((vlSelfRef.clk & 0xfeU)))) {
        Verilated::overWidthError("clk");
    }
    if (VL_UNLIKELY(((vlSelfRef.wen_pc & 0xfeU)))) {
        Verilated::overWidthError("wen_pc");
    }
}
#endif  // VL_DEBUG
