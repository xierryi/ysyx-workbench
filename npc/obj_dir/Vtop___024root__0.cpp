// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "Vtop__pch.h"

extern "C" void reg_get_val(int idx, int val);

void Vtop___024root____Vdpiimwrap_top__DOT__u0__DOT__reg_get_val_TOP(IData/*31:0*/ idx, IData/*31:0*/ val) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root____Vdpiimwrap_top__DOT__u0__DOT__reg_get_val_TOP\n"); );
    // Body
    int idx__Vcvt;
    idx__Vcvt = idx;
    int val__Vcvt;
    val__Vcvt = val;
    reg_get_val(idx__Vcvt, val__Vcvt);
}

extern "C" int vaddr_ifetch(int raddr, int len);

void Vtop___024root____Vdpiimwrap_top__DOT__u1__DOT__vaddr_ifetch_TOP(IData/*31:0*/ raddr, IData/*31:0*/ len, IData/*31:0*/ &vaddr_ifetch__Vfuncrtn) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root____Vdpiimwrap_top__DOT__u1__DOT__vaddr_ifetch_TOP\n"); );
    // Body
    int raddr__Vcvt;
    raddr__Vcvt = raddr;
    int len__Vcvt;
    len__Vcvt = len;
    int vaddr_ifetch__Vfuncrtn__Vcvt;
    vaddr_ifetch__Vfuncrtn__Vcvt = vaddr_ifetch(raddr__Vcvt, len__Vcvt);
    vaddr_ifetch__Vfuncrtn = (vaddr_ifetch__Vfuncrtn__Vcvt);
}

extern "C" void cpu_get_pc(int pc);

void Vtop___024root____Vdpiimwrap_top__DOT__u1__DOT__cpu_get_pc_TOP(IData/*31:0*/ pc) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root____Vdpiimwrap_top__DOT__u1__DOT__cpu_get_pc_TOP\n"); );
    // Body
    int pc__Vcvt;
    pc__Vcvt = pc;
    cpu_get_pc(pc__Vcvt);
}

extern "C" void npc_trap(int pc, int halt_ret);

void Vtop___024root____Vdpiimwrap_top__DOT__u3__DOT__npc_trap_TOP(IData/*31:0*/ pc, IData/*31:0*/ halt_ret) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root____Vdpiimwrap_top__DOT__u3__DOT__npc_trap_TOP\n"); );
    // Body
    int pc__Vcvt;
    pc__Vcvt = pc;
    int halt_ret__Vcvt;
    halt_ret__Vcvt = halt_ret;
    npc_trap(pc__Vcvt, halt_ret__Vcvt);
}

extern "C" int vaddr_read(int raddr, int rlen_num);

void Vtop___024root____Vdpiimwrap_top__DOT__u5__DOT__vaddr_read_TOP(IData/*31:0*/ raddr, IData/*31:0*/ rlen_num, IData/*31:0*/ &vaddr_read__Vfuncrtn) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root____Vdpiimwrap_top__DOT__u5__DOT__vaddr_read_TOP\n"); );
    // Body
    int raddr__Vcvt;
    raddr__Vcvt = raddr;
    int rlen_num__Vcvt;
    rlen_num__Vcvt = rlen_num;
    int vaddr_read__Vfuncrtn__Vcvt;
    vaddr_read__Vfuncrtn__Vcvt = vaddr_read(raddr__Vcvt, rlen_num__Vcvt);
    vaddr_read__Vfuncrtn = (vaddr_read__Vfuncrtn__Vcvt);
}

extern "C" void pmem_write(int waddr, int wdata, char wmask);

void Vtop___024root____Vdpiimwrap_top__DOT__u5__DOT__pmem_write_TOP(IData/*31:0*/ waddr, IData/*31:0*/ wdata, CData/*7:0*/ wmask) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root____Vdpiimwrap_top__DOT__u5__DOT__pmem_write_TOP\n"); );
    // Body
    int waddr__Vcvt;
    waddr__Vcvt = waddr;
    int wdata__Vcvt;
    wdata__Vcvt = wdata;
    char wmask__Vcvt;
    wmask__Vcvt = wmask;
    pmem_write(waddr__Vcvt, wdata__Vcvt, wmask__Vcvt);
}

void Vtop___024root___eval_triggers_vec__ico(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_triggers_vec__ico\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VicoTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VicoTriggered[0U]) 
                                     | (IData)((IData)(vlSelfRef.__VicoFirstIteration)));
}

bool Vtop___024root___trigger_anySet__ico(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___trigger_anySet__ico\n"); );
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

extern const VlUnpacked<CData/*2:0*/, 16> Vtop__ConstPool__TABLE_h8eaafbfe_0;

void Vtop___024root___ico_sequent__TOP__0(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___ico_sequent__TOP__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    VlWide<4>/*127:0*/ __Vtemp_1;
    // Body
    if (vlSelfRef.wen_pc) {
        Vtop___024root____Vdpiimwrap_top__DOT__u1__DOT__vaddr_ifetch_TOP(vlSelfRef.top__DOT__pc, 4U, vlSelfRef.top__DOT__u1__DOT____VlemCall_0__vaddr_ifetch);
        vlSelfRef.top__DOT__u1__DOT____VlemCond_1 = vlSelfRef.top__DOT__u1__DOT____VlemCall_0__vaddr_ifetch;
    } else {
        vlSelfRef.top__DOT__u1__DOT____VlemCond_1 = 0U;
    }
    vlSelfRef.top__DOT__inst = vlSelfRef.top__DOT__u1__DOT____VlemCond_1;
    vlSelfRef.top__DOT__u2__DOT__op_encoded = ((1U 
                                                & (- (IData)((IData)(
                                                                     (0x00000013U 
                                                                      == 
                                                                      (0x0000707fU 
                                                                       & vlSelfRef.top__DOT__inst)))))) 
                                               | ((2U 
                                                   & (- (IData)(
                                                                (0x37U 
                                                                 == 
                                                                 (0x0000007fU 
                                                                  & vlSelfRef.top__DOT__inst))))) 
                                                  | ((3U 
                                                      & (- (IData)((IData)(
                                                                           (0x00002003U 
                                                                            == 
                                                                            (0x0000707fU 
                                                                             & vlSelfRef.top__DOT__inst)))))) 
                                                     | ((4U 
                                                         & (- (IData)((IData)(
                                                                              (0x00004003U 
                                                                               == 
                                                                               (0x0000707fU 
                                                                                & vlSelfRef.top__DOT__inst)))))) 
                                                        | ((5U 
                                                            & (- (IData)((IData)(
                                                                                (0x00002023U 
                                                                                == 
                                                                                (0x0000707fU 
                                                                                & vlSelfRef.top__DOT__inst)))))) 
                                                           | ((6U 
                                                               & (- (IData)((IData)(
                                                                                (0x00000023U 
                                                                                == 
                                                                                (0x0000707fU 
                                                                                & vlSelfRef.top__DOT__inst)))))) 
                                                              | ((7U 
                                                                  & (- (IData)((IData)(
                                                                                (0x00000067U 
                                                                                == 
                                                                                (0x0000707fU 
                                                                                & vlSelfRef.top__DOT__inst)))))) 
                                                                 | (8U 
                                                                    & (- (IData)(
                                                                                (0x00100073U 
                                                                                == vlSelfRef.top__DOT__inst)))))))))));
    vlSelfRef.top__DOT__u3__DOT__M_ren = ((3U == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded)) 
                                          | (4U == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded)));
    vlSelfRef.top__DOT__u3__DOT__M_wen = ((5U == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded)) 
                                          | (6U == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded)));
    vlSelfRef.top__DOT__u2__DOT__rs1 = (0x0000001fU 
                                        & (((vlSelfRef.top__DOT__inst 
                                             >> 0x0000000fU) 
                                            & (- (IData)(
                                                         (8U 
                                                          != (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))) 
                                           | (0x0aU 
                                              & (- (IData)(
                                                           (8U 
                                                            == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded)))))));
    vlSelfRef.__Vtableidx1 = vlSelfRef.top__DOT__u2__DOT__op_encoded;
    vlSelfRef.top__DOT__u2__DOT__op_type = Vtop__ConstPool__TABLE_h8eaafbfe_0
        [vlSelfRef.__Vtableidx1];
    vlSelfRef.top__DOT__u2__DOT__operand3 = (((((- (IData)(
                                                           (vlSelfRef.top__DOT__inst 
                                                            >> 0x0000001fU))) 
                                                << 0x0000000cU) 
                                               | (vlSelfRef.top__DOT__inst 
                                                  >> 0x00000014U)) 
                                              & (- (IData)(
                                                           (1U 
                                                            == (IData)(vlSelfRef.top__DOT__u2__DOT__op_type))))) 
                                             | (((((- (IData)(
                                                              (vlSelfRef.top__DOT__inst 
                                                               >> 0x0000001fU))) 
                                                   << 0x0000000cU) 
                                                  | ((0x00000fe0U 
                                                      & (vlSelfRef.top__DOT__inst 
                                                         >> 0x00000014U)) 
                                                     | (0x0000001fU 
                                                        & (vlSelfRef.top__DOT__inst 
                                                           >> 7U)))) 
                                                 & (- (IData)(
                                                              (2U 
                                                               == (IData)(vlSelfRef.top__DOT__u2__DOT__op_type))))) 
                                                | (0xfffff000U 
                                                   & (vlSelfRef.top__DOT__inst 
                                                      & (- (IData)(
                                                                   (4U 
                                                                    == (IData)(vlSelfRef.top__DOT__u2__DOT__op_type))))))));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0 = (vlSelfRef.top__DOT__u0__DOT__rf
                                                [(0x0000000fU 
                                                  & (IData)(vlSelfRef.top__DOT__u2__DOT__rs1))] 
                                                + vlSelfRef.top__DOT__u2__DOT__operand3);
    vlSelfRef.top__DOT__u3__DOT__dnpc = ((((IData)(4U) 
                                           + vlSelfRef.top__DOT__pc) 
                                          & (- (IData)(
                                                       (7U 
                                                        != (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))) 
                                         | (0xfffffffeU 
                                            & (vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0 
                                               & (- (IData)(
                                                            (7U 
                                                             == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded)))))));
    vlSelfRef.top__DOT__u3__DOT__M_waddr = (vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0 
                                            & (- (IData)((IData)(vlSelfRef.top__DOT__u3__DOT__M_wen))));
    if (vlSelfRef.top__DOT__u3__DOT__M_ren) {
        __Vtemp_1[0U] = ((((1U & (- (IData)((0U == 
                                             (3U & 
                                              (- (IData)(
                                                         (3U 
                                                          == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                           | ((2U & (- (IData)((1U 
                                                == 
                                                (3U 
                                                 & (- (IData)(
                                                              (3U 
                                                               == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                              | (4U & (- (IData)((3U 
                                                  == 
                                                  (3U 
                                                   & (- (IData)(
                                                                (3U 
                                                                 == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                          << 0x0000001cU) | ((((1U 
                                                & (- (IData)(
                                                             (0U 
                                                              == 
                                                              (3U 
                                                               & (- (IData)(
                                                                            (3U 
                                                                             == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                               | ((2U 
                                                   & (- (IData)(
                                                                (1U 
                                                                 == 
                                                                 (3U 
                                                                  & (- (IData)(
                                                                               (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                  | (4U 
                                                     & (- (IData)(
                                                                  (3U 
                                                                   == 
                                                                   (3U 
                                                                    & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                                              << 0x00000018U) 
                                             | ((((1U 
                                                   & (- (IData)(
                                                                (0U 
                                                                 == 
                                                                 (3U 
                                                                  & (- (IData)(
                                                                               (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                  | ((2U 
                                                      & (- (IData)(
                                                                   (1U 
                                                                    == 
                                                                    (3U 
                                                                     & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                     | (4U 
                                                        & (- (IData)(
                                                                     (3U 
                                                                      == 
                                                                      (3U 
                                                                       & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                                                 << 0x00000014U) 
                                                | ((((1U 
                                                      & (- (IData)(
                                                                   (0U 
                                                                    == 
                                                                    (3U 
                                                                     & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                     | ((2U 
                                                         & (- (IData)(
                                                                      (1U 
                                                                       == 
                                                                       (3U 
                                                                        & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                        | (4U 
                                                           & (- (IData)(
                                                                        (3U 
                                                                         == 
                                                                         (3U 
                                                                          & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                                                    << 0x00000010U) 
                                                   | ((((1U 
                                                         & (- (IData)(
                                                                      (0U 
                                                                       == 
                                                                       (3U 
                                                                        & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                        | ((2U 
                                                            & (- (IData)(
                                                                         (1U 
                                                                          == 
                                                                          (3U 
                                                                           & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                           | (4U 
                                                              & (- (IData)(
                                                                           (3U 
                                                                            == 
                                                                            (3U 
                                                                             & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                                                       << 0x0000000cU) 
                                                      | ((((1U 
                                                            & (- (IData)(
                                                                         (0U 
                                                                          == 
                                                                          (3U 
                                                                           & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                           | ((2U 
                                                               & (- (IData)(
                                                                            (1U 
                                                                             == 
                                                                             (3U 
                                                                              & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                              | (4U 
                                                                 & (- (IData)(
                                                                              (3U 
                                                                               == 
                                                                               (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                                                          << 8U) 
                                                         | ((((1U 
                                                               & (- (IData)(
                                                                            (0U 
                                                                             == 
                                                                             (3U 
                                                                              & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                              | ((2U 
                                                                  & (- (IData)(
                                                                               (1U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                 | (4U 
                                                                    & (- (IData)(
                                                                                (3U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                                                             << 4U) 
                                                            | ((1U 
                                                                & (- (IData)(
                                                                             (0U 
                                                                              == 
                                                                              (3U 
                                                                               & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                               | ((2U 
                                                                   & (- (IData)(
                                                                                (1U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                  | (4U 
                                                                     & (- (IData)(
                                                                                (3U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))))))))));
        __Vtemp_1[1U] = ((((1U & (- (IData)((0U == 
                                             (3U & 
                                              (- (IData)(
                                                         (3U 
                                                          == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                           | ((2U & (- (IData)((1U 
                                                == 
                                                (3U 
                                                 & (- (IData)(
                                                              (3U 
                                                               == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                              | (4U & (- (IData)((3U 
                                                  == 
                                                  (3U 
                                                   & (- (IData)(
                                                                (3U 
                                                                 == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                          << 0x0000001cU) | ((((1U 
                                                & (- (IData)(
                                                             (0U 
                                                              == 
                                                              (3U 
                                                               & (- (IData)(
                                                                            (3U 
                                                                             == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                               | ((2U 
                                                   & (- (IData)(
                                                                (1U 
                                                                 == 
                                                                 (3U 
                                                                  & (- (IData)(
                                                                               (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                  | (4U 
                                                     & (- (IData)(
                                                                  (3U 
                                                                   == 
                                                                   (3U 
                                                                    & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                                              << 0x00000018U) 
                                             | ((((1U 
                                                   & (- (IData)(
                                                                (0U 
                                                                 == 
                                                                 (3U 
                                                                  & (- (IData)(
                                                                               (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                  | ((2U 
                                                      & (- (IData)(
                                                                   (1U 
                                                                    == 
                                                                    (3U 
                                                                     & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                     | (4U 
                                                        & (- (IData)(
                                                                     (3U 
                                                                      == 
                                                                      (3U 
                                                                       & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                                                 << 0x00000014U) 
                                                | ((((1U 
                                                      & (- (IData)(
                                                                   (0U 
                                                                    == 
                                                                    (3U 
                                                                     & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                     | ((2U 
                                                         & (- (IData)(
                                                                      (1U 
                                                                       == 
                                                                       (3U 
                                                                        & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                        | (4U 
                                                           & (- (IData)(
                                                                        (3U 
                                                                         == 
                                                                         (3U 
                                                                          & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                                                    << 0x00000010U) 
                                                   | ((((1U 
                                                         & (- (IData)(
                                                                      (0U 
                                                                       == 
                                                                       (3U 
                                                                        & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                        | ((2U 
                                                            & (- (IData)(
                                                                         (1U 
                                                                          == 
                                                                          (3U 
                                                                           & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                           | (4U 
                                                              & (- (IData)(
                                                                           (3U 
                                                                            == 
                                                                            (3U 
                                                                             & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                                                       << 0x0000000cU) 
                                                      | ((((1U 
                                                            & (- (IData)(
                                                                         (0U 
                                                                          == 
                                                                          (3U 
                                                                           & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                           | ((2U 
                                                               & (- (IData)(
                                                                            (1U 
                                                                             == 
                                                                             (3U 
                                                                              & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                              | (4U 
                                                                 & (- (IData)(
                                                                              (3U 
                                                                               == 
                                                                               (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                                                          << 8U) 
                                                         | ((((1U 
                                                               & (- (IData)(
                                                                            (0U 
                                                                             == 
                                                                             (3U 
                                                                              & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                              | ((2U 
                                                                  & (- (IData)(
                                                                               (1U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                 | (4U 
                                                                    & (- (IData)(
                                                                                (3U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                                                             << 4U) 
                                                            | (((1U 
                                                                 & (- (IData)(
                                                                              (0U 
                                                                               == 
                                                                               (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                | ((2U 
                                                                    & (- (IData)(
                                                                                (1U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                   | (4U 
                                                                      & (- (IData)(
                                                                                (3U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                                                               | ((((1U 
                                                                     & (- (IData)(
                                                                                (0U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                    | ((2U 
                                                                        & (- (IData)(
                                                                                (1U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                       | (4U 
                                                                          & (- (IData)(
                                                                                (3U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                                                                   >> 4U) 
                                                                  | ((((1U 
                                                                        & (- (IData)(
                                                                                (0U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                       | ((2U 
                                                                           & (- (IData)(
                                                                                (1U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                          | (4U 
                                                                             & (- (IData)(
                                                                                (3U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                                                                      >> 8U) 
                                                                     | ((((1U 
                                                                           & (- (IData)(
                                                                                (0U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                          | ((2U 
                                                                              & (- (IData)(
                                                                                (1U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                             | (4U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                                                                         >> 0x0000000cU) 
                                                                        | ((((1U 
                                                                              & (- (IData)(
                                                                                (0U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                             | ((2U 
                                                                                & (- (IData)(
                                                                                (1U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                                | (4U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                                                                            >> 0x00000010U) 
                                                                           | ((((1U 
                                                                                & (- (IData)(
                                                                                (0U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                                | ((2U 
                                                                                & (- (IData)(
                                                                                (1U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                                | (4U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                                                                               >> 0x00000014U) 
                                                                              | ((((1U 
                                                                                & (- (IData)(
                                                                                (0U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                                | ((2U 
                                                                                & (- (IData)(
                                                                                (1U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                                | (4U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                                                                                >> 0x00000018U) 
                                                                                | (((1U 
                                                                                & (- (IData)(
                                                                                (0U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                                | ((2U 
                                                                                & (- (IData)(
                                                                                (1U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                                | (4U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                                                                                >> 0x0000001cU)))))))))))))));
        __Vtemp_1[2U] = ((((1U & (- (IData)((0U == 
                                             (3U & 
                                              (- (IData)(
                                                         (3U 
                                                          == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                           | ((2U & (- (IData)((1U 
                                                == 
                                                (3U 
                                                 & (- (IData)(
                                                              (3U 
                                                               == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                              | (4U & (- (IData)((3U 
                                                  == 
                                                  (3U 
                                                   & (- (IData)(
                                                                (3U 
                                                                 == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                          << 0x0000001cU) | ((((1U 
                                                & (- (IData)(
                                                             (0U 
                                                              == 
                                                              (3U 
                                                               & (- (IData)(
                                                                            (3U 
                                                                             == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                               | ((2U 
                                                   & (- (IData)(
                                                                (1U 
                                                                 == 
                                                                 (3U 
                                                                  & (- (IData)(
                                                                               (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                  | (4U 
                                                     & (- (IData)(
                                                                  (3U 
                                                                   == 
                                                                   (3U 
                                                                    & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                                              << 0x00000018U) 
                                             | ((((1U 
                                                   & (- (IData)(
                                                                (0U 
                                                                 == 
                                                                 (3U 
                                                                  & (- (IData)(
                                                                               (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                  | ((2U 
                                                      & (- (IData)(
                                                                   (1U 
                                                                    == 
                                                                    (3U 
                                                                     & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                     | (4U 
                                                        & (- (IData)(
                                                                     (3U 
                                                                      == 
                                                                      (3U 
                                                                       & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                                                 << 0x00000014U) 
                                                | ((((1U 
                                                      & (- (IData)(
                                                                   (0U 
                                                                    == 
                                                                    (3U 
                                                                     & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                     | ((2U 
                                                         & (- (IData)(
                                                                      (1U 
                                                                       == 
                                                                       (3U 
                                                                        & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                        | (4U 
                                                           & (- (IData)(
                                                                        (3U 
                                                                         == 
                                                                         (3U 
                                                                          & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                                                    << 0x00000010U) 
                                                   | ((((1U 
                                                         & (- (IData)(
                                                                      (0U 
                                                                       == 
                                                                       (3U 
                                                                        & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                        | ((2U 
                                                            & (- (IData)(
                                                                         (1U 
                                                                          == 
                                                                          (3U 
                                                                           & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                           | (4U 
                                                              & (- (IData)(
                                                                           (3U 
                                                                            == 
                                                                            (3U 
                                                                             & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                                                       << 0x0000000cU) 
                                                      | ((((1U 
                                                            & (- (IData)(
                                                                         (0U 
                                                                          == 
                                                                          (3U 
                                                                           & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                           | ((2U 
                                                               & (- (IData)(
                                                                            (1U 
                                                                             == 
                                                                             (3U 
                                                                              & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                              | (4U 
                                                                 & (- (IData)(
                                                                              (3U 
                                                                               == 
                                                                               (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                                                          << 8U) 
                                                         | ((((1U 
                                                               & (- (IData)(
                                                                            (0U 
                                                                             == 
                                                                             (3U 
                                                                              & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                              | ((2U 
                                                                  & (- (IData)(
                                                                               (1U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                 | (4U 
                                                                    & (- (IData)(
                                                                                (3U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                                                             << 4U) 
                                                            | (((1U 
                                                                 & (- (IData)(
                                                                              (0U 
                                                                               == 
                                                                               (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                | ((2U 
                                                                    & (- (IData)(
                                                                                (1U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                   | (4U 
                                                                      & (- (IData)(
                                                                                (3U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                                                               | ((((1U 
                                                                     & (- (IData)(
                                                                                (0U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                    | ((2U 
                                                                        & (- (IData)(
                                                                                (1U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                       | (4U 
                                                                          & (- (IData)(
                                                                                (3U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                                                                   >> 4U) 
                                                                  | ((((1U 
                                                                        & (- (IData)(
                                                                                (0U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                       | ((2U 
                                                                           & (- (IData)(
                                                                                (1U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                          | (4U 
                                                                             & (- (IData)(
                                                                                (3U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                                                                      >> 8U) 
                                                                     | ((((1U 
                                                                           & (- (IData)(
                                                                                (0U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                          | ((2U 
                                                                              & (- (IData)(
                                                                                (1U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                             | (4U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                                                                         >> 0x0000000cU) 
                                                                        | ((((1U 
                                                                              & (- (IData)(
                                                                                (0U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                             | ((2U 
                                                                                & (- (IData)(
                                                                                (1U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                                | (4U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                                                                            >> 0x00000010U) 
                                                                           | ((((1U 
                                                                                & (- (IData)(
                                                                                (0U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                                | ((2U 
                                                                                & (- (IData)(
                                                                                (1U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                                | (4U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                                                                               >> 0x00000014U) 
                                                                              | ((((1U 
                                                                                & (- (IData)(
                                                                                (0U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                                | ((2U 
                                                                                & (- (IData)(
                                                                                (1U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                                | (4U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                                                                                >> 0x00000018U) 
                                                                                | (((1U 
                                                                                & (- (IData)(
                                                                                (0U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                                | ((2U 
                                                                                & (- (IData)(
                                                                                (1U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                                | (4U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                                                                                >> 0x0000001cU)))))))))))))));
        __Vtemp_1[3U] = ((((1U & (- (IData)((0U == 
                                             (3U & 
                                              (- (IData)(
                                                         (3U 
                                                          == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                           | ((2U & (- (IData)((1U 
                                                == 
                                                (3U 
                                                 & (- (IData)(
                                                              (3U 
                                                               == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                              | (4U & (- (IData)((3U 
                                                  == 
                                                  (3U 
                                                   & (- (IData)(
                                                                (3U 
                                                                 == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                          << 0x0000001cU) | ((((1U 
                                                & (- (IData)(
                                                             (0U 
                                                              == 
                                                              (3U 
                                                               & (- (IData)(
                                                                            (3U 
                                                                             == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                               | ((2U 
                                                   & (- (IData)(
                                                                (1U 
                                                                 == 
                                                                 (3U 
                                                                  & (- (IData)(
                                                                               (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                  | (4U 
                                                     & (- (IData)(
                                                                  (3U 
                                                                   == 
                                                                   (3U 
                                                                    & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                                              << 0x00000018U) 
                                             | ((((1U 
                                                   & (- (IData)(
                                                                (0U 
                                                                 == 
                                                                 (3U 
                                                                  & (- (IData)(
                                                                               (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                  | ((2U 
                                                      & (- (IData)(
                                                                   (1U 
                                                                    == 
                                                                    (3U 
                                                                     & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                     | (4U 
                                                        & (- (IData)(
                                                                     (3U 
                                                                      == 
                                                                      (3U 
                                                                       & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                                                 << 0x00000014U) 
                                                | ((((1U 
                                                      & (- (IData)(
                                                                   (0U 
                                                                    == 
                                                                    (3U 
                                                                     & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                     | ((2U 
                                                         & (- (IData)(
                                                                      (1U 
                                                                       == 
                                                                       (3U 
                                                                        & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                        | (4U 
                                                           & (- (IData)(
                                                                        (3U 
                                                                         == 
                                                                         (3U 
                                                                          & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                                                    << 0x00000010U) 
                                                   | ((((1U 
                                                         & (- (IData)(
                                                                      (0U 
                                                                       == 
                                                                       (3U 
                                                                        & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                        | ((2U 
                                                            & (- (IData)(
                                                                         (1U 
                                                                          == 
                                                                          (3U 
                                                                           & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                           | (4U 
                                                              & (- (IData)(
                                                                           (3U 
                                                                            == 
                                                                            (3U 
                                                                             & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                                                       << 0x0000000cU) 
                                                      | ((((1U 
                                                            & (- (IData)(
                                                                         (0U 
                                                                          == 
                                                                          (3U 
                                                                           & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                           | ((2U 
                                                               & (- (IData)(
                                                                            (1U 
                                                                             == 
                                                                             (3U 
                                                                              & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                              | (4U 
                                                                 & (- (IData)(
                                                                              (3U 
                                                                               == 
                                                                               (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                                                          << 8U) 
                                                         | ((((1U 
                                                               & (- (IData)(
                                                                            (0U 
                                                                             == 
                                                                             (3U 
                                                                              & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                              | ((2U 
                                                                  & (- (IData)(
                                                                               (1U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                 | (4U 
                                                                    & (- (IData)(
                                                                                (3U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                                                             << 4U) 
                                                            | (((1U 
                                                                 & (- (IData)(
                                                                              (0U 
                                                                               == 
                                                                               (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                | ((2U 
                                                                    & (- (IData)(
                                                                                (1U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                   | (4U 
                                                                      & (- (IData)(
                                                                                (3U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                                                               | ((((1U 
                                                                     & (- (IData)(
                                                                                (0U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                    | ((2U 
                                                                        & (- (IData)(
                                                                                (1U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                       | (4U 
                                                                          & (- (IData)(
                                                                                (3U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                                                                   >> 4U) 
                                                                  | ((((1U 
                                                                        & (- (IData)(
                                                                                (0U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                       | ((2U 
                                                                           & (- (IData)(
                                                                                (1U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                          | (4U 
                                                                             & (- (IData)(
                                                                                (3U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                                                                      >> 8U) 
                                                                     | ((((1U 
                                                                           & (- (IData)(
                                                                                (0U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                          | ((2U 
                                                                              & (- (IData)(
                                                                                (1U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                             | (4U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                                                                         >> 0x0000000cU) 
                                                                        | ((((1U 
                                                                              & (- (IData)(
                                                                                (0U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                             | ((2U 
                                                                                & (- (IData)(
                                                                                (1U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                                | (4U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                                                                            >> 0x00000010U) 
                                                                           | ((((1U 
                                                                                & (- (IData)(
                                                                                (0U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                                | ((2U 
                                                                                & (- (IData)(
                                                                                (1U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                                | (4U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                                                                               >> 0x00000014U) 
                                                                              | ((((1U 
                                                                                & (- (IData)(
                                                                                (0U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                                | ((2U 
                                                                                & (- (IData)(
                                                                                (1U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                                | (4U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                                                                                >> 0x00000018U) 
                                                                                | (((1U 
                                                                                & (- (IData)(
                                                                                (0U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                                | ((2U 
                                                                                & (- (IData)(
                                                                                (1U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                                | (4U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                                                                                >> 0x0000001cU)))))))))))))));
        Vtop___024root____Vdpiimwrap_top__DOT__u5__DOT__vaddr_read_TOP(
                                                                       (vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0 
                                                                        & (- (IData)((IData)(vlSelfRef.top__DOT__u3__DOT__M_ren)))), __Vtemp_1[0U], vlSelfRef.__Vfunc_top__DOT__u5__DOT__vaddr_read__4__Vfuncout);
        vlSelfRef.top__DOT__M_rdata = vlSelfRef.__Vfunc_top__DOT__u5__DOT__vaddr_read__4__Vfuncout;
    } else {
        vlSelfRef.top__DOT__M_rdata = 0U;
    }
    if (vlSelfRef.top__DOT__u3__DOT__M_wen) {
        Vtop___024root____Vdpiimwrap_top__DOT__u5__DOT__pmem_write_TOP(vlSelfRef.top__DOT__u3__DOT__M_waddr, 
                                                                       (vlSelfRef.top__DOT__u0__DOT__rf
                                                                        [
                                                                        (0x0000000fU 
                                                                         & (vlSelfRef.top__DOT__inst 
                                                                            >> 0x00000014U))] 
                                                                        & (- (IData)((IData)(vlSelfRef.top__DOT__u3__DOT__M_wen)))), 
                                                                       ((0x0fU 
                                                                         & (- (IData)(
                                                                                (5U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))) 
                                                                        | ((- (IData)(
                                                                                (6U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded)))) 
                                                                           & ((1U 
                                                                               & (- (IData)(
                                                                                (0U 
                                                                                == 
                                                                                (3U 
                                                                                & vlSelfRef.top__DOT__u3__DOT__M_waddr))))) 
                                                                              | ((2U 
                                                                                & (- (IData)(
                                                                                (1U 
                                                                                == 
                                                                                (3U 
                                                                                & vlSelfRef.top__DOT__u3__DOT__M_waddr))))) 
                                                                                | ((4U 
                                                                                & (- (IData)(
                                                                                (2U 
                                                                                == 
                                                                                (3U 
                                                                                & vlSelfRef.top__DOT__u3__DOT__M_waddr))))) 
                                                                                | (8U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == 
                                                                                (3U 
                                                                                & vlSelfRef.top__DOT__u3__DOT__M_waddr)))))))))));
    }
    vlSelfRef.top__DOT__u3__DOT__result = (((vlSelfRef.top__DOT__u0__DOT__rf
                                             [(0x0000000fU 
                                               & (IData)(vlSelfRef.top__DOT__u2__DOT__rs1))] 
                                             + vlSelfRef.top__DOT__u0__DOT__rf
                                             [(0x0000000fU 
                                               & (vlSelfRef.top__DOT__inst 
                                                  >> 0x00000014U))]) 
                                            & (- (IData)(
                                                         (0U 
                                                          == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))) 
                                           | ((vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0 
                                               & (- (IData)(
                                                            (1U 
                                                             == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))) 
                                              | ((((IData)(4U) 
                                                   + vlSelfRef.top__DOT__pc) 
                                                  & (- (IData)(
                                                               (7U 
                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))) 
                                                 | ((vlSelfRef.top__DOT__M_rdata 
                                                     & ((- (IData)(
                                                                   (3U 
                                                                    == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded)))) 
                                                        | (- (IData)(
                                                                     (4U 
                                                                      == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded)))))) 
                                                    | ((- (IData)(
                                                                  (2U 
                                                                   == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded)))) 
                                                       & vlSelfRef.top__DOT__u2__DOT__operand3)))));
}

void Vtop___024root___eval_ico(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_ico\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VicoTriggered[0U])) {
        Vtop___024root___ico_sequent__TOP__0(vlSelf);
        vlSelfRef.__Vm_traceActivity[1U] = 1U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__ico(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

bool Vtop___024root___eval_phase__ico(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_phase__ico\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VicoExecute;
    // Body
    Vtop___024root___eval_triggers_vec__ico(vlSelf);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtop___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
    }
#endif
    __VicoExecute = Vtop___024root___trigger_anySet__ico(vlSelfRef.__VicoTriggered);
    if (__VicoExecute) {
        Vtop___024root___eval_ico(vlSelf);
    }
    return (__VicoExecute);
}

void Vtop___024root___eval_triggers_vec__act(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_triggers_vec__act\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VactTriggered[0U] = (QData)((IData)(
                                                    ((((IData)(vlSelfRef.rst_pc) 
                                                       & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__rst_pc__0))) 
                                                      << 1U) 
                                                     | ((IData)(vlSelfRef.clk) 
                                                        & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__clk__0))))));
    vlSelfRef.__Vtrigprevexpr___TOP__clk__0 = vlSelfRef.clk;
    vlSelfRef.__Vtrigprevexpr___TOP__rst_pc__0 = vlSelfRef.rst_pc;
}

bool Vtop___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___trigger_anySet__act\n"); );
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

void Vtop___024root___nba_sequent__TOP__0(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_sequent__TOP__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VdlyVal__top__DOT__u0__DOT__rf__v0;
    __VdlyVal__top__DOT__u0__DOT__rf__v0 = 0;
    CData/*3:0*/ __VdlyDim0__top__DOT__u0__DOT__rf__v0;
    __VdlyDim0__top__DOT__u0__DOT__rf__v0 = 0;
    CData/*0:0*/ __VdlySet__top__DOT__u0__DOT__rf__v0;
    __VdlySet__top__DOT__u0__DOT__rf__v0 = 0;
    // Body
    __VdlySet__top__DOT__u0__DOT__rf__v0 = 0U;
    if ((8U == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))) {
        Vtop___024root____Vdpiimwrap_top__DOT__u3__DOT__npc_trap_TOP(vlSelfRef.top__DOT__pc, vlSelfRef.top__DOT__u0__DOT__rf
                                                                     [
                                                                     (0x0000000fU 
                                                                      & (IData)(vlSelfRef.top__DOT__u2__DOT__rs1))]);
    }
    VL_WRITEF_NX("PC: %x\ninst: %x\n",2, '#',32,vlSelfRef.top__DOT__pc
                 , '#',32,vlSelfRef.top__DOT__inst);
    if (((1U == (IData)(vlSelfRef.top__DOT__u2__DOT__op_type)) 
         | ((4U == (IData)(vlSelfRef.top__DOT__u2__DOT__op_type)) 
            | (0U == (IData)(vlSelfRef.top__DOT__u2__DOT__op_type))))) {
        if ((0U != (0x0000000fU & (vlSelfRef.top__DOT__inst 
                                   >> 7U)))) {
            __VdlyVal__top__DOT__u0__DOT__rf__v0 = vlSelfRef.top__DOT__u3__DOT__result;
            __VdlyDim0__top__DOT__u0__DOT__rf__v0 = 
                (0x0000000fU & (vlSelfRef.top__DOT__inst 
                                >> 7U));
            __VdlySet__top__DOT__u0__DOT__rf__v0 = 1U;
        }
    }
    if (__VdlySet__top__DOT__u0__DOT__rf__v0) {
        vlSelfRef.top__DOT__u0__DOT__rf[__VdlyDim0__top__DOT__u0__DOT__rf__v0] 
            = __VdlyVal__top__DOT__u0__DOT__rf__v0;
    }
    vlSelfRef.top__DOT__u0__DOT__unnamedblk1__DOT__i = 0U;
    while (VL_GTS_III(32, 0x00000010U, vlSelfRef.top__DOT__u0__DOT__unnamedblk1__DOT__i)) {
        Vtop___024root____Vdpiimwrap_top__DOT__u0__DOT__reg_get_val_TOP(vlSelfRef.top__DOT__u0__DOT__unnamedblk1__DOT__i, vlSelfRef.top__DOT__u0__DOT__rf
                                                                        [
                                                                        (0x0000000fU 
                                                                         & vlSelfRef.top__DOT__u0__DOT__unnamedblk1__DOT__i)]);
        vlSelfRef.top__DOT__u0__DOT__unnamedblk1__DOT__i 
            = ((IData)(1U) + vlSelfRef.top__DOT__u0__DOT__unnamedblk1__DOT__i);
    }
}

void Vtop___024root___nba_sequent__TOP__1(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_sequent__TOP__1\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (vlSelfRef.rst_pc) {
        vlSelfRef.top__DOT__pc = vlSelfRef.d_init_pc;
    } else if (vlSelfRef.wen_pc) {
        vlSelfRef.top__DOT__pc = vlSelfRef.top__DOT__u3__DOT__dnpc;
    }
    Vtop___024root____Vdpiimwrap_top__DOT__u1__DOT__cpu_get_pc_TOP(vlSelfRef.top__DOT__pc);
    if (vlSelfRef.wen_pc) {
        Vtop___024root____Vdpiimwrap_top__DOT__u1__DOT__vaddr_ifetch_TOP(vlSelfRef.top__DOT__pc, 4U, vlSelfRef.top__DOT__u1__DOT____VlemCall_0__vaddr_ifetch);
        vlSelfRef.top__DOT__u1__DOT____VlemCond_1 = vlSelfRef.top__DOT__u1__DOT____VlemCall_0__vaddr_ifetch;
    } else {
        vlSelfRef.top__DOT__u1__DOT____VlemCond_1 = 0U;
    }
    vlSelfRef.top__DOT__inst = vlSelfRef.top__DOT__u1__DOT____VlemCond_1;
    vlSelfRef.top__DOT__u2__DOT__op_encoded = ((1U 
                                                & (- (IData)((IData)(
                                                                     (0x00000013U 
                                                                      == 
                                                                      (0x0000707fU 
                                                                       & vlSelfRef.top__DOT__inst)))))) 
                                               | ((2U 
                                                   & (- (IData)(
                                                                (0x37U 
                                                                 == 
                                                                 (0x0000007fU 
                                                                  & vlSelfRef.top__DOT__inst))))) 
                                                  | ((3U 
                                                      & (- (IData)((IData)(
                                                                           (0x00002003U 
                                                                            == 
                                                                            (0x0000707fU 
                                                                             & vlSelfRef.top__DOT__inst)))))) 
                                                     | ((4U 
                                                         & (- (IData)((IData)(
                                                                              (0x00004003U 
                                                                               == 
                                                                               (0x0000707fU 
                                                                                & vlSelfRef.top__DOT__inst)))))) 
                                                        | ((5U 
                                                            & (- (IData)((IData)(
                                                                                (0x00002023U 
                                                                                == 
                                                                                (0x0000707fU 
                                                                                & vlSelfRef.top__DOT__inst)))))) 
                                                           | ((6U 
                                                               & (- (IData)((IData)(
                                                                                (0x00000023U 
                                                                                == 
                                                                                (0x0000707fU 
                                                                                & vlSelfRef.top__DOT__inst)))))) 
                                                              | ((7U 
                                                                  & (- (IData)((IData)(
                                                                                (0x00000067U 
                                                                                == 
                                                                                (0x0000707fU 
                                                                                & vlSelfRef.top__DOT__inst)))))) 
                                                                 | (8U 
                                                                    & (- (IData)(
                                                                                (0x00100073U 
                                                                                == vlSelfRef.top__DOT__inst)))))))))));
    vlSelfRef.top__DOT__u3__DOT__M_ren = ((3U == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded)) 
                                          | (4U == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded)));
    vlSelfRef.top__DOT__u3__DOT__M_wen = ((5U == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded)) 
                                          | (6U == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded)));
    vlSelfRef.top__DOT__u2__DOT__rs1 = (0x0000001fU 
                                        & (((vlSelfRef.top__DOT__inst 
                                             >> 0x0000000fU) 
                                            & (- (IData)(
                                                         (8U 
                                                          != (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))) 
                                           | (0x0aU 
                                              & (- (IData)(
                                                           (8U 
                                                            == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded)))))));
    vlSelfRef.__Vtableidx1 = vlSelfRef.top__DOT__u2__DOT__op_encoded;
    vlSelfRef.top__DOT__u2__DOT__op_type = Vtop__ConstPool__TABLE_h8eaafbfe_0
        [vlSelfRef.__Vtableidx1];
    vlSelfRef.top__DOT__u2__DOT__operand3 = (((((- (IData)(
                                                           (vlSelfRef.top__DOT__inst 
                                                            >> 0x0000001fU))) 
                                                << 0x0000000cU) 
                                               | (vlSelfRef.top__DOT__inst 
                                                  >> 0x00000014U)) 
                                              & (- (IData)(
                                                           (1U 
                                                            == (IData)(vlSelfRef.top__DOT__u2__DOT__op_type))))) 
                                             | (((((- (IData)(
                                                              (vlSelfRef.top__DOT__inst 
                                                               >> 0x0000001fU))) 
                                                   << 0x0000000cU) 
                                                  | ((0x00000fe0U 
                                                      & (vlSelfRef.top__DOT__inst 
                                                         >> 0x00000014U)) 
                                                     | (0x0000001fU 
                                                        & (vlSelfRef.top__DOT__inst 
                                                           >> 7U)))) 
                                                 & (- (IData)(
                                                              (2U 
                                                               == (IData)(vlSelfRef.top__DOT__u2__DOT__op_type))))) 
                                                | (0xfffff000U 
                                                   & (vlSelfRef.top__DOT__inst 
                                                      & (- (IData)(
                                                                   (4U 
                                                                    == (IData)(vlSelfRef.top__DOT__u2__DOT__op_type))))))));
}

void Vtop___024root___nba_comb__TOP__0(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_comb__TOP__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    VlWide<4>/*127:0*/ __Vtemp_1;
    // Body
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0 = (vlSelfRef.top__DOT__u0__DOT__rf
                                                [(0x0000000fU 
                                                  & (IData)(vlSelfRef.top__DOT__u2__DOT__rs1))] 
                                                + vlSelfRef.top__DOT__u2__DOT__operand3);
    vlSelfRef.top__DOT__u3__DOT__dnpc = ((((IData)(4U) 
                                           + vlSelfRef.top__DOT__pc) 
                                          & (- (IData)(
                                                       (7U 
                                                        != (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))) 
                                         | (0xfffffffeU 
                                            & (vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0 
                                               & (- (IData)(
                                                            (7U 
                                                             == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded)))))));
    vlSelfRef.top__DOT__u3__DOT__M_waddr = (vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0 
                                            & (- (IData)((IData)(vlSelfRef.top__DOT__u3__DOT__M_wen))));
    if (vlSelfRef.top__DOT__u3__DOT__M_ren) {
        __Vtemp_1[0U] = ((((1U & (- (IData)((0U == 
                                             (3U & 
                                              (- (IData)(
                                                         (3U 
                                                          == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                           | ((2U & (- (IData)((1U 
                                                == 
                                                (3U 
                                                 & (- (IData)(
                                                              (3U 
                                                               == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                              | (4U & (- (IData)((3U 
                                                  == 
                                                  (3U 
                                                   & (- (IData)(
                                                                (3U 
                                                                 == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                          << 0x0000001cU) | ((((1U 
                                                & (- (IData)(
                                                             (0U 
                                                              == 
                                                              (3U 
                                                               & (- (IData)(
                                                                            (3U 
                                                                             == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                               | ((2U 
                                                   & (- (IData)(
                                                                (1U 
                                                                 == 
                                                                 (3U 
                                                                  & (- (IData)(
                                                                               (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                  | (4U 
                                                     & (- (IData)(
                                                                  (3U 
                                                                   == 
                                                                   (3U 
                                                                    & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                                              << 0x00000018U) 
                                             | ((((1U 
                                                   & (- (IData)(
                                                                (0U 
                                                                 == 
                                                                 (3U 
                                                                  & (- (IData)(
                                                                               (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                  | ((2U 
                                                      & (- (IData)(
                                                                   (1U 
                                                                    == 
                                                                    (3U 
                                                                     & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                     | (4U 
                                                        & (- (IData)(
                                                                     (3U 
                                                                      == 
                                                                      (3U 
                                                                       & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                                                 << 0x00000014U) 
                                                | ((((1U 
                                                      & (- (IData)(
                                                                   (0U 
                                                                    == 
                                                                    (3U 
                                                                     & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                     | ((2U 
                                                         & (- (IData)(
                                                                      (1U 
                                                                       == 
                                                                       (3U 
                                                                        & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                        | (4U 
                                                           & (- (IData)(
                                                                        (3U 
                                                                         == 
                                                                         (3U 
                                                                          & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                                                    << 0x00000010U) 
                                                   | ((((1U 
                                                         & (- (IData)(
                                                                      (0U 
                                                                       == 
                                                                       (3U 
                                                                        & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                        | ((2U 
                                                            & (- (IData)(
                                                                         (1U 
                                                                          == 
                                                                          (3U 
                                                                           & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                           | (4U 
                                                              & (- (IData)(
                                                                           (3U 
                                                                            == 
                                                                            (3U 
                                                                             & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                                                       << 0x0000000cU) 
                                                      | ((((1U 
                                                            & (- (IData)(
                                                                         (0U 
                                                                          == 
                                                                          (3U 
                                                                           & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                           | ((2U 
                                                               & (- (IData)(
                                                                            (1U 
                                                                             == 
                                                                             (3U 
                                                                              & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                              | (4U 
                                                                 & (- (IData)(
                                                                              (3U 
                                                                               == 
                                                                               (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                                                          << 8U) 
                                                         | ((((1U 
                                                               & (- (IData)(
                                                                            (0U 
                                                                             == 
                                                                             (3U 
                                                                              & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                              | ((2U 
                                                                  & (- (IData)(
                                                                               (1U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                 | (4U 
                                                                    & (- (IData)(
                                                                                (3U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                                                             << 4U) 
                                                            | ((1U 
                                                                & (- (IData)(
                                                                             (0U 
                                                                              == 
                                                                              (3U 
                                                                               & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                               | ((2U 
                                                                   & (- (IData)(
                                                                                (1U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                  | (4U 
                                                                     & (- (IData)(
                                                                                (3U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))))))))));
        __Vtemp_1[1U] = ((((1U & (- (IData)((0U == 
                                             (3U & 
                                              (- (IData)(
                                                         (3U 
                                                          == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                           | ((2U & (- (IData)((1U 
                                                == 
                                                (3U 
                                                 & (- (IData)(
                                                              (3U 
                                                               == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                              | (4U & (- (IData)((3U 
                                                  == 
                                                  (3U 
                                                   & (- (IData)(
                                                                (3U 
                                                                 == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                          << 0x0000001cU) | ((((1U 
                                                & (- (IData)(
                                                             (0U 
                                                              == 
                                                              (3U 
                                                               & (- (IData)(
                                                                            (3U 
                                                                             == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                               | ((2U 
                                                   & (- (IData)(
                                                                (1U 
                                                                 == 
                                                                 (3U 
                                                                  & (- (IData)(
                                                                               (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                  | (4U 
                                                     & (- (IData)(
                                                                  (3U 
                                                                   == 
                                                                   (3U 
                                                                    & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                                              << 0x00000018U) 
                                             | ((((1U 
                                                   & (- (IData)(
                                                                (0U 
                                                                 == 
                                                                 (3U 
                                                                  & (- (IData)(
                                                                               (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                  | ((2U 
                                                      & (- (IData)(
                                                                   (1U 
                                                                    == 
                                                                    (3U 
                                                                     & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                     | (4U 
                                                        & (- (IData)(
                                                                     (3U 
                                                                      == 
                                                                      (3U 
                                                                       & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                                                 << 0x00000014U) 
                                                | ((((1U 
                                                      & (- (IData)(
                                                                   (0U 
                                                                    == 
                                                                    (3U 
                                                                     & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                     | ((2U 
                                                         & (- (IData)(
                                                                      (1U 
                                                                       == 
                                                                       (3U 
                                                                        & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                        | (4U 
                                                           & (- (IData)(
                                                                        (3U 
                                                                         == 
                                                                         (3U 
                                                                          & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                                                    << 0x00000010U) 
                                                   | ((((1U 
                                                         & (- (IData)(
                                                                      (0U 
                                                                       == 
                                                                       (3U 
                                                                        & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                        | ((2U 
                                                            & (- (IData)(
                                                                         (1U 
                                                                          == 
                                                                          (3U 
                                                                           & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                           | (4U 
                                                              & (- (IData)(
                                                                           (3U 
                                                                            == 
                                                                            (3U 
                                                                             & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                                                       << 0x0000000cU) 
                                                      | ((((1U 
                                                            & (- (IData)(
                                                                         (0U 
                                                                          == 
                                                                          (3U 
                                                                           & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                           | ((2U 
                                                               & (- (IData)(
                                                                            (1U 
                                                                             == 
                                                                             (3U 
                                                                              & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                              | (4U 
                                                                 & (- (IData)(
                                                                              (3U 
                                                                               == 
                                                                               (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                                                          << 8U) 
                                                         | ((((1U 
                                                               & (- (IData)(
                                                                            (0U 
                                                                             == 
                                                                             (3U 
                                                                              & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                              | ((2U 
                                                                  & (- (IData)(
                                                                               (1U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                 | (4U 
                                                                    & (- (IData)(
                                                                                (3U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                                                             << 4U) 
                                                            | (((1U 
                                                                 & (- (IData)(
                                                                              (0U 
                                                                               == 
                                                                               (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                | ((2U 
                                                                    & (- (IData)(
                                                                                (1U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                   | (4U 
                                                                      & (- (IData)(
                                                                                (3U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                                                               | ((((1U 
                                                                     & (- (IData)(
                                                                                (0U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                    | ((2U 
                                                                        & (- (IData)(
                                                                                (1U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                       | (4U 
                                                                          & (- (IData)(
                                                                                (3U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                                                                   >> 4U) 
                                                                  | ((((1U 
                                                                        & (- (IData)(
                                                                                (0U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                       | ((2U 
                                                                           & (- (IData)(
                                                                                (1U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                          | (4U 
                                                                             & (- (IData)(
                                                                                (3U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                                                                      >> 8U) 
                                                                     | ((((1U 
                                                                           & (- (IData)(
                                                                                (0U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                          | ((2U 
                                                                              & (- (IData)(
                                                                                (1U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                             | (4U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                                                                         >> 0x0000000cU) 
                                                                        | ((((1U 
                                                                              & (- (IData)(
                                                                                (0U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                             | ((2U 
                                                                                & (- (IData)(
                                                                                (1U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                                | (4U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                                                                            >> 0x00000010U) 
                                                                           | ((((1U 
                                                                                & (- (IData)(
                                                                                (0U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                                | ((2U 
                                                                                & (- (IData)(
                                                                                (1U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                                | (4U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                                                                               >> 0x00000014U) 
                                                                              | ((((1U 
                                                                                & (- (IData)(
                                                                                (0U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                                | ((2U 
                                                                                & (- (IData)(
                                                                                (1U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                                | (4U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                                                                                >> 0x00000018U) 
                                                                                | (((1U 
                                                                                & (- (IData)(
                                                                                (0U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                                | ((2U 
                                                                                & (- (IData)(
                                                                                (1U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                                | (4U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                                                                                >> 0x0000001cU)))))))))))))));
        __Vtemp_1[2U] = ((((1U & (- (IData)((0U == 
                                             (3U & 
                                              (- (IData)(
                                                         (3U 
                                                          == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                           | ((2U & (- (IData)((1U 
                                                == 
                                                (3U 
                                                 & (- (IData)(
                                                              (3U 
                                                               == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                              | (4U & (- (IData)((3U 
                                                  == 
                                                  (3U 
                                                   & (- (IData)(
                                                                (3U 
                                                                 == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                          << 0x0000001cU) | ((((1U 
                                                & (- (IData)(
                                                             (0U 
                                                              == 
                                                              (3U 
                                                               & (- (IData)(
                                                                            (3U 
                                                                             == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                               | ((2U 
                                                   & (- (IData)(
                                                                (1U 
                                                                 == 
                                                                 (3U 
                                                                  & (- (IData)(
                                                                               (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                  | (4U 
                                                     & (- (IData)(
                                                                  (3U 
                                                                   == 
                                                                   (3U 
                                                                    & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                                              << 0x00000018U) 
                                             | ((((1U 
                                                   & (- (IData)(
                                                                (0U 
                                                                 == 
                                                                 (3U 
                                                                  & (- (IData)(
                                                                               (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                  | ((2U 
                                                      & (- (IData)(
                                                                   (1U 
                                                                    == 
                                                                    (3U 
                                                                     & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                     | (4U 
                                                        & (- (IData)(
                                                                     (3U 
                                                                      == 
                                                                      (3U 
                                                                       & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                                                 << 0x00000014U) 
                                                | ((((1U 
                                                      & (- (IData)(
                                                                   (0U 
                                                                    == 
                                                                    (3U 
                                                                     & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                     | ((2U 
                                                         & (- (IData)(
                                                                      (1U 
                                                                       == 
                                                                       (3U 
                                                                        & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                        | (4U 
                                                           & (- (IData)(
                                                                        (3U 
                                                                         == 
                                                                         (3U 
                                                                          & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                                                    << 0x00000010U) 
                                                   | ((((1U 
                                                         & (- (IData)(
                                                                      (0U 
                                                                       == 
                                                                       (3U 
                                                                        & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                        | ((2U 
                                                            & (- (IData)(
                                                                         (1U 
                                                                          == 
                                                                          (3U 
                                                                           & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                           | (4U 
                                                              & (- (IData)(
                                                                           (3U 
                                                                            == 
                                                                            (3U 
                                                                             & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                                                       << 0x0000000cU) 
                                                      | ((((1U 
                                                            & (- (IData)(
                                                                         (0U 
                                                                          == 
                                                                          (3U 
                                                                           & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                           | ((2U 
                                                               & (- (IData)(
                                                                            (1U 
                                                                             == 
                                                                             (3U 
                                                                              & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                              | (4U 
                                                                 & (- (IData)(
                                                                              (3U 
                                                                               == 
                                                                               (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                                                          << 8U) 
                                                         | ((((1U 
                                                               & (- (IData)(
                                                                            (0U 
                                                                             == 
                                                                             (3U 
                                                                              & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                              | ((2U 
                                                                  & (- (IData)(
                                                                               (1U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                 | (4U 
                                                                    & (- (IData)(
                                                                                (3U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                                                             << 4U) 
                                                            | (((1U 
                                                                 & (- (IData)(
                                                                              (0U 
                                                                               == 
                                                                               (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                | ((2U 
                                                                    & (- (IData)(
                                                                                (1U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                   | (4U 
                                                                      & (- (IData)(
                                                                                (3U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                                                               | ((((1U 
                                                                     & (- (IData)(
                                                                                (0U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                    | ((2U 
                                                                        & (- (IData)(
                                                                                (1U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                       | (4U 
                                                                          & (- (IData)(
                                                                                (3U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                                                                   >> 4U) 
                                                                  | ((((1U 
                                                                        & (- (IData)(
                                                                                (0U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                       | ((2U 
                                                                           & (- (IData)(
                                                                                (1U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                          | (4U 
                                                                             & (- (IData)(
                                                                                (3U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                                                                      >> 8U) 
                                                                     | ((((1U 
                                                                           & (- (IData)(
                                                                                (0U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                          | ((2U 
                                                                              & (- (IData)(
                                                                                (1U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                             | (4U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                                                                         >> 0x0000000cU) 
                                                                        | ((((1U 
                                                                              & (- (IData)(
                                                                                (0U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                             | ((2U 
                                                                                & (- (IData)(
                                                                                (1U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                                | (4U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                                                                            >> 0x00000010U) 
                                                                           | ((((1U 
                                                                                & (- (IData)(
                                                                                (0U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                                | ((2U 
                                                                                & (- (IData)(
                                                                                (1U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                                | (4U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                                                                               >> 0x00000014U) 
                                                                              | ((((1U 
                                                                                & (- (IData)(
                                                                                (0U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                                | ((2U 
                                                                                & (- (IData)(
                                                                                (1U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                                | (4U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                                                                                >> 0x00000018U) 
                                                                                | (((1U 
                                                                                & (- (IData)(
                                                                                (0U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                                | ((2U 
                                                                                & (- (IData)(
                                                                                (1U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                                | (4U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                                                                                >> 0x0000001cU)))))))))))))));
        __Vtemp_1[3U] = ((((1U & (- (IData)((0U == 
                                             (3U & 
                                              (- (IData)(
                                                         (3U 
                                                          == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                           | ((2U & (- (IData)((1U 
                                                == 
                                                (3U 
                                                 & (- (IData)(
                                                              (3U 
                                                               == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                              | (4U & (- (IData)((3U 
                                                  == 
                                                  (3U 
                                                   & (- (IData)(
                                                                (3U 
                                                                 == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                          << 0x0000001cU) | ((((1U 
                                                & (- (IData)(
                                                             (0U 
                                                              == 
                                                              (3U 
                                                               & (- (IData)(
                                                                            (3U 
                                                                             == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                               | ((2U 
                                                   & (- (IData)(
                                                                (1U 
                                                                 == 
                                                                 (3U 
                                                                  & (- (IData)(
                                                                               (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                  | (4U 
                                                     & (- (IData)(
                                                                  (3U 
                                                                   == 
                                                                   (3U 
                                                                    & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                                              << 0x00000018U) 
                                             | ((((1U 
                                                   & (- (IData)(
                                                                (0U 
                                                                 == 
                                                                 (3U 
                                                                  & (- (IData)(
                                                                               (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                  | ((2U 
                                                      & (- (IData)(
                                                                   (1U 
                                                                    == 
                                                                    (3U 
                                                                     & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                     | (4U 
                                                        & (- (IData)(
                                                                     (3U 
                                                                      == 
                                                                      (3U 
                                                                       & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                                                 << 0x00000014U) 
                                                | ((((1U 
                                                      & (- (IData)(
                                                                   (0U 
                                                                    == 
                                                                    (3U 
                                                                     & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                     | ((2U 
                                                         & (- (IData)(
                                                                      (1U 
                                                                       == 
                                                                       (3U 
                                                                        & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                        | (4U 
                                                           & (- (IData)(
                                                                        (3U 
                                                                         == 
                                                                         (3U 
                                                                          & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                                                    << 0x00000010U) 
                                                   | ((((1U 
                                                         & (- (IData)(
                                                                      (0U 
                                                                       == 
                                                                       (3U 
                                                                        & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                        | ((2U 
                                                            & (- (IData)(
                                                                         (1U 
                                                                          == 
                                                                          (3U 
                                                                           & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                           | (4U 
                                                              & (- (IData)(
                                                                           (3U 
                                                                            == 
                                                                            (3U 
                                                                             & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                                                       << 0x0000000cU) 
                                                      | ((((1U 
                                                            & (- (IData)(
                                                                         (0U 
                                                                          == 
                                                                          (3U 
                                                                           & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                           | ((2U 
                                                               & (- (IData)(
                                                                            (1U 
                                                                             == 
                                                                             (3U 
                                                                              & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                              | (4U 
                                                                 & (- (IData)(
                                                                              (3U 
                                                                               == 
                                                                               (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                                                          << 8U) 
                                                         | ((((1U 
                                                               & (- (IData)(
                                                                            (0U 
                                                                             == 
                                                                             (3U 
                                                                              & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                              | ((2U 
                                                                  & (- (IData)(
                                                                               (1U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                 | (4U 
                                                                    & (- (IData)(
                                                                                (3U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                                                             << 4U) 
                                                            | (((1U 
                                                                 & (- (IData)(
                                                                              (0U 
                                                                               == 
                                                                               (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                | ((2U 
                                                                    & (- (IData)(
                                                                                (1U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                   | (4U 
                                                                      & (- (IData)(
                                                                                (3U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                                                               | ((((1U 
                                                                     & (- (IData)(
                                                                                (0U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                    | ((2U 
                                                                        & (- (IData)(
                                                                                (1U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                       | (4U 
                                                                          & (- (IData)(
                                                                                (3U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                                                                   >> 4U) 
                                                                  | ((((1U 
                                                                        & (- (IData)(
                                                                                (0U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                       | ((2U 
                                                                           & (- (IData)(
                                                                                (1U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                          | (4U 
                                                                             & (- (IData)(
                                                                                (3U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                                                                      >> 8U) 
                                                                     | ((((1U 
                                                                           & (- (IData)(
                                                                                (0U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                          | ((2U 
                                                                              & (- (IData)(
                                                                                (1U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                             | (4U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                                                                         >> 0x0000000cU) 
                                                                        | ((((1U 
                                                                              & (- (IData)(
                                                                                (0U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                             | ((2U 
                                                                                & (- (IData)(
                                                                                (1U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                                | (4U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                                                                            >> 0x00000010U) 
                                                                           | ((((1U 
                                                                                & (- (IData)(
                                                                                (0U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                                | ((2U 
                                                                                & (- (IData)(
                                                                                (1U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                                | (4U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                                                                               >> 0x00000014U) 
                                                                              | ((((1U 
                                                                                & (- (IData)(
                                                                                (0U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                                | ((2U 
                                                                                & (- (IData)(
                                                                                (1U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                                | (4U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                                                                                >> 0x00000018U) 
                                                                                | (((1U 
                                                                                & (- (IData)(
                                                                                (0U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                                | ((2U 
                                                                                & (- (IData)(
                                                                                (1U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                                                                | (4U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == 
                                                                                (3U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))) 
                                                                                >> 0x0000001cU)))))))))))))));
        Vtop___024root____Vdpiimwrap_top__DOT__u5__DOT__vaddr_read_TOP(
                                                                       (vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0 
                                                                        & (- (IData)((IData)(vlSelfRef.top__DOT__u3__DOT__M_ren)))), __Vtemp_1[0U], vlSelfRef.__Vfunc_top__DOT__u5__DOT__vaddr_read__4__Vfuncout);
        vlSelfRef.top__DOT__M_rdata = vlSelfRef.__Vfunc_top__DOT__u5__DOT__vaddr_read__4__Vfuncout;
    } else {
        vlSelfRef.top__DOT__M_rdata = 0U;
    }
    if (vlSelfRef.top__DOT__u3__DOT__M_wen) {
        Vtop___024root____Vdpiimwrap_top__DOT__u5__DOT__pmem_write_TOP(vlSelfRef.top__DOT__u3__DOT__M_waddr, 
                                                                       (vlSelfRef.top__DOT__u0__DOT__rf
                                                                        [
                                                                        (0x0000000fU 
                                                                         & (vlSelfRef.top__DOT__inst 
                                                                            >> 0x00000014U))] 
                                                                        & (- (IData)((IData)(vlSelfRef.top__DOT__u3__DOT__M_wen)))), 
                                                                       ((0x0fU 
                                                                         & (- (IData)(
                                                                                (5U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))) 
                                                                        | ((- (IData)(
                                                                                (6U 
                                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded)))) 
                                                                           & ((1U 
                                                                               & (- (IData)(
                                                                                (0U 
                                                                                == 
                                                                                (3U 
                                                                                & vlSelfRef.top__DOT__u3__DOT__M_waddr))))) 
                                                                              | ((2U 
                                                                                & (- (IData)(
                                                                                (1U 
                                                                                == 
                                                                                (3U 
                                                                                & vlSelfRef.top__DOT__u3__DOT__M_waddr))))) 
                                                                                | ((4U 
                                                                                & (- (IData)(
                                                                                (2U 
                                                                                == 
                                                                                (3U 
                                                                                & vlSelfRef.top__DOT__u3__DOT__M_waddr))))) 
                                                                                | (8U 
                                                                                & (- (IData)(
                                                                                (3U 
                                                                                == 
                                                                                (3U 
                                                                                & vlSelfRef.top__DOT__u3__DOT__M_waddr)))))))))));
    }
    vlSelfRef.top__DOT__u3__DOT__result = (((vlSelfRef.top__DOT__u0__DOT__rf
                                             [(0x0000000fU 
                                               & (IData)(vlSelfRef.top__DOT__u2__DOT__rs1))] 
                                             + vlSelfRef.top__DOT__u0__DOT__rf
                                             [(0x0000000fU 
                                               & (vlSelfRef.top__DOT__inst 
                                                  >> 0x00000014U))]) 
                                            & (- (IData)(
                                                         (0U 
                                                          == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))) 
                                           | ((vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0 
                                               & (- (IData)(
                                                            (1U 
                                                             == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))) 
                                              | ((((IData)(4U) 
                                                   + vlSelfRef.top__DOT__pc) 
                                                  & (- (IData)(
                                                               (7U 
                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))) 
                                                 | ((vlSelfRef.top__DOT__M_rdata 
                                                     & ((- (IData)(
                                                                   (3U 
                                                                    == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded)))) 
                                                        | (- (IData)(
                                                                     (4U 
                                                                      == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded)))))) 
                                                    | ((- (IData)(
                                                                  (2U 
                                                                   == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded)))) 
                                                       & vlSelfRef.top__DOT__u2__DOT__operand3)))));
}

void Vtop___024root___eval_nba(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_nba\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vtop___024root___nba_sequent__TOP__0(vlSelf);
        vlSelfRef.__Vm_traceActivity[2U] = 1U;
    }
    if ((3ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vtop___024root___nba_sequent__TOP__1(vlSelf);
        vlSelfRef.__Vm_traceActivity[3U] = 1U;
    }
    if ((3ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vtop___024root___nba_comb__TOP__0(vlSelf);
    }
}

void Vtop___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___trigger_orInto__act_vec_vec\n"); );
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
VL_ATTR_COLD void Vtop___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

bool Vtop___024root___eval_phase__act(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_phase__act\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtop___024root___eval_triggers_vec__act(vlSelf);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtop___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vtop___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    return (0U);
}

void Vtop___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___trigger_clear__act\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = 0ULL;
        n = ((IData)(1U) + n);
    } while ((1U > n));
}

bool Vtop___024root___eval_phase__nba(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_phase__nba\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vtop___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        Vtop___024root___eval_nba(vlSelf);
        Vtop___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

void Vtop___024root___eval(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VicoIterCount;
    IData/*31:0*/ __VnbaIterCount;
    // Body
    __VicoIterCount = 0U;
    vlSelfRef.__VicoFirstIteration = 1U;
    do {
        if (VL_UNLIKELY(((0x00002710U < __VicoIterCount)))) {
#ifdef VL_DEBUG
            Vtop___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
#endif
            VL_FATAL_MT("/home/xierry/ysyx-workbench/npc/vsrc/top.v", 1, "", "DIDNOTCONVERGE: Input combinational region did not converge after '--converge-limit' of 10000 tries");
        }
        __VicoIterCount = ((IData)(1U) + __VicoIterCount);
        vlSelfRef.__VicoPhaseResult = Vtop___024root___eval_phase__ico(vlSelf);
        vlSelfRef.__VicoFirstIteration = 0U;
    } while (vlSelfRef.__VicoPhaseResult);
    __VnbaIterCount = 0U;
    do {
        if (VL_UNLIKELY(((0x00002710U < __VnbaIterCount)))) {
#ifdef VL_DEBUG
            Vtop___024root___dump_triggers__act(vlSelfRef.__VnbaTriggered, "nba"s);
#endif
            VL_FATAL_MT("/home/xierry/ysyx-workbench/npc/vsrc/top.v", 1, "", "DIDNOTCONVERGE: NBA region did not converge after '--converge-limit' of 10000 tries");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        vlSelfRef.__VactIterCount = 0U;
        do {
            if (VL_UNLIKELY(((0x00002710U < vlSelfRef.__VactIterCount)))) {
#ifdef VL_DEBUG
                Vtop___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
#endif
                VL_FATAL_MT("/home/xierry/ysyx-workbench/npc/vsrc/top.v", 1, "", "DIDNOTCONVERGE: Active region did not converge after '--converge-limit' of 10000 tries");
            }
            vlSelfRef.__VactIterCount = ((IData)(1U) 
                                         + vlSelfRef.__VactIterCount);
            vlSelfRef.__VactPhaseResult = Vtop___024root___eval_phase__act(vlSelf);
        } while (vlSelfRef.__VactPhaseResult);
        vlSelfRef.__VnbaPhaseResult = Vtop___024root___eval_phase__nba(vlSelf);
    } while (vlSelfRef.__VnbaPhaseResult);
}

#ifdef VL_DEBUG
void Vtop___024root___eval_debug_assertions(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_debug_assertions\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (VL_UNLIKELY(((vlSelfRef.clk & 0xfeU)))) {
        Verilated::overWidthError("clk");
    }
    if (VL_UNLIKELY(((vlSelfRef.rst_pc & 0xfeU)))) {
        Verilated::overWidthError("rst_pc");
    }
    if (VL_UNLIKELY(((vlSelfRef.wen_pc & 0xfeU)))) {
        Verilated::overWidthError("wen_pc");
    }
}
#endif  // VL_DEBUG
