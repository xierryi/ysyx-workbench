// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "Vtop__pch.h"

VL_ATTR_COLD void Vtop___024root___eval_static(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_static\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vtrigprevexpr___TOP__clk__0 = vlSelfRef.clk;
    vlSelfRef.__Vtrigprevexpr___TOP__rst_pc__0 = vlSelfRef.rst_pc;
}

VL_ATTR_COLD void Vtop___024root___eval_initial__TOP(Vtop___024root* vlSelf);
VL_ATTR_COLD void Vtop___024root____Vm_traceActivitySetAll(Vtop___024root* vlSelf);

VL_ATTR_COLD void Vtop___024root___eval_initial(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_initial\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtop___024root___eval_initial__TOP(vlSelf);
    Vtop___024root____Vm_traceActivitySetAll(vlSelf);
}

VL_ATTR_COLD void Vtop___024root___eval_initial__TOP(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_initial__TOP\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.top__DOT__u0__DOT__rf[0U] = 0U;
    vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__data_list[0U] = 8U;
    vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__data_list[1U] = 2U;
    vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__data_list[2U] = 7U;
    vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__data_list[3U] = 6U;
    vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__data_list[4U] = 5U;
    vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__data_list[5U] = 4U;
    vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__data_list[6U] = 3U;
    vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__data_list[7U] = 1U;
    vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__data_list[8U] = 0U;
    vlSelfRef.top__DOT__u2__DOT__u2__DOT__u1__DOT__i0__DOT__key_list[0U] = 5U;
    vlSelfRef.top__DOT__u2__DOT__u2__DOT__u1__DOT__i0__DOT__key_list[1U] = 2U;
    vlSelfRef.top__DOT__u2__DOT__u2__DOT__u1__DOT__i0__DOT__key_list[2U] = 1U;
    vlSelfRef.top__DOT__u3__DOT__u1__DOT__i0__DOT__key_list[0U] = 4U;
    vlSelfRef.top__DOT__u3__DOT__u1__DOT__i0__DOT__key_list[1U] = 3U;
    vlSelfRef.top__DOT__u3__DOT__u4__DOT__i0__DOT__key_list[0U] = 6U;
    vlSelfRef.top__DOT__u3__DOT__u4__DOT__i0__DOT__key_list[1U] = 5U;
    vlSelfRef.top__DOT__u3__DOT__u5__DOT__i0__DOT__key_list[0U] = 6U;
    vlSelfRef.top__DOT__u3__DOT__u5__DOT__i0__DOT__key_list[1U] = 5U;
    vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__key_list[0U] = 4U;
    vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__key_list[1U] = 3U;
    vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__key_list[2U] = 2U;
    vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__key_list[3U] = 7U;
    vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__key_list[4U] = 1U;
    vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__key_list[5U] = 0U;
    vlSelfRef.top__DOT__u3__DOT__u9__DOT__i0__DOT__key_list[0U] = 7U;
    vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__pair_list[0U] = 0x0015U;
    vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__pair_list[1U] = 0x0032U;
    vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__pair_list[2U] = 0x002aU;
    vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__pair_list[3U] = 0x0021U;
    vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__pair_list[4U] = 0x0019U;
    vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__pair_list[5U] = 0x0039U;
    vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__pair_list[6U] = 9U;
    vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__pair_list[7U] = 0U;
    vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__data_list[0U] = 5U;
    vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__data_list[1U] = 2U;
    vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__data_list[2U] = 2U;
    vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__data_list[3U] = 1U;
    vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__data_list[4U] = 1U;
    vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__data_list[5U] = 1U;
    vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__data_list[6U] = 1U;
    vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__data_list[7U] = 0U;
    vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__key_list[0U] = 2U;
    vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__key_list[1U] = 6U;
    vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__key_list[2U] = 5U;
    vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__key_list[3U] = 4U;
    vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__key_list[4U] = 3U;
    vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__key_list[5U] = 7U;
    vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__key_list[6U] = 1U;
    vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__key_list[7U] = 0U;
    vlSelfRef.top__DOT__u2__DOT__u2__DOT__u0__DOT__i0__DOT__pair_list[0U] = 0x010aU;
    vlSelfRef.top__DOT__u2__DOT__u2__DOT__u0__DOT__i0__DOT__data_list[0U] = 0x0aU;
    vlSelfRef.top__DOT__u2__DOT__u2__DOT__u0__DOT__i0__DOT__key_list[0U] = 8U;
    vlSelfRef.top__DOT__u3__DOT__u0__DOT__i0__DOT__pair_list[0U] = 9U;
    vlSelfRef.top__DOT__u3__DOT__u0__DOT__i0__DOT__pair_list[1U] = 7U;
    vlSelfRef.top__DOT__u3__DOT__u0__DOT__i0__DOT__data_list[0U] = 1U;
    vlSelfRef.top__DOT__u3__DOT__u0__DOT__i0__DOT__data_list[1U] = 1U;
    vlSelfRef.top__DOT__u3__DOT__u0__DOT__i0__DOT__key_list[0U] = 4U;
    vlSelfRef.top__DOT__u3__DOT__u0__DOT__i0__DOT__key_list[1U] = 3U;
    vlSelfRef.top__DOT__u3__DOT__u2__DOT__i0__DOT__pair_list[0U] = 0x0010U;
    vlSelfRef.top__DOT__u3__DOT__u2__DOT__i0__DOT__pair_list[1U] = 0x000fU;
    vlSelfRef.top__DOT__u3__DOT__u2__DOT__i0__DOT__data_list[0U] = 0U;
    vlSelfRef.top__DOT__u3__DOT__u2__DOT__i0__DOT__data_list[1U] = 3U;
    vlSelfRef.top__DOT__u3__DOT__u2__DOT__i0__DOT__key_list[0U] = 4U;
    vlSelfRef.top__DOT__u3__DOT__u2__DOT__i0__DOT__key_list[1U] = 3U;
    vlSelfRef.top__DOT__u3__DOT__u3__DOT__i0__DOT__pair_list[0U] = 0x000dU;
    vlSelfRef.top__DOT__u3__DOT__u3__DOT__i0__DOT__pair_list[1U] = 0x000bU;
    vlSelfRef.top__DOT__u3__DOT__u3__DOT__i0__DOT__data_list[0U] = 1U;
    vlSelfRef.top__DOT__u3__DOT__u3__DOT__i0__DOT__data_list[1U] = 1U;
    vlSelfRef.top__DOT__u3__DOT__u3__DOT__i0__DOT__key_list[0U] = 6U;
    vlSelfRef.top__DOT__u3__DOT__u3__DOT__i0__DOT__key_list[1U] = 5U;
    vlSelfRef.top__DOT__u3__DOT__u6__DOT__i0__DOT__pair_list[0U] = 0x0018U;
    vlSelfRef.top__DOT__u3__DOT__u6__DOT__i0__DOT__pair_list[1U] = 0x0017U;
    vlSelfRef.top__DOT__u3__DOT__u6__DOT__i0__DOT__data_list[0U] = 0U;
    vlSelfRef.top__DOT__u3__DOT__u6__DOT__i0__DOT__data_list[1U] = 3U;
    vlSelfRef.top__DOT__u3__DOT__u6__DOT__i0__DOT__key_list[0U] = 6U;
    vlSelfRef.top__DOT__u3__DOT__u6__DOT__i0__DOT__key_list[1U] = 5U;
    vlSelfRef.top__DOT__u3__DOT__u8__DOT__i0__DOT__pair_list[0U] = 0x0018U;
    vlSelfRef.top__DOT__u3__DOT__u8__DOT__i0__DOT__pair_list[1U] = 0x0017U;
    vlSelfRef.top__DOT__u3__DOT__u8__DOT__i0__DOT__data_list[0U] = 0U;
    vlSelfRef.top__DOT__u3__DOT__u8__DOT__i0__DOT__data_list[1U] = 3U;
    vlSelfRef.top__DOT__u3__DOT__u8__DOT__i0__DOT__key_list[0U] = 6U;
    vlSelfRef.top__DOT__u3__DOT__u8__DOT__i0__DOT__key_list[1U] = 5U;
    vlSelfRef.top__DOT__u5__DOT__u0__DOT__i0__DOT__pair_list[0U] = 0x0000000300000004ULL;
    vlSelfRef.top__DOT__u5__DOT__u0__DOT__i0__DOT__pair_list[1U] = 0x0000000100000002ULL;
    vlSelfRef.top__DOT__u5__DOT__u0__DOT__i0__DOT__pair_list[2U] = 1ULL;
    vlSelfRef.top__DOT__u5__DOT__u0__DOT__i0__DOT__data_list[0U] = 4U;
    vlSelfRef.top__DOT__u5__DOT__u0__DOT__i0__DOT__data_list[1U] = 2U;
    vlSelfRef.top__DOT__u5__DOT__u0__DOT__i0__DOT__data_list[2U] = 1U;
    vlSelfRef.top__DOT__u5__DOT__u0__DOT__i0__DOT__key_list[0U] = 3U;
    vlSelfRef.top__DOT__u5__DOT__u0__DOT__i0__DOT__key_list[1U] = 1U;
    vlSelfRef.top__DOT__u5__DOT__u0__DOT__i0__DOT__key_list[2U] = 0U;
    vlSelfRef.top__DOT__u5__DOT__u1__DOT__i0__DOT__pair_list[0U] = 0x0000000300000004ULL;
    vlSelfRef.top__DOT__u5__DOT__u1__DOT__i0__DOT__pair_list[1U] = 0x0000000100000002ULL;
    vlSelfRef.top__DOT__u5__DOT__u1__DOT__i0__DOT__pair_list[2U] = 1ULL;
    vlSelfRef.top__DOT__u5__DOT__u1__DOT__i0__DOT__data_list[0U] = 4U;
    vlSelfRef.top__DOT__u5__DOT__u1__DOT__i0__DOT__data_list[1U] = 2U;
    vlSelfRef.top__DOT__u5__DOT__u1__DOT__i0__DOT__data_list[2U] = 1U;
    vlSelfRef.top__DOT__u5__DOT__u1__DOT__i0__DOT__key_list[0U] = 3U;
    vlSelfRef.top__DOT__u5__DOT__u1__DOT__i0__DOT__key_list[1U] = 1U;
    vlSelfRef.top__DOT__u5__DOT__u1__DOT__i0__DOT__key_list[2U] = 0U;
}

VL_ATTR_COLD void Vtop___024root___eval_final(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_final\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vtop___024root___eval_phase__stl(Vtop___024root* vlSelf);

VL_ATTR_COLD void Vtop___024root___eval_settle(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_settle\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VstlIterCount;
    // Body
    __VstlIterCount = 0U;
    vlSelfRef.__VstlFirstIteration = 1U;
    do {
        if (VL_UNLIKELY(((0x00002710U < __VstlIterCount)))) {
#ifdef VL_DEBUG
            Vtop___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
#endif
            VL_FATAL_MT("/home/xierry/ysyx-workbench/npc/vsrc/top.v", 1, "", "DIDNOTCONVERGE: Settle region did not converge after '--converge-limit' of 10000 tries");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        vlSelfRef.__VstlPhaseResult = Vtop___024root___eval_phase__stl(vlSelf);
        vlSelfRef.__VstlFirstIteration = 0U;
    } while (vlSelfRef.__VstlPhaseResult);
}

VL_ATTR_COLD void Vtop___024root___eval_triggers_vec__stl(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_triggers_vec__stl\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VstlTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VstlTriggered[0U]) 
                                     | (IData)((IData)(vlSelfRef.__VstlFirstIteration)));
}

VL_ATTR_COLD bool Vtop___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(Vtop___024root___trigger_anySet__stl(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD bool Vtop___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___trigger_anySet__stl\n"); );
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

void Vtop___024root____Vdpiimwrap_top__DOT__u1__DOT__cpu_get_pc_TOP(IData/*31:0*/ pc);
void Vtop___024root____Vdpiimwrap_top__DOT__u0__DOT__reg_get_val_TOP(IData/*31:0*/ idx, IData/*31:0*/ val);
void Vtop___024root____Vdpiimwrap_top__DOT__u1__DOT__vaddr_ifetch_TOP(IData/*31:0*/ raddr, IData/*31:0*/ len, IData/*31:0*/ &vaddr_ifetch__Vfuncrtn);
void Vtop___024root____Vdpiimwrap_top__DOT__u2__DOT__ftrace_get_addr_TOP(IData/*31:0*/ inst_addr, IData/*31:0*/ func_addr, CData/*7:0*/ rs1, CData/*7:0*/ rd, IData/*31:0*/ imm);
void Vtop___024root____Vdpiimwrap_top__DOT__u5__DOT__vaddr_read_TOP(IData/*31:0*/ raddr, IData/*31:0*/ len, IData/*31:0*/ &vaddr_read__Vfuncrtn);
void Vtop___024root____Vdpiimwrap_top__DOT__u5__DOT__vaddr_write_TOP(IData/*31:0*/ waddr, IData/*31:0*/ wdata, IData/*31:0*/ len);

VL_ATTR_COLD void Vtop___024root___stl_sequent__TOP__0(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___stl_sequent__TOP__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtop___024root____Vdpiimwrap_top__DOT__u1__DOT__cpu_get_pc_TOP(vlSelfRef.top__DOT__pc);
    vlSelfRef.top__DOT__u0__DOT__unnamedblk1__DOT__i = 0U;
    while (VL_GTS_III(32, 0x00000010U, vlSelfRef.top__DOT__u0__DOT__unnamedblk1__DOT__i)) {
        Vtop___024root____Vdpiimwrap_top__DOT__u0__DOT__reg_get_val_TOP(vlSelfRef.top__DOT__u0__DOT__unnamedblk1__DOT__i, vlSelfRef.top__DOT__u0__DOT__rf
                                                                        [
                                                                        (0x0000000fU 
                                                                         & vlSelfRef.top__DOT__u0__DOT__unnamedblk1__DOT__i)]);
        vlSelfRef.top__DOT__u0__DOT__unnamedblk1__DOT__i 
            = ((IData)(1U) + vlSelfRef.top__DOT__u0__DOT__unnamedblk1__DOT__i);
    }
    vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__data_list[3U] 
        = ((IData)(4U) + vlSelfRef.top__DOT__pc);
    if (vlSelfRef.wen_pc) {
        Vtop___024root____Vdpiimwrap_top__DOT__u1__DOT__vaddr_ifetch_TOP(vlSelfRef.top__DOT__pc, 4U, vlSelfRef.top__DOT__u1__DOT____VlemCall_0__vaddr_ifetch);
        vlSelfRef.top__DOT__u1__DOT____VlemCond_1 = vlSelfRef.top__DOT__u1__DOT____VlemCall_0__vaddr_ifetch;
    } else {
        vlSelfRef.top__DOT__u1__DOT____VlemCond_1 = 0U;
    }
    vlSelfRef.top__DOT__inst = vlSelfRef.top__DOT__u1__DOT____VlemCond_1;
    vlSelfRef.top__DOT__u2__DOT__u2__DOT__u1__DOT__i0__DOT__pair_list[0U] 
        = (0x0000000500000000ULL | (QData)((IData)(
                                                   (0xfffff000U 
                                                    & vlSelfRef.top__DOT__inst))));
    vlSelfRef.top__DOT__u3__DOT__u5__DOT__i0__DOT__pair_list[1U] 
        = (0x0000000500000000ULL | (QData)((IData)(vlSelfRef.top__DOT__u0__DOT__rf
                                                   [
                                                   (0x0000000fU 
                                                    & (vlSelfRef.top__DOT__inst 
                                                       >> 0x00000014U))])));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_14 = (0x0000000600000000ULL 
                                                 | (QData)((IData)(vlSelfRef.top__DOT__u0__DOT__rf
                                                                   [
                                                                   (0x0000000fU 
                                                                    & (vlSelfRef.top__DOT__inst 
                                                                       >> 0x00000014U))])));
    vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__pair_list[0U] 
        = (8U | ((0x00100073U == vlSelfRef.top__DOT__inst) 
                 << 8U));
    vlSelfRef.top__DOT__u3__DOT__u5__DOT__i0__DOT__data_list[0U] 
        = vlSelfRef.top__DOT__u0__DOT__rf[(0x0000000fU 
                                           & (vlSelfRef.top__DOT__inst 
                                              >> 0x00000014U))];
    vlSelfRef.top__DOT__u3__DOT__u5__DOT__i0__DOT__data_list[1U] 
        = vlSelfRef.top__DOT__u0__DOT__rf[(0x0000000fU 
                                           & (vlSelfRef.top__DOT__inst 
                                              >> 0x00000014U))];
    vlSelfRef.top__DOT__u2__DOT__u2__DOT__u1__DOT__i0__DOT__data_list[0U] 
        = (0xfffff000U & vlSelfRef.top__DOT__inst);
    vlSelfRef.top__DOT__u2__DOT__u2__DOT__u1__DOT__i0__DOT__lut[0U] 
        = (0xfffff000U & vlSelfRef.top__DOT__inst);
    vlSelfRef.top__DOT__u2__DOT__u2__DOT__u1__DOT__i0__DOT__lut[1U] 
        = (5U | ((0xffff8000U & vlSelfRef.top__DOT__u2__DOT__u2__DOT__u1__DOT__i0__DOT__lut[1U]) 
                 | ((0x00007f00U & (vlSelfRef.top__DOT__inst 
                                    >> 0x00000011U)) 
                    | (0x000000f8U & (vlSelfRef.top__DOT__inst 
                                      >> 4U)))));
    vlSelfRef.top__DOT__u2__DOT__u2__DOT__u1__DOT__i0__DOT__lut[1U] 
        = ((0x00007fffU & vlSelfRef.top__DOT__u2__DOT__u2__DOT__u1__DOT__i0__DOT__lut[1U]) 
           | ((- (IData)((vlSelfRef.top__DOT__inst 
                          >> 0x0000001fU))) << 0x0000000fU));
    vlSelfRef.top__DOT__u2__DOT__u2__DOT__u1__DOT__i0__DOT__lut[2U] 
        = ((0xffffffc0U & vlSelfRef.top__DOT__u2__DOT__u2__DOT__u1__DOT__i0__DOT__lut[2U]) 
           | (0x00007fffU & (0x00000010U | (7U & ((- (IData)(
                                                             (vlSelfRef.top__DOT__inst 
                                                              >> 0x0000001fU))) 
                                                  >> 0x00000011U)))));
    vlSelfRef.top__DOT__u2__DOT__u2__DOT__u1__DOT__i0__DOT__lut[2U] 
        = ((0x0000003fU & vlSelfRef.top__DOT__u2__DOT__u2__DOT__u1__DOT__i0__DOT__lut[2U]) 
           | (0xffffffc0U & (((- (IData)((vlSelfRef.top__DOT__inst 
                                          >> 0x0000001fU))) 
                              << 0x00000012U) | (0x0003ffc0U 
                                                 & (vlSelfRef.top__DOT__inst 
                                                    >> 0x0000000eU)))));
    vlSelfRef.top__DOT__u2__DOT__u2__DOT__u1__DOT__i0__DOT__lut[3U] 
        = ((0x000001c0U & vlSelfRef.top__DOT__u2__DOT__u2__DOT__u1__DOT__i0__DOT__lut[3U]) 
           | (0x0000003fU & ((- (IData)((vlSelfRef.top__DOT__inst 
                                         >> 0x0000001fU))) 
                             >> 0x0000000eU)));
    vlSelfRef.top__DOT__u2__DOT__u2__DOT__u1__DOT__i0__DOT__lut[3U] 
        = (0x00000040U | (0x0000003fU & vlSelfRef.top__DOT__u2__DOT__u2__DOT__u1__DOT__i0__DOT__lut[3U]));
    vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__key_list[0U] 
        = (0x00100073U == vlSelfRef.top__DOT__inst);
    vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__key_list[1U] 
        = (0x37U == (0x0000007fU & vlSelfRef.top__DOT__inst));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_1 = (IData)(
                                                       (0x00000013U 
                                                        == 
                                                        (0x0000707fU 
                                                         & vlSelfRef.top__DOT__inst)));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_2 = (IData)(
                                                       (0x00002003U 
                                                        == 
                                                        (0x0000707fU 
                                                         & vlSelfRef.top__DOT__inst)));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_3 = (IData)(
                                                       (0x00002023U 
                                                        == 
                                                        (0x0000707fU 
                                                         & vlSelfRef.top__DOT__inst)));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_4 = (IData)(
                                                       (0x00000023U 
                                                        == 
                                                        (0x0000707fU 
                                                         & vlSelfRef.top__DOT__inst)));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_5 = (IData)(
                                                       (0x00000067U 
                                                        == 
                                                        (0x0000707fU 
                                                         & vlSelfRef.top__DOT__inst)));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_16 = (IData)(
                                                        (0x00004003U 
                                                         == 
                                                         (0x0000707fU 
                                                          & vlSelfRef.top__DOT__inst)));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_17 = (IData)(
                                                        (0x00000033U 
                                                         == 
                                                         (0xfe00707fU 
                                                          & vlSelfRef.top__DOT__inst)));
    vlSelfRef.top__DOT__u3__DOT__u5__DOT__i0__DOT__pair_list[0U] 
        = vlSelfRef.__VdfgRegularize_h6e95ff9d_0_14;
    vlSelfRef.top__DOT__u2__DOT__u2__DOT__u1__DOT__i0__DOT__pair_list[1U] 
        = (0x00000007ffffffffULL & (((QData)((IData)(vlSelfRef.top__DOT__u2__DOT__u2__DOT__u1__DOT__i0__DOT__lut[2U])) 
                                     << 0x0000001dU) 
                                    | ((QData)((IData)(vlSelfRef.top__DOT__u2__DOT__u2__DOT__u1__DOT__i0__DOT__lut[1U])) 
                                       >> 3U)));
    vlSelfRef.top__DOT__u2__DOT__u2__DOT__u1__DOT__i0__DOT__pair_list[2U] 
        = (0x00000007ffffffffULL & (((QData)((IData)(vlSelfRef.top__DOT__u2__DOT__u2__DOT__u1__DOT__i0__DOT__lut[3U])) 
                                     << 0x0000001aU) 
                                    | ((QData)((IData)(vlSelfRef.top__DOT__u2__DOT__u2__DOT__u1__DOT__i0__DOT__lut[2U])) 
                                       >> 6U)));
    vlSelfRef.top__DOT__u2__DOT__u2__DOT__u1__DOT__i0__DOT__data_list[1U] 
        = ((vlSelfRef.top__DOT__u2__DOT__u2__DOT__u1__DOT__i0__DOT__lut[2U] 
            << 0x0000001dU) | (vlSelfRef.top__DOT__u2__DOT__u2__DOT__u1__DOT__i0__DOT__lut[1U] 
                               >> 3U));
    vlSelfRef.top__DOT__u2__DOT__u2__DOT__u1__DOT__i0__DOT__data_list[2U] 
        = ((vlSelfRef.top__DOT__u2__DOT__u2__DOT__u1__DOT__i0__DOT__lut[3U] 
            << 0x0000001aU) | (vlSelfRef.top__DOT__u2__DOT__u2__DOT__u1__DOT__i0__DOT__lut[2U] 
                               >> 6U));
    vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__key_list[7U] 
        = vlSelfRef.__VdfgRegularize_h6e95ff9d_0_1;
    vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__key_list[6U] 
        = vlSelfRef.__VdfgRegularize_h6e95ff9d_0_2;
    vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__key_list[4U] 
        = vlSelfRef.__VdfgRegularize_h6e95ff9d_0_3;
    vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__key_list[3U] 
        = vlSelfRef.__VdfgRegularize_h6e95ff9d_0_4;
    vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__key_list[2U] 
        = vlSelfRef.__VdfgRegularize_h6e95ff9d_0_5;
    vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__key_list[5U] 
        = vlSelfRef.__VdfgRegularize_h6e95ff9d_0_16;
    vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__lut[0U] 
        = (0x001c0408U | ((0xfc000000U & vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__lut[0U]) 
                          | (((0x37U == (0x0000007fU 
                                         & vlSelfRef.top__DOT__inst)) 
                              << 0x00000011U) | ((0x00100073U 
                                                  == vlSelfRef.top__DOT__inst) 
                                                 << 8U))));
    vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__lut[0U] 
        = ((0x03ffffffU & vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__lut[0U]) 
           | ((IData)((((QData)((IData)((0x00000c08U 
                                         | (((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_16) 
                                             << 9U) 
                                            | (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_3))))) 
                        << 0x00000012U) | (QData)((IData)(
                                                          (0x0000140cU 
                                                           | (((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_4) 
                                                               << 9U) 
                                                              | (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_5))))))) 
              << 0x0000001aU));
    vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__lut[1U] 
        = ((0xc0000000U & vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__lut[1U]) 
           | (((IData)((((QData)((IData)((0x00000c08U 
                                          | (((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_16) 
                                              << 9U) 
                                             | (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_3))))) 
                         << 0x00000012U) | (QData)((IData)(
                                                           (0x0000140cU 
                                                            | (((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_4) 
                                                                << 9U) 
                                                               | (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_5))))))) 
               >> 6U) | ((IData)(((((QData)((IData)(
                                                    (0x00000c08U 
                                                     | (((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_16) 
                                                         << 9U) 
                                                        | (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_3))))) 
                                    << 0x00000012U) 
                                   | (QData)((IData)(
                                                     (0x0000140cU 
                                                      | (((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_4) 
                                                          << 9U) 
                                                         | (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_5)))))) 
                                  >> 0x00000020U)) 
                         << 0x0000001aU)));
    vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__lut[1U] 
        = ((0x3fffffffU & vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__lut[1U]) 
           | (0xc0000000U & (0x80000000U | (((((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_17) 
                                               << 0x00000012U) 
                                              | ((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_1) 
                                                 << 9U)) 
                                             | (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_2)) 
                                            << 0x0000001eU))));
    vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__lut[2U] 
        = (0x0001ffffU & (((((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_17) 
                             << 0x00000012U) | ((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_1) 
                                                << 9U)) 
                           | (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_2)) 
                          >> 2U));
    vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__key_list[8U] 
        = vlSelfRef.__VdfgRegularize_h6e95ff9d_0_17;
    vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__pair_list[1U] 
        = (0x000001ffU & (vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__lut[0U] 
                          >> 9U));
    vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__pair_list[2U] 
        = (0x000001ffU & (vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__lut[0U] 
                          >> 0x00000012U));
    vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__pair_list[3U] 
        = (0x000001ffU & ((vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__lut[1U] 
                           << 5U) | (vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__lut[0U] 
                                     >> 0x0000001bU)));
    vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__pair_list[4U] 
        = (0x000001ffU & (vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__lut[1U] 
                          >> 4U));
    vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__pair_list[5U] 
        = (0x000001ffU & (vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__lut[1U] 
                          >> 0x0000000dU));
    vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__pair_list[6U] 
        = (0x000001ffU & (vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__lut[1U] 
                          >> 0x00000016U));
    vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__pair_list[7U] 
        = (0x000001ffU & ((vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__lut[2U] 
                           << 1U) | (vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__lut[1U] 
                                     >> 0x0000001fU)));
    vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__pair_list[8U] 
        = (0x000001ffU & (vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__lut[2U] 
                          >> 8U));
    vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__hit 
        = vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__key_list[0U];
    vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__hit 
        = ((IData)(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__hit) 
           | vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__key_list[1U]);
    vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__hit 
        = ((IData)(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__hit) 
           | vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__key_list[2U]);
    vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__hit 
        = ((IData)(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__hit) 
           | vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__key_list[3U]);
    vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__hit 
        = ((IData)(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__hit) 
           | vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__key_list[4U]);
    vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__hit 
        = ((IData)(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__hit) 
           | vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__key_list[5U]);
    vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__hit 
        = ((IData)(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__hit) 
           | vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__key_list[6U]);
    vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__hit 
        = ((IData)(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__hit) 
           | vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__key_list[7U]);
    vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__hit 
        = ((IData)(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__hit) 
           | vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__key_list[8U]);
    vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__lut_out 
        = ((- (IData)(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__key_list[0U])) 
           & vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__data_list[0U]);
    vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__lut_out 
        = ((IData)(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__lut_out) 
           | ((- (IData)(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__key_list[1U])) 
              & vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__data_list[1U]));
    vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__lut_out 
        = ((IData)(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__lut_out) 
           | ((- (IData)(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__key_list[2U])) 
              & vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__data_list[2U]));
    vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__lut_out 
        = ((IData)(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__lut_out) 
           | ((- (IData)(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__key_list[3U])) 
              & vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__data_list[3U]));
    vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__lut_out 
        = ((IData)(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__lut_out) 
           | ((- (IData)(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__key_list[4U])) 
              & vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__data_list[4U]));
    vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__lut_out 
        = ((IData)(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__lut_out) 
           | ((- (IData)(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__key_list[5U])) 
              & vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__data_list[5U]));
    vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__lut_out 
        = ((IData)(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__lut_out) 
           | ((- (IData)(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__key_list[6U])) 
              & vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__data_list[6U]));
    vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__lut_out 
        = ((IData)(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__lut_out) 
           | ((- (IData)(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__key_list[7U])) 
              & vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__data_list[7U]));
    vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__lut_out 
        = ((IData)(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__lut_out) 
           | ((- (IData)(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__key_list[8U])) 
              & vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__data_list[8U]));
    vlSelfRef.top__DOT__u2__DOT____Vcellout__u0__op_encoded 
        = vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__lut_out;
    vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__hit 
        = ((0x0000000fU & (IData)(vlSelfRef.top__DOT__u2__DOT____Vcellout__u0__op_encoded)) 
           == vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__key_list[0U]);
    vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__hit 
        = ((IData)(vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__hit) 
           | ((0x0000000fU & (IData)(vlSelfRef.top__DOT__u2__DOT____Vcellout__u0__op_encoded)) 
              == vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__key_list[1U]));
    vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__hit 
        = ((IData)(vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__hit) 
           | ((0x0000000fU & (IData)(vlSelfRef.top__DOT__u2__DOT____Vcellout__u0__op_encoded)) 
              == vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__key_list[2U]));
    vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__hit 
        = ((IData)(vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__hit) 
           | ((0x0000000fU & (IData)(vlSelfRef.top__DOT__u2__DOT____Vcellout__u0__op_encoded)) 
              == vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__key_list[3U]));
    vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__hit 
        = ((IData)(vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__hit) 
           | ((0x0000000fU & (IData)(vlSelfRef.top__DOT__u2__DOT____Vcellout__u0__op_encoded)) 
              == vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__key_list[4U]));
    vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__hit 
        = ((IData)(vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__hit) 
           | ((0x0000000fU & (IData)(vlSelfRef.top__DOT__u2__DOT____Vcellout__u0__op_encoded)) 
              == vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__key_list[5U]));
    vlSelfRef.top__DOT__u3__DOT__u0__DOT__i0__DOT__lut_out 
        = (((0x0000000fU & (IData)(vlSelfRef.top__DOT__u2__DOT____Vcellout__u0__op_encoded)) 
            == vlSelfRef.top__DOT__u3__DOT__u0__DOT__i0__DOT__key_list[0U]) 
           & vlSelfRef.top__DOT__u3__DOT__u0__DOT__i0__DOT__data_list[0U]);
    vlSelfRef.top__DOT__u3__DOT__u0__DOT__i0__DOT__hit 
        = ((0x0000000fU & (IData)(vlSelfRef.top__DOT__u2__DOT____Vcellout__u0__op_encoded)) 
           == vlSelfRef.top__DOT__u3__DOT__u0__DOT__i0__DOT__key_list[0U]);
    vlSelfRef.top__DOT__u3__DOT__u0__DOT__i0__DOT__lut_out 
        = ((IData)(vlSelfRef.top__DOT__u3__DOT__u0__DOT__i0__DOT__lut_out) 
           | (((0x0000000fU & (IData)(vlSelfRef.top__DOT__u2__DOT____Vcellout__u0__op_encoded)) 
               == vlSelfRef.top__DOT__u3__DOT__u0__DOT__i0__DOT__key_list[1U]) 
              & vlSelfRef.top__DOT__u3__DOT__u0__DOT__i0__DOT__data_list[1U]));
    vlSelfRef.top__DOT__u3__DOT__u0__DOT__i0__DOT__hit 
        = ((IData)(vlSelfRef.top__DOT__u3__DOT__u0__DOT__i0__DOT__hit) 
           | ((0x0000000fU & (IData)(vlSelfRef.top__DOT__u2__DOT____Vcellout__u0__op_encoded)) 
              == vlSelfRef.top__DOT__u3__DOT__u0__DOT__i0__DOT__key_list[1U]));
    vlSelfRef.top__DOT__M_ren = ((IData)(vlSelfRef.top__DOT__u3__DOT__u0__DOT__i0__DOT__hit) 
                                 && (IData)(vlSelfRef.top__DOT__u3__DOT__u0__DOT__i0__DOT__lut_out));
    vlSelfRef.top__DOT__u3__DOT__u3__DOT__i0__DOT__lut_out 
        = (((0x0000000fU & (IData)(vlSelfRef.top__DOT__u2__DOT____Vcellout__u0__op_encoded)) 
            == vlSelfRef.top__DOT__u3__DOT__u3__DOT__i0__DOT__key_list[0U]) 
           & vlSelfRef.top__DOT__u3__DOT__u3__DOT__i0__DOT__data_list[0U]);
    vlSelfRef.top__DOT__u3__DOT__u3__DOT__i0__DOT__hit 
        = ((0x0000000fU & (IData)(vlSelfRef.top__DOT__u2__DOT____Vcellout__u0__op_encoded)) 
           == vlSelfRef.top__DOT__u3__DOT__u3__DOT__i0__DOT__key_list[0U]);
    vlSelfRef.top__DOT__u3__DOT__u3__DOT__i0__DOT__lut_out 
        = ((IData)(vlSelfRef.top__DOT__u3__DOT__u3__DOT__i0__DOT__lut_out) 
           | (((0x0000000fU & (IData)(vlSelfRef.top__DOT__u2__DOT____Vcellout__u0__op_encoded)) 
               == vlSelfRef.top__DOT__u3__DOT__u3__DOT__i0__DOT__key_list[1U]) 
              & vlSelfRef.top__DOT__u3__DOT__u3__DOT__i0__DOT__data_list[1U]));
    vlSelfRef.top__DOT__u3__DOT__u3__DOT__i0__DOT__hit 
        = ((IData)(vlSelfRef.top__DOT__u3__DOT__u3__DOT__i0__DOT__hit) 
           | ((0x0000000fU & (IData)(vlSelfRef.top__DOT__u2__DOT____Vcellout__u0__op_encoded)) 
              == vlSelfRef.top__DOT__u3__DOT__u3__DOT__i0__DOT__key_list[1U]));
    vlSelfRef.top__DOT__M_wen = ((IData)(vlSelfRef.top__DOT__u3__DOT__u3__DOT__i0__DOT__hit) 
                                 && (IData)(vlSelfRef.top__DOT__u3__DOT__u3__DOT__i0__DOT__lut_out));
    vlSelfRef.top__DOT__u3__DOT__u5__DOT__i0__DOT__lut_out 
        = ((- (IData)(((0x0000000fU & (IData)(vlSelfRef.top__DOT__u2__DOT____Vcellout__u0__op_encoded)) 
                       == vlSelfRef.top__DOT__u3__DOT__u5__DOT__i0__DOT__key_list[0U]))) 
           & vlSelfRef.top__DOT__u3__DOT__u5__DOT__i0__DOT__data_list[0U]);
    vlSelfRef.top__DOT__u3__DOT__u5__DOT__i0__DOT__hit 
        = ((0x0000000fU & (IData)(vlSelfRef.top__DOT__u2__DOT____Vcellout__u0__op_encoded)) 
           == vlSelfRef.top__DOT__u3__DOT__u5__DOT__i0__DOT__key_list[0U]);
    vlSelfRef.top__DOT__u3__DOT__u5__DOT__i0__DOT__lut_out 
        = (vlSelfRef.top__DOT__u3__DOT__u5__DOT__i0__DOT__lut_out 
           | ((- (IData)(((0x0000000fU & (IData)(vlSelfRef.top__DOT__u2__DOT____Vcellout__u0__op_encoded)) 
                          == vlSelfRef.top__DOT__u3__DOT__u5__DOT__i0__DOT__key_list[1U]))) 
              & vlSelfRef.top__DOT__u3__DOT__u5__DOT__i0__DOT__data_list[1U]));
    vlSelfRef.top__DOT__u3__DOT__u5__DOT__i0__DOT__hit 
        = ((IData)(vlSelfRef.top__DOT__u3__DOT__u5__DOT__i0__DOT__hit) 
           | ((0x0000000fU & (IData)(vlSelfRef.top__DOT__u2__DOT____Vcellout__u0__op_encoded)) 
              == vlSelfRef.top__DOT__u3__DOT__u5__DOT__i0__DOT__key_list[1U]));
    vlSelfRef.top__DOT__M_wdata = ((IData)(vlSelfRef.top__DOT__u3__DOT__u5__DOT__i0__DOT__hit)
                                    ? vlSelfRef.top__DOT__u3__DOT__u5__DOT__i0__DOT__lut_out
                                    : 0U);
    vlSelfRef.top__DOT__u3__DOT__u2__DOT__i0__DOT__lut_out 
        = ((- (IData)(((0x0000000fU & (IData)(vlSelfRef.top__DOT__u2__DOT____Vcellout__u0__op_encoded)) 
                       == vlSelfRef.top__DOT__u3__DOT__u2__DOT__i0__DOT__key_list[0U]))) 
           & vlSelfRef.top__DOT__u3__DOT__u2__DOT__i0__DOT__data_list[0U]);
    vlSelfRef.top__DOT__u3__DOT__u2__DOT__i0__DOT__hit 
        = ((0x0000000fU & (IData)(vlSelfRef.top__DOT__u2__DOT____Vcellout__u0__op_encoded)) 
           == vlSelfRef.top__DOT__u3__DOT__u2__DOT__i0__DOT__key_list[0U]);
    vlSelfRef.top__DOT__u3__DOT__u2__DOT__i0__DOT__lut_out 
        = ((IData)(vlSelfRef.top__DOT__u3__DOT__u2__DOT__i0__DOT__lut_out) 
           | ((- (IData)(((0x0000000fU & (IData)(vlSelfRef.top__DOT__u2__DOT____Vcellout__u0__op_encoded)) 
                          == vlSelfRef.top__DOT__u3__DOT__u2__DOT__i0__DOT__key_list[1U]))) 
              & vlSelfRef.top__DOT__u3__DOT__u2__DOT__i0__DOT__data_list[1U]));
    vlSelfRef.top__DOT__u3__DOT__u2__DOT__i0__DOT__hit 
        = ((IData)(vlSelfRef.top__DOT__u3__DOT__u2__DOT__i0__DOT__hit) 
           | ((0x0000000fU & (IData)(vlSelfRef.top__DOT__u2__DOT____Vcellout__u0__op_encoded)) 
              == vlSelfRef.top__DOT__u3__DOT__u2__DOT__i0__DOT__key_list[1U]));
    vlSelfRef.top__DOT__M_rlen = ((IData)(vlSelfRef.top__DOT__u3__DOT__u2__DOT__i0__DOT__hit)
                                   ? (IData)(vlSelfRef.top__DOT__u3__DOT__u2__DOT__i0__DOT__lut_out)
                                   : 0U);
    vlSelfRef.top__DOT__u3__DOT__u6__DOT__i0__DOT__lut_out 
        = ((- (IData)(((0x0000000fU & (IData)(vlSelfRef.top__DOT__u2__DOT____Vcellout__u0__op_encoded)) 
                       == vlSelfRef.top__DOT__u3__DOT__u6__DOT__i0__DOT__key_list[0U]))) 
           & vlSelfRef.top__DOT__u3__DOT__u6__DOT__i0__DOT__data_list[0U]);
    vlSelfRef.top__DOT__u3__DOT__u6__DOT__i0__DOT__hit 
        = ((0x0000000fU & (IData)(vlSelfRef.top__DOT__u2__DOT____Vcellout__u0__op_encoded)) 
           == vlSelfRef.top__DOT__u3__DOT__u6__DOT__i0__DOT__key_list[0U]);
    vlSelfRef.top__DOT__u3__DOT__u6__DOT__i0__DOT__lut_out 
        = ((IData)(vlSelfRef.top__DOT__u3__DOT__u6__DOT__i0__DOT__lut_out) 
           | ((- (IData)(((0x0000000fU & (IData)(vlSelfRef.top__DOT__u2__DOT____Vcellout__u0__op_encoded)) 
                          == vlSelfRef.top__DOT__u3__DOT__u6__DOT__i0__DOT__key_list[1U]))) 
              & vlSelfRef.top__DOT__u3__DOT__u6__DOT__i0__DOT__data_list[1U]));
    vlSelfRef.top__DOT__u3__DOT__u6__DOT__i0__DOT__hit 
        = ((IData)(vlSelfRef.top__DOT__u3__DOT__u6__DOT__i0__DOT__hit) 
           | ((0x0000000fU & (IData)(vlSelfRef.top__DOT__u2__DOT____Vcellout__u0__op_encoded)) 
              == vlSelfRef.top__DOT__u3__DOT__u6__DOT__i0__DOT__key_list[1U]));
    vlSelfRef.top__DOT__u3__DOT__u8__DOT__i0__DOT__lut_out 
        = ((- (IData)(((0x0000000fU & (IData)(vlSelfRef.top__DOT__u2__DOT____Vcellout__u0__op_encoded)) 
                       == vlSelfRef.top__DOT__u3__DOT__u8__DOT__i0__DOT__key_list[0U]))) 
           & vlSelfRef.top__DOT__u3__DOT__u8__DOT__i0__DOT__data_list[0U]);
    vlSelfRef.top__DOT__u3__DOT__u8__DOT__i0__DOT__hit 
        = ((0x0000000fU & (IData)(vlSelfRef.top__DOT__u2__DOT____Vcellout__u0__op_encoded)) 
           == vlSelfRef.top__DOT__u3__DOT__u8__DOT__i0__DOT__key_list[0U]);
    vlSelfRef.top__DOT__u3__DOT__u8__DOT__i0__DOT__lut_out 
        = ((IData)(vlSelfRef.top__DOT__u3__DOT__u8__DOT__i0__DOT__lut_out) 
           | ((- (IData)(((0x0000000fU & (IData)(vlSelfRef.top__DOT__u2__DOT____Vcellout__u0__op_encoded)) 
                          == vlSelfRef.top__DOT__u3__DOT__u8__DOT__i0__DOT__key_list[1U]))) 
              & vlSelfRef.top__DOT__u3__DOT__u8__DOT__i0__DOT__data_list[1U]));
    vlSelfRef.top__DOT__u3__DOT__u8__DOT__i0__DOT__hit 
        = ((IData)(vlSelfRef.top__DOT__u3__DOT__u8__DOT__i0__DOT__hit) 
           | ((0x0000000fU & (IData)(vlSelfRef.top__DOT__u2__DOT____Vcellout__u0__op_encoded)) 
              == vlSelfRef.top__DOT__u3__DOT__u8__DOT__i0__DOT__key_list[1U]));
    vlSelfRef.top__DOT__M_wlen = ((IData)(vlSelfRef.top__DOT__u3__DOT__u8__DOT__i0__DOT__hit)
                                   ? (IData)(vlSelfRef.top__DOT__u3__DOT__u8__DOT__i0__DOT__lut_out)
                                   : 0U);
    vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__lut_out 
        = ((- (IData)(((0x0000000fU & (IData)(vlSelfRef.top__DOT__u2__DOT____Vcellout__u0__op_encoded)) 
                       == vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__key_list[0U]))) 
           & vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__data_list[0U]);
    vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__hit 
        = ((0x0000000fU & (IData)(vlSelfRef.top__DOT__u2__DOT____Vcellout__u0__op_encoded)) 
           == vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__key_list[0U]);
    vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__lut_out 
        = ((IData)(vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__lut_out) 
           | ((- (IData)(((0x0000000fU & (IData)(vlSelfRef.top__DOT__u2__DOT____Vcellout__u0__op_encoded)) 
                          == vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__key_list[1U]))) 
              & vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__data_list[1U]));
    vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__hit 
        = ((IData)(vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__hit) 
           | ((0x0000000fU & (IData)(vlSelfRef.top__DOT__u2__DOT____Vcellout__u0__op_encoded)) 
              == vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__key_list[1U]));
    vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__lut_out 
        = ((IData)(vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__lut_out) 
           | ((- (IData)(((0x0000000fU & (IData)(vlSelfRef.top__DOT__u2__DOT____Vcellout__u0__op_encoded)) 
                          == vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__key_list[2U]))) 
              & vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__data_list[2U]));
    vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__hit 
        = ((IData)(vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__hit) 
           | ((0x0000000fU & (IData)(vlSelfRef.top__DOT__u2__DOT____Vcellout__u0__op_encoded)) 
              == vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__key_list[2U]));
    vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__lut_out 
        = ((IData)(vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__lut_out) 
           | ((- (IData)(((0x0000000fU & (IData)(vlSelfRef.top__DOT__u2__DOT____Vcellout__u0__op_encoded)) 
                          == vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__key_list[3U]))) 
              & vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__data_list[3U]));
    vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__hit 
        = ((IData)(vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__hit) 
           | ((0x0000000fU & (IData)(vlSelfRef.top__DOT__u2__DOT____Vcellout__u0__op_encoded)) 
              == vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__key_list[3U]));
    vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__lut_out 
        = ((IData)(vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__lut_out) 
           | ((- (IData)(((0x0000000fU & (IData)(vlSelfRef.top__DOT__u2__DOT____Vcellout__u0__op_encoded)) 
                          == vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__key_list[4U]))) 
              & vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__data_list[4U]));
    vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__hit 
        = ((IData)(vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__hit) 
           | ((0x0000000fU & (IData)(vlSelfRef.top__DOT__u2__DOT____Vcellout__u0__op_encoded)) 
              == vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__key_list[4U]));
    vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__lut_out 
        = ((IData)(vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__lut_out) 
           | ((- (IData)(((0x0000000fU & (IData)(vlSelfRef.top__DOT__u2__DOT____Vcellout__u0__op_encoded)) 
                          == vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__key_list[5U]))) 
              & vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__data_list[5U]));
    vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__hit 
        = ((IData)(vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__hit) 
           | ((0x0000000fU & (IData)(vlSelfRef.top__DOT__u2__DOT____Vcellout__u0__op_encoded)) 
              == vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__key_list[5U]));
    vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__lut_out 
        = ((IData)(vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__lut_out) 
           | ((- (IData)(((0x0000000fU & (IData)(vlSelfRef.top__DOT__u2__DOT____Vcellout__u0__op_encoded)) 
                          == vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__key_list[6U]))) 
              & vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__data_list[6U]));
    vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__hit 
        = ((IData)(vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__hit) 
           | ((0x0000000fU & (IData)(vlSelfRef.top__DOT__u2__DOT____Vcellout__u0__op_encoded)) 
              == vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__key_list[6U]));
    vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__lut_out 
        = ((IData)(vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__lut_out) 
           | ((- (IData)(((0x0000000fU & (IData)(vlSelfRef.top__DOT__u2__DOT____Vcellout__u0__op_encoded)) 
                          == vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__key_list[7U]))) 
              & vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__data_list[7U]));
    vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__hit 
        = ((IData)(vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__hit) 
           | ((0x0000000fU & (IData)(vlSelfRef.top__DOT__u2__DOT____Vcellout__u0__op_encoded)) 
              == vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__key_list[7U]));
    vlSelfRef.top__DOT__u2__DOT__op_type = ((IData)(vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__hit)
                                             ? (IData)(vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__lut_out)
                                             : 7U);
    vlSelfRef.top__DOT__u2__DOT__u2__DOT__u0__DOT__i0__DOT__lut_out 
        = ((- (IData)(((0x0000000fU & (IData)(vlSelfRef.top__DOT__u2__DOT____Vcellout__u0__op_encoded)) 
                       == vlSelfRef.top__DOT__u2__DOT__u2__DOT__u0__DOT__i0__DOT__key_list[0U]))) 
           & vlSelfRef.top__DOT__u2__DOT__u2__DOT__u0__DOT__i0__DOT__data_list[0U]);
    vlSelfRef.top__DOT__u2__DOT__u2__DOT__u0__DOT__i0__DOT__hit 
        = ((0x0000000fU & (IData)(vlSelfRef.top__DOT__u2__DOT____Vcellout__u0__op_encoded)) 
           == vlSelfRef.top__DOT__u2__DOT__u2__DOT__u0__DOT__i0__DOT__key_list[0U]);
    vlSelfRef.top__DOT__u2__DOT__rs1 = (0x0000001fU 
                                        & ((IData)(vlSelfRef.top__DOT__u2__DOT__u2__DOT__u0__DOT__i0__DOT__hit)
                                            ? (IData)(vlSelfRef.top__DOT__u2__DOT__u2__DOT__u0__DOT__i0__DOT__lut_out)
                                            : (vlSelfRef.top__DOT__inst 
                                               >> 0x0000000fU)));
    vlSelfRef.top__DOT__u5__DOT__u0__DOT__i0__DOT__hit 
        = ((IData)(vlSelfRef.top__DOT__M_rlen) == vlSelfRef.top__DOT__u5__DOT__u0__DOT__i0__DOT__key_list[0U]);
    vlSelfRef.top__DOT__u5__DOT__u0__DOT__i0__DOT__hit 
        = ((IData)(vlSelfRef.top__DOT__u5__DOT__u0__DOT__i0__DOT__hit) 
           | ((IData)(vlSelfRef.top__DOT__M_rlen) == vlSelfRef.top__DOT__u5__DOT__u0__DOT__i0__DOT__key_list[1U]));
    vlSelfRef.top__DOT__u5__DOT__u0__DOT__i0__DOT__hit 
        = ((IData)(vlSelfRef.top__DOT__u5__DOT__u0__DOT__i0__DOT__hit) 
           | ((IData)(vlSelfRef.top__DOT__M_rlen) == vlSelfRef.top__DOT__u5__DOT__u0__DOT__i0__DOT__key_list[2U]));
    vlSelfRef.top__DOT__u5__DOT__u0__DOT__i0__DOT__lut_out 
        = ((- (IData)(((IData)(vlSelfRef.top__DOT__M_rlen) 
                       == vlSelfRef.top__DOT__u5__DOT__u0__DOT__i0__DOT__key_list[0U]))) 
           & vlSelfRef.top__DOT__u5__DOT__u0__DOT__i0__DOT__data_list[0U]);
    vlSelfRef.top__DOT__u5__DOT__u0__DOT__i0__DOT__lut_out 
        = (vlSelfRef.top__DOT__u5__DOT__u0__DOT__i0__DOT__lut_out 
           | ((- (IData)(((IData)(vlSelfRef.top__DOT__M_rlen) 
                          == vlSelfRef.top__DOT__u5__DOT__u0__DOT__i0__DOT__key_list[1U]))) 
              & vlSelfRef.top__DOT__u5__DOT__u0__DOT__i0__DOT__data_list[1U]));
    vlSelfRef.top__DOT__u5__DOT__u0__DOT__i0__DOT__lut_out 
        = (vlSelfRef.top__DOT__u5__DOT__u0__DOT__i0__DOT__lut_out 
           | ((- (IData)(((IData)(vlSelfRef.top__DOT__M_rlen) 
                          == vlSelfRef.top__DOT__u5__DOT__u0__DOT__i0__DOT__key_list[2U]))) 
              & vlSelfRef.top__DOT__u5__DOT__u0__DOT__i0__DOT__data_list[2U]));
    vlSelfRef.top__DOT__u5__DOT__rlen_num = vlSelfRef.top__DOT__u5__DOT__u0__DOT__i0__DOT__lut_out;
    vlSelfRef.top__DOT__u5__DOT__u1__DOT__i0__DOT__hit 
        = ((IData)(vlSelfRef.top__DOT__M_wlen) == vlSelfRef.top__DOT__u5__DOT__u1__DOT__i0__DOT__key_list[0U]);
    vlSelfRef.top__DOT__u5__DOT__u1__DOT__i0__DOT__hit 
        = ((IData)(vlSelfRef.top__DOT__u5__DOT__u1__DOT__i0__DOT__hit) 
           | ((IData)(vlSelfRef.top__DOT__M_wlen) == vlSelfRef.top__DOT__u5__DOT__u1__DOT__i0__DOT__key_list[1U]));
    vlSelfRef.top__DOT__u5__DOT__u1__DOT__i0__DOT__hit 
        = ((IData)(vlSelfRef.top__DOT__u5__DOT__u1__DOT__i0__DOT__hit) 
           | ((IData)(vlSelfRef.top__DOT__M_wlen) == vlSelfRef.top__DOT__u5__DOT__u1__DOT__i0__DOT__key_list[2U]));
    vlSelfRef.top__DOT__u5__DOT__u1__DOT__i0__DOT__lut_out 
        = ((- (IData)(((IData)(vlSelfRef.top__DOT__M_wlen) 
                       == vlSelfRef.top__DOT__u5__DOT__u1__DOT__i0__DOT__key_list[0U]))) 
           & vlSelfRef.top__DOT__u5__DOT__u1__DOT__i0__DOT__data_list[0U]);
    vlSelfRef.top__DOT__u5__DOT__u1__DOT__i0__DOT__lut_out 
        = (vlSelfRef.top__DOT__u5__DOT__u1__DOT__i0__DOT__lut_out 
           | ((- (IData)(((IData)(vlSelfRef.top__DOT__M_wlen) 
                          == vlSelfRef.top__DOT__u5__DOT__u1__DOT__i0__DOT__key_list[1U]))) 
              & vlSelfRef.top__DOT__u5__DOT__u1__DOT__i0__DOT__data_list[1U]));
    vlSelfRef.top__DOT__u5__DOT__u1__DOT__i0__DOT__lut_out 
        = (vlSelfRef.top__DOT__u5__DOT__u1__DOT__i0__DOT__lut_out 
           | ((- (IData)(((IData)(vlSelfRef.top__DOT__M_wlen) 
                          == vlSelfRef.top__DOT__u5__DOT__u1__DOT__i0__DOT__key_list[2U]))) 
              & vlSelfRef.top__DOT__u5__DOT__u1__DOT__i0__DOT__data_list[2U]));
    vlSelfRef.top__DOT__u5__DOT__wlen_num = vlSelfRef.top__DOT__u5__DOT__u1__DOT__i0__DOT__lut_out;
    vlSelfRef.top__DOT__u2__DOT__u2__DOT__u1__DOT__i0__DOT__hit 
        = ((IData)(vlSelfRef.top__DOT__u2__DOT__op_type) 
           == vlSelfRef.top__DOT__u2__DOT__u2__DOT__u1__DOT__i0__DOT__key_list[0U]);
    vlSelfRef.top__DOT__u2__DOT__u2__DOT__u1__DOT__i0__DOT__hit 
        = ((IData)(vlSelfRef.top__DOT__u2__DOT__u2__DOT__u1__DOT__i0__DOT__hit) 
           | ((IData)(vlSelfRef.top__DOT__u2__DOT__op_type) 
              == vlSelfRef.top__DOT__u2__DOT__u2__DOT__u1__DOT__i0__DOT__key_list[1U]));
    vlSelfRef.top__DOT__u2__DOT__u2__DOT__u1__DOT__i0__DOT__hit 
        = ((IData)(vlSelfRef.top__DOT__u2__DOT__u2__DOT__u1__DOT__i0__DOT__hit) 
           | ((IData)(vlSelfRef.top__DOT__u2__DOT__op_type) 
              == vlSelfRef.top__DOT__u2__DOT__u2__DOT__u1__DOT__i0__DOT__key_list[2U]));
    vlSelfRef.top__DOT__u2__DOT__u2__DOT__u1__DOT__i0__DOT__lut_out 
        = ((- (IData)(((IData)(vlSelfRef.top__DOT__u2__DOT__op_type) 
                       == vlSelfRef.top__DOT__u2__DOT__u2__DOT__u1__DOT__i0__DOT__key_list[0U]))) 
           & vlSelfRef.top__DOT__u2__DOT__u2__DOT__u1__DOT__i0__DOT__data_list[0U]);
    vlSelfRef.top__DOT__u2__DOT__u2__DOT__u1__DOT__i0__DOT__lut_out 
        = (vlSelfRef.top__DOT__u2__DOT__u2__DOT__u1__DOT__i0__DOT__lut_out 
           | ((- (IData)(((IData)(vlSelfRef.top__DOT__u2__DOT__op_type) 
                          == vlSelfRef.top__DOT__u2__DOT__u2__DOT__u1__DOT__i0__DOT__key_list[1U]))) 
              & vlSelfRef.top__DOT__u2__DOT__u2__DOT__u1__DOT__i0__DOT__data_list[1U]));
    vlSelfRef.top__DOT__u2__DOT__u2__DOT__u1__DOT__i0__DOT__lut_out 
        = (vlSelfRef.top__DOT__u2__DOT__u2__DOT__u1__DOT__i0__DOT__lut_out 
           | ((- (IData)(((IData)(vlSelfRef.top__DOT__u2__DOT__op_type) 
                          == vlSelfRef.top__DOT__u2__DOT__u2__DOT__u1__DOT__i0__DOT__key_list[2U]))) 
              & vlSelfRef.top__DOT__u2__DOT__u2__DOT__u1__DOT__i0__DOT__data_list[2U]));
    vlSelfRef.top__DOT__imm = vlSelfRef.top__DOT__u2__DOT__u2__DOT__u1__DOT__i0__DOT__lut_out;
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_7 = (vlSelfRef.top__DOT__u0__DOT__rf
                                                [(0x0000000fU 
                                                  & (IData)(vlSelfRef.top__DOT__u2__DOT__rs1))] 
                                                + vlSelfRef.top__DOT__u0__DOT__rf
                                                [(0x0000000fU 
                                                  & (vlSelfRef.top__DOT__inst 
                                                     >> 0x00000014U))]);
    vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__data_list[2U] 
        = vlSelfRef.top__DOT__imm;
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0 = (vlSelfRef.top__DOT__imm 
                                                + vlSelfRef.top__DOT__u0__DOT__rf
                                                [(0x0000000fU 
                                                  & (IData)(vlSelfRef.top__DOT__u2__DOT__rs1))]);
    vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__pair_list[5U] 
        = (QData)((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_7));
    vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__data_list[5U] 
        = vlSelfRef.__VdfgRegularize_h6e95ff9d_0_7;
    vlSelfRef.top__DOT__u3__DOT__u9__DOT__i0__DOT__pair_list[0U] 
        = (0x0000000700000000ULL | (QData)((IData)(
                                                   (0xfffffffeU 
                                                    & vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0))));
    vlSelfRef.top__DOT__u3__DOT__u1__DOT__i0__DOT__pair_list[0U] 
        = (0x0000000400000000ULL | (QData)((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0)));
    vlSelfRef.top__DOT__u3__DOT__u1__DOT__i0__DOT__pair_list[1U] 
        = (0x0000000300000000ULL | (QData)((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0)));
    vlSelfRef.top__DOT__u3__DOT__u4__DOT__i0__DOT__pair_list[0U] 
        = (0x0000000600000000ULL | (QData)((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0)));
    vlSelfRef.top__DOT__u3__DOT__u4__DOT__i0__DOT__pair_list[1U] 
        = (0x0000000500000000ULL | (QData)((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0)));
    vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__data_list[4U] 
        = vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0;
    vlSelfRef.top__DOT__u3__DOT__u9__DOT__i0__DOT__data_list[0U] 
        = (0xfffffffeU & vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0);
    vlSelfRef.top__DOT__u3__DOT__u1__DOT__i0__DOT__data_list[0U] 
        = vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0;
    vlSelfRef.top__DOT__u3__DOT__u1__DOT__i0__DOT__data_list[1U] 
        = vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0;
    vlSelfRef.top__DOT__u3__DOT__u4__DOT__i0__DOT__data_list[0U] 
        = vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0;
    vlSelfRef.top__DOT__u3__DOT__u4__DOT__i0__DOT__data_list[1U] 
        = vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0;
    vlSelfRef.top__DOT__u3__DOT__u9__DOT__i0__DOT__lut_out 
        = ((- (IData)(((0x0000000fU & (IData)(vlSelfRef.top__DOT__u2__DOT____Vcellout__u0__op_encoded)) 
                       == vlSelfRef.top__DOT__u3__DOT__u9__DOT__i0__DOT__key_list[0U]))) 
           & vlSelfRef.top__DOT__u3__DOT__u9__DOT__i0__DOT__data_list[0U]);
    vlSelfRef.top__DOT__u3__DOT__u9__DOT__i0__DOT__hit 
        = ((0x0000000fU & (IData)(vlSelfRef.top__DOT__u2__DOT____Vcellout__u0__op_encoded)) 
           == vlSelfRef.top__DOT__u3__DOT__u9__DOT__i0__DOT__key_list[0U]);
    vlSelfRef.top__DOT__dnpc = ((IData)(vlSelfRef.top__DOT__u3__DOT__u9__DOT__i0__DOT__hit)
                                 ? vlSelfRef.top__DOT__u3__DOT__u9__DOT__i0__DOT__lut_out
                                 : ((IData)(4U) + vlSelfRef.top__DOT__pc));
    vlSelfRef.top__DOT__u3__DOT__u1__DOT__i0__DOT__lut_out 
        = ((- (IData)(((0x0000000fU & (IData)(vlSelfRef.top__DOT__u2__DOT____Vcellout__u0__op_encoded)) 
                       == vlSelfRef.top__DOT__u3__DOT__u1__DOT__i0__DOT__key_list[0U]))) 
           & vlSelfRef.top__DOT__u3__DOT__u1__DOT__i0__DOT__data_list[0U]);
    vlSelfRef.top__DOT__u3__DOT__u1__DOT__i0__DOT__hit 
        = ((0x0000000fU & (IData)(vlSelfRef.top__DOT__u2__DOT____Vcellout__u0__op_encoded)) 
           == vlSelfRef.top__DOT__u3__DOT__u1__DOT__i0__DOT__key_list[0U]);
    vlSelfRef.top__DOT__u3__DOT__u1__DOT__i0__DOT__lut_out 
        = (vlSelfRef.top__DOT__u3__DOT__u1__DOT__i0__DOT__lut_out 
           | ((- (IData)(((0x0000000fU & (IData)(vlSelfRef.top__DOT__u2__DOT____Vcellout__u0__op_encoded)) 
                          == vlSelfRef.top__DOT__u3__DOT__u1__DOT__i0__DOT__key_list[1U]))) 
              & vlSelfRef.top__DOT__u3__DOT__u1__DOT__i0__DOT__data_list[1U]));
    vlSelfRef.top__DOT__u3__DOT__u1__DOT__i0__DOT__hit 
        = ((IData)(vlSelfRef.top__DOT__u3__DOT__u1__DOT__i0__DOT__hit) 
           | ((0x0000000fU & (IData)(vlSelfRef.top__DOT__u2__DOT____Vcellout__u0__op_encoded)) 
              == vlSelfRef.top__DOT__u3__DOT__u1__DOT__i0__DOT__key_list[1U]));
    vlSelfRef.top__DOT__M_raddr = ((IData)(vlSelfRef.top__DOT__u3__DOT__u1__DOT__i0__DOT__hit)
                                    ? vlSelfRef.top__DOT__u3__DOT__u1__DOT__i0__DOT__lut_out
                                    : 0U);
    vlSelfRef.top__DOT__u3__DOT__u4__DOT__i0__DOT__lut_out 
        = ((- (IData)(((0x0000000fU & (IData)(vlSelfRef.top__DOT__u2__DOT____Vcellout__u0__op_encoded)) 
                       == vlSelfRef.top__DOT__u3__DOT__u4__DOT__i0__DOT__key_list[0U]))) 
           & vlSelfRef.top__DOT__u3__DOT__u4__DOT__i0__DOT__data_list[0U]);
    vlSelfRef.top__DOT__u3__DOT__u4__DOT__i0__DOT__hit 
        = ((0x0000000fU & (IData)(vlSelfRef.top__DOT__u2__DOT____Vcellout__u0__op_encoded)) 
           == vlSelfRef.top__DOT__u3__DOT__u4__DOT__i0__DOT__key_list[0U]);
    vlSelfRef.top__DOT__u3__DOT__u4__DOT__i0__DOT__lut_out 
        = (vlSelfRef.top__DOT__u3__DOT__u4__DOT__i0__DOT__lut_out 
           | ((- (IData)(((0x0000000fU & (IData)(vlSelfRef.top__DOT__u2__DOT____Vcellout__u0__op_encoded)) 
                          == vlSelfRef.top__DOT__u3__DOT__u4__DOT__i0__DOT__key_list[1U]))) 
              & vlSelfRef.top__DOT__u3__DOT__u4__DOT__i0__DOT__data_list[1U]));
    vlSelfRef.top__DOT__u3__DOT__u4__DOT__i0__DOT__hit 
        = ((IData)(vlSelfRef.top__DOT__u3__DOT__u4__DOT__i0__DOT__hit) 
           | ((0x0000000fU & (IData)(vlSelfRef.top__DOT__u2__DOT____Vcellout__u0__op_encoded)) 
              == vlSelfRef.top__DOT__u3__DOT__u4__DOT__i0__DOT__key_list[1U]));
    vlSelfRef.top__DOT__M_waddr = ((IData)(vlSelfRef.top__DOT__u3__DOT__u4__DOT__i0__DOT__hit)
                                    ? vlSelfRef.top__DOT__u3__DOT__u4__DOT__i0__DOT__lut_out
                                    : 0U);
    if ((7U == (0x0000000fU & (IData)(vlSelfRef.top__DOT__u2__DOT____Vcellout__u0__op_encoded)))) {
        Vtop___024root____Vdpiimwrap_top__DOT__u2__DOT__ftrace_get_addr_TOP(vlSelfRef.top__DOT__pc, vlSelfRef.top__DOT__dnpc, (IData)(vlSelfRef.top__DOT__u2__DOT__rs1), 
                                                                            (0x0000001fU 
                                                                             & (vlSelfRef.top__DOT__inst 
                                                                                >> 7U)), vlSelfRef.top__DOT__imm);
    }
    if (vlSelfRef.top__DOT__M_ren) {
        Vtop___024root____Vdpiimwrap_top__DOT__u5__DOT__vaddr_read_TOP(vlSelfRef.top__DOT__M_raddr, vlSelfRef.top__DOT__u5__DOT__rlen_num, vlSelfRef.__Vfunc_top__DOT__u5__DOT__vaddr_read__6__Vfuncout);
        vlSelfRef.top__DOT__M_rdata = vlSelfRef.__Vfunc_top__DOT__u5__DOT__vaddr_read__6__Vfuncout;
    } else {
        vlSelfRef.top__DOT__M_rdata = 0U;
    }
    if (vlSelfRef.top__DOT__M_wen) {
        Vtop___024root____Vdpiimwrap_top__DOT__u5__DOT__vaddr_write_TOP(vlSelfRef.top__DOT__M_waddr, vlSelfRef.top__DOT__M_wdata, vlSelfRef.top__DOT__u5__DOT__wlen_num);
    }
    vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__pair_list[0U] 
        = (0x0000000400000000ULL | (QData)((IData)(vlSelfRef.top__DOT__M_rdata)));
    vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__data_list[0U] 
        = vlSelfRef.top__DOT__M_rdata;
    vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__data_list[1U] 
        = vlSelfRef.top__DOT__M_rdata;
    vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__lut[0U] 
        = (IData)((0x0000000400000000ULL | (QData)((IData)(vlSelfRef.top__DOT__M_rdata))));
    vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__lut[1U] 
        = ((vlSelfRef.top__DOT__M_rdata << 8U) | (IData)(
                                                         ((0x0000000400000000ULL 
                                                           | (QData)((IData)(vlSelfRef.top__DOT__M_rdata))) 
                                                          >> 0x00000020U)));
    vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__lut[2U] 
        = (0x00000300U | ((0xffff0000U & vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__lut[2U]) 
                          | (vlSelfRef.top__DOT__M_rdata 
                             >> 0x00000018U)));
    vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__lut[2U] 
        = ((0x0000ffffU & vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__lut[2U]) 
           | ((IData)((0x0000000200000000ULL | (QData)((IData)(vlSelfRef.top__DOT__imm)))) 
              << 0x00000010U));
    vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__lut[3U] 
        = (((IData)((0x0000000200000000ULL | (QData)((IData)(vlSelfRef.top__DOT__imm)))) 
            >> 0x00000010U) | ((((IData)(4U) + vlSelfRef.top__DOT__pc) 
                                << 0x00000018U) | ((IData)(
                                                           ((0x0000000200000000ULL 
                                                             | (QData)((IData)(vlSelfRef.top__DOT__imm))) 
                                                            >> 0x00000020U)) 
                                                   << 0x00000010U)));
    vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__lut[4U] 
        = (0x07000000U | (((0x0000ffffU & (((IData)(4U) 
                                            + vlSelfRef.top__DOT__pc) 
                                           >> 8U)) 
                           | ((IData)(((0x0000000200000000ULL 
                                        | (QData)((IData)(vlSelfRef.top__DOT__imm))) 
                                       >> 0x00000020U)) 
                              >> 0x00000010U)) | (0x00ff0000U 
                                                  & (((IData)(4U) 
                                                      + vlSelfRef.top__DOT__pc) 
                                                     >> 8U))));
    vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__lut[5U] 
        = (IData)((0x0000000100000000ULL | (QData)((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0))));
    vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__lut[6U] 
        = ((vlSelfRef.__VdfgRegularize_h6e95ff9d_0_7 
            << 8U) | (IData)(((0x0000000100000000ULL 
                               | (QData)((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0))) 
                              >> 0x00000020U)));
    vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__lut[7U] 
        = (0x0000ffffU & (vlSelfRef.__VdfgRegularize_h6e95ff9d_0_7 
                          >> 0x00000018U));
    vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__lut_out 
        = ((- (IData)(((0x0000000fU & (IData)(vlSelfRef.top__DOT__u2__DOT____Vcellout__u0__op_encoded)) 
                       == vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__key_list[0U]))) 
           & vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__data_list[0U]);
    vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__lut_out 
        = (vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__lut_out 
           | ((- (IData)(((0x0000000fU & (IData)(vlSelfRef.top__DOT__u2__DOT____Vcellout__u0__op_encoded)) 
                          == vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__key_list[1U]))) 
              & vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__data_list[1U]));
    vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__lut_out 
        = (vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__lut_out 
           | ((- (IData)(((0x0000000fU & (IData)(vlSelfRef.top__DOT__u2__DOT____Vcellout__u0__op_encoded)) 
                          == vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__key_list[2U]))) 
              & vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__data_list[2U]));
    vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__lut_out 
        = (vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__lut_out 
           | ((- (IData)(((0x0000000fU & (IData)(vlSelfRef.top__DOT__u2__DOT____Vcellout__u0__op_encoded)) 
                          == vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__key_list[3U]))) 
              & vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__data_list[3U]));
    vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__lut_out 
        = (vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__lut_out 
           | ((- (IData)(((0x0000000fU & (IData)(vlSelfRef.top__DOT__u2__DOT____Vcellout__u0__op_encoded)) 
                          == vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__key_list[4U]))) 
              & vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__data_list[4U]));
    vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__lut_out 
        = (vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__lut_out 
           | ((- (IData)(((0x0000000fU & (IData)(vlSelfRef.top__DOT__u2__DOT____Vcellout__u0__op_encoded)) 
                          == vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__key_list[5U]))) 
              & vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__data_list[5U]));
    vlSelfRef.top__DOT__dst = vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__lut_out;
    vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__pair_list[1U] 
        = (0x000000ffffffffffULL & (((QData)((IData)(vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__lut[2U])) 
                                     << 0x00000018U) 
                                    | ((QData)((IData)(vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__lut[1U])) 
                                       >> 8U)));
    vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__pair_list[2U] 
        = (0x000000ffffffffffULL & (((QData)((IData)(vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__lut[3U])) 
                                     << 0x00000010U) 
                                    | ((QData)((IData)(vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__lut[2U])) 
                                       >> 0x00000010U)));
    vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__pair_list[3U] 
        = (0x000000ffffffffffULL & (((QData)((IData)(vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__lut[4U])) 
                                     << 8U) | ((QData)((IData)(vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__lut[3U])) 
                                               >> 0x00000018U)));
    vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__pair_list[4U] 
        = (0x000000ffffffffffULL & (((QData)((IData)(vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__lut[6U])) 
                                     << 0x00000020U) 
                                    | (QData)((IData)(vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__lut[5U]))));
}

VL_ATTR_COLD void Vtop___024root___eval_stl(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_stl\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VstlTriggered[0U])) {
        Vtop___024root___stl_sequent__TOP__0(vlSelf);
        Vtop___024root____Vm_traceActivitySetAll(vlSelf);
    }
}

VL_ATTR_COLD bool Vtop___024root___eval_phase__stl(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_phase__stl\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VstlExecute;
    // Body
    Vtop___024root___eval_triggers_vec__stl(vlSelf);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtop___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
    }
#endif
    __VstlExecute = Vtop___024root___trigger_anySet__stl(vlSelfRef.__VstlTriggered);
    if (__VstlExecute) {
        Vtop___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

bool Vtop___024root___trigger_anySet__ico(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__ico(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___dump_triggers__ico\n"); );
    // Body
    if ((1U & (~ (IData)(Vtop___024root___trigger_anySet__ico(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'ico' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

bool Vtop___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(Vtop___024root___trigger_anySet__act(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @(posedge clk)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 1U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 1 is active: @(posedge rst_pc)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtop___024root____Vm_traceActivitySetAll(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root____Vm_traceActivitySetAll\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vm_traceActivity[0U] = 1U;
    vlSelfRef.__Vm_traceActivity[1U] = 1U;
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.__Vm_traceActivity[3U] = 1U;
    vlSelfRef.__Vm_traceActivity[4U] = 1U;
}

VL_ATTR_COLD void Vtop___024root___ctor_var_reset(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___ctor_var_reset\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    vlSelf->clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16707436170211756652ull);
    vlSelf->rst_pc = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15359565743569077114ull);
    vlSelf->wen_pc = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18226285444263916044ull);
    vlSelf->d_init_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 8706697234175321084ull);
    vlSelf->top__DOT__inst = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4033626345969658743ull);
    vlSelf->top__DOT__pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 8764853023528993103ull);
    vlSelf->top__DOT__M_ren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8665034915090363070ull);
    vlSelf->top__DOT__M_wen = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12873058058323851080ull);
    vlSelf->top__DOT__M_waddr = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1761823453572671153ull);
    vlSelf->top__DOT__M_wlen = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 10019196659265969935ull);
    vlSelf->top__DOT__M_wdata = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7671955735370586853ull);
    vlSelf->top__DOT__M_rdata = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2089852432179026286ull);
    vlSelf->top__DOT__M_raddr = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1805698931675465219ull);
    vlSelf->top__DOT__M_rlen = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 13091405235891365904ull);
    vlSelf->top__DOT__imm = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 18445623346312568628ull);
    vlSelf->top__DOT__dst = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4450739016619022941ull);
    vlSelf->top__DOT__dnpc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3608326066998884506ull);
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        vlSelf->top__DOT__u0__DOT__rf[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12246715171773537061ull);
    }
    vlSelf->top__DOT__u0__DOT__unnamedblk1__DOT__i = 0;
    vlSelf->top__DOT__u2__DOT____Vcellout__u0__op_encoded = 0;
    vlSelf->top__DOT__u2__DOT__op_type = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 13301834075107919186ull);
    vlSelf->top__DOT__u2__DOT__rs1 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 15170932342451714088ull);
    VL_SCOPED_RAND_RESET_W(81, vlSelf->top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__lut, __VscopeHash, 7956533077766576667ull);
    for (int __Vi0 = 0; __Vi0 < 9; ++__Vi0) {
        vlSelf->top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__pair_list[__Vi0] = VL_SCOPED_RAND_RESET_I(9, __VscopeHash, 9358505302928349221ull);
    }
    for (int __Vi0 = 0; __Vi0 < 9; ++__Vi0) {
        vlSelf->top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__key_list[__Vi0] = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13351353084267201100ull);
    }
    for (int __Vi0 = 0; __Vi0 < 9; ++__Vi0) {
        vlSelf->top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__data_list[__Vi0] = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 6947681405415176063ull);
    }
    vlSelf->top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__lut_out = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 548032144733802629ull);
    vlSelf->top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__hit = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4622137370781659152ull);
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__pair_list[__Vi0] = VL_SCOPED_RAND_RESET_I(11, __VscopeHash, 4091126797699412919ull);
    }
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__key_list[__Vi0] = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 12551441618110577526ull);
    }
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__data_list[__Vi0] = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 7276242798463352105ull);
    }
    vlSelf->top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__lut_out = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 16839287766874287190ull);
    vlSelf->top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__hit = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12472488714578010533ull);
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->top__DOT__u2__DOT__u2__DOT__u0__DOT__i0__DOT__pair_list[__Vi0] = VL_SCOPED_RAND_RESET_I(13, __VscopeHash, 601779356759299322ull);
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->top__DOT__u2__DOT__u2__DOT__u0__DOT__i0__DOT__key_list[__Vi0] = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 15354465978554728736ull);
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->top__DOT__u2__DOT__u2__DOT__u0__DOT__i0__DOT__data_list[__Vi0] = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 2054328945092643036ull);
    }
    vlSelf->top__DOT__u2__DOT__u2__DOT__u0__DOT__i0__DOT__lut_out = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 4153460652341851544ull);
    vlSelf->top__DOT__u2__DOT__u2__DOT__u0__DOT__i0__DOT__hit = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18006715541174441794ull);
    VL_SCOPED_RAND_RESET_W(105, vlSelf->top__DOT__u2__DOT__u2__DOT__u1__DOT__i0__DOT__lut, __VscopeHash, 4072136677523959206ull);
    for (int __Vi0 = 0; __Vi0 < 3; ++__Vi0) {
        vlSelf->top__DOT__u2__DOT__u2__DOT__u1__DOT__i0__DOT__pair_list[__Vi0] = VL_SCOPED_RAND_RESET_Q(35, __VscopeHash, 6553404872793486637ull);
    }
    for (int __Vi0 = 0; __Vi0 < 3; ++__Vi0) {
        vlSelf->top__DOT__u2__DOT__u2__DOT__u1__DOT__i0__DOT__key_list[__Vi0] = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 4332401535127186374ull);
    }
    for (int __Vi0 = 0; __Vi0 < 3; ++__Vi0) {
        vlSelf->top__DOT__u2__DOT__u2__DOT__u1__DOT__i0__DOT__data_list[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 481125972727780147ull);
    }
    vlSelf->top__DOT__u2__DOT__u2__DOT__u1__DOT__i0__DOT__lut_out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5518883324943011875ull);
    vlSelf->top__DOT__u2__DOT__u2__DOT__u1__DOT__i0__DOT__hit = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3215937922151402132ull);
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->top__DOT__u3__DOT__u0__DOT__i0__DOT__pair_list[__Vi0] = VL_SCOPED_RAND_RESET_I(9, __VscopeHash, 18060484163952649523ull);
    }
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->top__DOT__u3__DOT__u0__DOT__i0__DOT__key_list[__Vi0] = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 16416171660018903352ull);
    }
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->top__DOT__u3__DOT__u0__DOT__i0__DOT__data_list[__Vi0] = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 348567665716795077ull);
    }
    vlSelf->top__DOT__u3__DOT__u0__DOT__i0__DOT__lut_out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14553285438949028772ull);
    vlSelf->top__DOT__u3__DOT__u0__DOT__i0__DOT__hit = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9957161276438811700ull);
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->top__DOT__u3__DOT__u1__DOT__i0__DOT__pair_list[__Vi0] = VL_SCOPED_RAND_RESET_Q(40, __VscopeHash, 12658016625307953343ull);
    }
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->top__DOT__u3__DOT__u1__DOT__i0__DOT__key_list[__Vi0] = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 6529652564923332463ull);
    }
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->top__DOT__u3__DOT__u1__DOT__i0__DOT__data_list[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5942420244346260077ull);
    }
    vlSelf->top__DOT__u3__DOT__u1__DOT__i0__DOT__lut_out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14155051623254976772ull);
    vlSelf->top__DOT__u3__DOT__u1__DOT__i0__DOT__hit = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16094175194059714760ull);
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->top__DOT__u3__DOT__u2__DOT__i0__DOT__pair_list[__Vi0] = VL_SCOPED_RAND_RESET_I(10, __VscopeHash, 17914020053450896808ull);
    }
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->top__DOT__u3__DOT__u2__DOT__i0__DOT__key_list[__Vi0] = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 923822734862399361ull);
    }
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->top__DOT__u3__DOT__u2__DOT__i0__DOT__data_list[__Vi0] = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 7901211872629067662ull);
    }
    vlSelf->top__DOT__u3__DOT__u2__DOT__i0__DOT__lut_out = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 13536757161697268731ull);
    vlSelf->top__DOT__u3__DOT__u2__DOT__i0__DOT__hit = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10369615061404689888ull);
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->top__DOT__u3__DOT__u3__DOT__i0__DOT__pair_list[__Vi0] = VL_SCOPED_RAND_RESET_I(9, __VscopeHash, 3487581601345358585ull);
    }
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->top__DOT__u3__DOT__u3__DOT__i0__DOT__key_list[__Vi0] = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 13455110303997736892ull);
    }
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->top__DOT__u3__DOT__u3__DOT__i0__DOT__data_list[__Vi0] = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1406510734075035471ull);
    }
    vlSelf->top__DOT__u3__DOT__u3__DOT__i0__DOT__lut_out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10158516308893262382ull);
    vlSelf->top__DOT__u3__DOT__u3__DOT__i0__DOT__hit = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 551734064864881094ull);
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->top__DOT__u3__DOT__u4__DOT__i0__DOT__pair_list[__Vi0] = VL_SCOPED_RAND_RESET_Q(40, __VscopeHash, 12939519451847312065ull);
    }
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->top__DOT__u3__DOT__u4__DOT__i0__DOT__key_list[__Vi0] = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 11024180562119871392ull);
    }
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->top__DOT__u3__DOT__u4__DOT__i0__DOT__data_list[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13314165383361866227ull);
    }
    vlSelf->top__DOT__u3__DOT__u4__DOT__i0__DOT__lut_out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 985095580229443130ull);
    vlSelf->top__DOT__u3__DOT__u4__DOT__i0__DOT__hit = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7009662591197043145ull);
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->top__DOT__u3__DOT__u5__DOT__i0__DOT__pair_list[__Vi0] = VL_SCOPED_RAND_RESET_Q(40, __VscopeHash, 16400415970178198196ull);
    }
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->top__DOT__u3__DOT__u5__DOT__i0__DOT__key_list[__Vi0] = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 1749252686313226149ull);
    }
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->top__DOT__u3__DOT__u5__DOT__i0__DOT__data_list[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5403016372526704645ull);
    }
    vlSelf->top__DOT__u3__DOT__u5__DOT__i0__DOT__lut_out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15660098595685827692ull);
    vlSelf->top__DOT__u3__DOT__u5__DOT__i0__DOT__hit = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13373799654857050871ull);
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->top__DOT__u3__DOT__u6__DOT__i0__DOT__pair_list[__Vi0] = VL_SCOPED_RAND_RESET_I(10, __VscopeHash, 13533972257988997873ull);
    }
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->top__DOT__u3__DOT__u6__DOT__i0__DOT__key_list[__Vi0] = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 10241334112064242972ull);
    }
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->top__DOT__u3__DOT__u6__DOT__i0__DOT__data_list[__Vi0] = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 9251824592439340806ull);
    }
    vlSelf->top__DOT__u3__DOT__u6__DOT__i0__DOT__lut_out = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 17169265095822822906ull);
    vlSelf->top__DOT__u3__DOT__u6__DOT__i0__DOT__hit = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13876741946279243660ull);
    VL_SCOPED_RAND_RESET_W(240, vlSelf->top__DOT__u3__DOT__u7__DOT__i0__DOT__lut, __VscopeHash, 934082495590579439ull);
    for (int __Vi0 = 0; __Vi0 < 6; ++__Vi0) {
        vlSelf->top__DOT__u3__DOT__u7__DOT__i0__DOT__pair_list[__Vi0] = VL_SCOPED_RAND_RESET_Q(40, __VscopeHash, 2317464501341236466ull);
    }
    for (int __Vi0 = 0; __Vi0 < 6; ++__Vi0) {
        vlSelf->top__DOT__u3__DOT__u7__DOT__i0__DOT__key_list[__Vi0] = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 464607462120175200ull);
    }
    for (int __Vi0 = 0; __Vi0 < 6; ++__Vi0) {
        vlSelf->top__DOT__u3__DOT__u7__DOT__i0__DOT__data_list[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16473364748029145446ull);
    }
    vlSelf->top__DOT__u3__DOT__u7__DOT__i0__DOT__lut_out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10900187685425005518ull);
    vlSelf->top__DOT__u3__DOT__u7__DOT__i0__DOT__hit = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5910819180141249958ull);
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->top__DOT__u3__DOT__u8__DOT__i0__DOT__pair_list[__Vi0] = VL_SCOPED_RAND_RESET_I(10, __VscopeHash, 6743239832952973365ull);
    }
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->top__DOT__u3__DOT__u8__DOT__i0__DOT__key_list[__Vi0] = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 17588477054425081803ull);
    }
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->top__DOT__u3__DOT__u8__DOT__i0__DOT__data_list[__Vi0] = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 8479083386852376268ull);
    }
    vlSelf->top__DOT__u3__DOT__u8__DOT__i0__DOT__lut_out = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 6262128515335691540ull);
    vlSelf->top__DOT__u3__DOT__u8__DOT__i0__DOT__hit = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 755550794489626441ull);
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->top__DOT__u3__DOT__u9__DOT__i0__DOT__pair_list[__Vi0] = VL_SCOPED_RAND_RESET_Q(40, __VscopeHash, 15346087379992735857ull);
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->top__DOT__u3__DOT__u9__DOT__i0__DOT__key_list[__Vi0] = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 2402454226713669238ull);
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->top__DOT__u3__DOT__u9__DOT__i0__DOT__data_list[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13465099022301733608ull);
    }
    vlSelf->top__DOT__u3__DOT__u9__DOT__i0__DOT__lut_out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4914430509855903541ull);
    vlSelf->top__DOT__u3__DOT__u9__DOT__i0__DOT__hit = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13629809459651372498ull);
    vlSelf->top__DOT__u5__DOT__rlen_num = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17803552080600937729ull);
    vlSelf->top__DOT__u5__DOT__wlen_num = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1455636127581211898ull);
    for (int __Vi0 = 0; __Vi0 < 3; ++__Vi0) {
        vlSelf->top__DOT__u5__DOT__u0__DOT__i0__DOT__pair_list[__Vi0] = VL_SCOPED_RAND_RESET_Q(34, __VscopeHash, 6633326678268225805ull);
    }
    for (int __Vi0 = 0; __Vi0 < 3; ++__Vi0) {
        vlSelf->top__DOT__u5__DOT__u0__DOT__i0__DOT__key_list[__Vi0] = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 5596918486634410610ull);
    }
    for (int __Vi0 = 0; __Vi0 < 3; ++__Vi0) {
        vlSelf->top__DOT__u5__DOT__u0__DOT__i0__DOT__data_list[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3481029903709847987ull);
    }
    vlSelf->top__DOT__u5__DOT__u0__DOT__i0__DOT__lut_out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 284667746717013656ull);
    vlSelf->top__DOT__u5__DOT__u0__DOT__i0__DOT__hit = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2038302794795665008ull);
    for (int __Vi0 = 0; __Vi0 < 3; ++__Vi0) {
        vlSelf->top__DOT__u5__DOT__u1__DOT__i0__DOT__pair_list[__Vi0] = VL_SCOPED_RAND_RESET_Q(34, __VscopeHash, 9597079487052720449ull);
    }
    for (int __Vi0 = 0; __Vi0 < 3; ++__Vi0) {
        vlSelf->top__DOT__u5__DOT__u1__DOT__i0__DOT__key_list[__Vi0] = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 9141549217044001299ull);
    }
    for (int __Vi0 = 0; __Vi0 < 3; ++__Vi0) {
        vlSelf->top__DOT__u5__DOT__u1__DOT__i0__DOT__data_list[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12521524785617899395ull);
    }
    vlSelf->top__DOT__u5__DOT__u1__DOT__i0__DOT__lut_out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10735488522175476491ull);
    vlSelf->top__DOT__u5__DOT__u1__DOT__i0__DOT__hit = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6290093511645351502ull);
    vlSelf->__Vfunc_top__DOT__u5__DOT__vaddr_read__6__Vfuncout = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_0 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_1 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_2 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_3 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_4 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_5 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_7 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_14 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_16 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_17 = 0;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VstlTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VicoTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VactTriggered[__Vi0] = 0;
    }
    vlSelf->__Vtrigprevexpr___TOP__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__rst_pc__0 = 0;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VnbaTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 5; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
