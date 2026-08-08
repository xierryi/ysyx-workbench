// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals

#include "verilated_vcd_c.h"
#include "Vtop__Syms.h"


void Vtop___024root__trace_chg_0_sub_0(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vtop___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_chg_0\n"); );
    // Body
    Vtop___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtop___024root*>(voidSelf);
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    Vtop___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vtop___024root__trace_chg_0_sub_0(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_chg_0_sub_0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 0);
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[1U]))) {
        bufp->chgIData(oldp+0,(vlSelfRef.top__DOT__inst),32);
        bufp->chgIData(oldp+1,(vlSelfRef.top__DOT__pc),32);
        bufp->chgCData(oldp+2,((0x0000001fU & (vlSelfRef.top__DOT__inst 
                                               >> 7U))),5);
        bufp->chgIData(oldp+3,((((vlSelfRef.top__DOT__u0__DOT__rf
                                  [(0x0000001fU & (vlSelfRef.top__DOT__inst 
                                                   >> 0x0000000fU))] 
                                  + vlSelfRef.top__DOT__u0__DOT__rf
                                  [(0x0000001fU & (vlSelfRef.top__DOT__inst 
                                                   >> 0x00000014U))]) 
                                 & (- (IData)((0U == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))) 
                                | ((vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0 
                                    & (- (IData)((1U 
                                                  == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))) 
                                   | ((((IData)(4U) 
                                        + vlSelfRef.top__DOT__pc) 
                                       & (- (IData)(
                                                    (7U 
                                                     == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))) 
                                      | (((- (IData)(
                                                     (2U 
                                                      == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded)))) 
                                          & vlSelfRef.top__DOT__u2__DOT__operand3) 
                                         | ((vlSelfRef.top__DOT__M_rdata 
                                             & (- (IData)(
                                                          (3U 
                                                           == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))) 
                                            | (0x000000ffU 
                                               & ((vlSelfRef.top__DOT__M_rdata 
                                                   >> 
                                                   (0x00000018U 
                                                    & (vlSelfRef.top__DOT__u3__DOT__M_raddr 
                                                       << 3U))) 
                                                  & (- (IData)(
                                                               (4U 
                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded)))))))))))),32);
        bufp->chgBit(oldp+4,(((1U == (IData)(vlSelfRef.top__DOT__u2__DOT__op_type)) 
                              | (4U == (IData)(vlSelfRef.top__DOT__u2__DOT__op_type)))));
        bufp->chgCData(oldp+5,((0x0000001fU & (vlSelfRef.top__DOT__inst 
                                               >> 0x0000000fU))),5);
        bufp->chgCData(oldp+6,((0x0000001fU & (vlSelfRef.top__DOT__inst 
                                               >> 0x00000014U))),5);
        bufp->chgIData(oldp+7,(vlSelfRef.top__DOT__u0__DOT__rf
                               [(0x0000001fU & (vlSelfRef.top__DOT__inst 
                                                >> 0x0000000fU))]),32);
        bufp->chgIData(oldp+8,(vlSelfRef.top__DOT__u0__DOT__rf
                               [(0x0000001fU & (vlSelfRef.top__DOT__inst 
                                                >> 0x00000014U))]),32);
        bufp->chgBit(oldp+9,(((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_2) 
                              | (IData)(vlSelfRef.top__DOT__u3__DOT__M_wen))));
        bufp->chgBit(oldp+10,(vlSelfRef.top__DOT__u3__DOT__M_wen));
        bufp->chgIData(oldp+11,(vlSelfRef.top__DOT__u3__DOT__M_waddr),32);
        bufp->chgIData(oldp+12,((vlSelfRef.top__DOT__u0__DOT__rf
                                 [(0x0000001fU & (vlSelfRef.top__DOT__inst 
                                                  >> 0x00000014U))] 
                                 & (- (IData)((IData)(vlSelfRef.top__DOT__u3__DOT__M_wen))))),32);
        bufp->chgCData(oldp+13,(((0x0fU & (- (IData)(
                                                     (5U 
                                                      == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))) 
                                 | ((- (IData)((6U 
                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded)))) 
                                    & ((1U & (- (IData)(
                                                        (0U 
                                                         == 
                                                         (3U 
                                                          & vlSelfRef.top__DOT__u3__DOT__M_waddr))))) 
                                       | ((2U & (- (IData)(
                                                           (1U 
                                                            == 
                                                            (3U 
                                                             & vlSelfRef.top__DOT__u3__DOT__M_waddr))))) 
                                          | ((4U & 
                                              (- (IData)(
                                                         (2U 
                                                          == 
                                                          (3U 
                                                           & vlSelfRef.top__DOT__u3__DOT__M_waddr))))) 
                                             | (8U 
                                                & (- (IData)(
                                                             (3U 
                                                              == 
                                                              (3U 
                                                               & vlSelfRef.top__DOT__u3__DOT__M_waddr))))))))))),8);
        bufp->chgIData(oldp+14,(vlSelfRef.top__DOT__M_rdata),32);
        bufp->chgIData(oldp+15,(vlSelfRef.top__DOT__u3__DOT__M_raddr),32);
        bufp->chgCData(oldp+16,(vlSelfRef.top__DOT__u2__DOT__op_encoded),4);
        bufp->chgIData(oldp+17,(vlSelfRef.top__DOT__u2__DOT__operand3),32);
        bufp->chgIData(oldp+18,(((((IData)(4U) + vlSelfRef.top__DOT__pc) 
                                  & (- (IData)((7U 
                                                != (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))) 
                                 | (0xfffffffeU & (vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0 
                                                   & (- (IData)(
                                                                (7U 
                                                                 == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded)))))))),32);
        bufp->chgCData(oldp+19,((0x0000001fU & (vlSelfRef.top__DOT__inst 
                                                >> 7U))),6);
        bufp->chgCData(oldp+20,((0x0000001fU & (vlSelfRef.top__DOT__inst 
                                                >> 0x0000000fU))),6);
        bufp->chgCData(oldp+21,((0x0000001fU & (vlSelfRef.top__DOT__inst 
                                                >> 0x00000014U))),6);
        bufp->chgCData(oldp+22,(vlSelfRef.top__DOT__u2__DOT__op_type),3);
        bufp->chgBit(oldp+23,((0U == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))));
        bufp->chgBit(oldp+24,((1U == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))));
        bufp->chgBit(oldp+25,((2U == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))));
        bufp->chgBit(oldp+26,((3U == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))));
        bufp->chgBit(oldp+27,((4U == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))));
        bufp->chgBit(oldp+28,((5U == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))));
        bufp->chgBit(oldp+29,((6U == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))));
        bufp->chgBit(oldp+30,((7U == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))));
        bufp->chgBit(oldp+31,((8U == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))));
        bufp->chgCData(oldp+32,((0x00000018U & (vlSelfRef.top__DOT__u3__DOT__M_raddr 
                                                << 3U))),5);
    }
    bufp->chgBit(oldp+33,(vlSelfRef.clk));
    bufp->chgBit(oldp+34,(vlSelfRef.wen_pc));
}

void Vtop___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_cleanup\n"); );
    // Body
    Vtop___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtop___024root*>(voidSelf);
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
}
