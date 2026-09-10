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
    if (VL_UNLIKELY(((vlSelfRef.__Vm_traceActivity[1U] 
                      | vlSelfRef.__Vm_traceActivity[3U])))) {
        bufp->chgIData(oldp+0,(vlSelfRef.top__DOT__inst),32);
        bufp->chgCData(oldp+1,((0x0000000fU & (vlSelfRef.top__DOT__inst 
                                               >> 7U))),4);
        bufp->chgBit(oldp+2,(((1U == (IData)(vlSelfRef.top__DOT__u2__DOT__op_type)) 
                              | ((4U == (IData)(vlSelfRef.top__DOT__u2__DOT__op_type)) 
                                 | (0U == (IData)(vlSelfRef.top__DOT__u2__DOT__op_type))))));
        bufp->chgCData(oldp+3,((0x0000000fU & (IData)(vlSelfRef.top__DOT__u2__DOT__rs1))),4);
        bufp->chgCData(oldp+4,((0x0000000fU & (vlSelfRef.top__DOT__inst 
                                               >> 0x00000014U))),4);
        bufp->chgBit(oldp+5,(vlSelfRef.top__DOT__u3__DOT__M_ren));
        bufp->chgBit(oldp+6,(vlSelfRef.top__DOT__u3__DOT__M_wen));
        bufp->chgCData(oldp+7,(vlSelfRef.top__DOT__u2__DOT__op_encoded),4);
        bufp->chgIData(oldp+8,(vlSelfRef.top__DOT__u2__DOT__operand3),32);
        bufp->chgCData(oldp+9,((0x0000001fU & (vlSelfRef.top__DOT__inst 
                                               >> 7U))),5);
        bufp->chgCData(oldp+10,(vlSelfRef.top__DOT__u2__DOT__op_type),3);
        bufp->chgCData(oldp+11,(vlSelfRef.top__DOT__u2__DOT__rs1),5);
        bufp->chgCData(oldp+12,((0x0000001fU & (vlSelfRef.top__DOT__inst 
                                                >> 0x00000014U))),5);
        bufp->chgBit(oldp+13,((0U == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))));
        bufp->chgBit(oldp+14,((1U == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))));
        bufp->chgBit(oldp+15,((2U == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))));
        bufp->chgBit(oldp+16,((3U == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))));
        bufp->chgBit(oldp+17,((4U == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))));
        bufp->chgBit(oldp+18,((5U == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))));
        bufp->chgBit(oldp+19,((6U == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))));
        bufp->chgBit(oldp+20,((7U == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))));
        bufp->chgBit(oldp+21,((8U == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))));
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[2U]))) {
        bufp->chgSData(oldp+22,(vlSelfRef.top__DOT__u0__DOT__rf[15]),16);
        bufp->chgSData(oldp+23,(vlSelfRef.top__DOT__u0__DOT__rf[14]),16);
        bufp->chgSData(oldp+24,(vlSelfRef.top__DOT__u0__DOT__rf[13]),16);
        bufp->chgSData(oldp+25,(vlSelfRef.top__DOT__u0__DOT__rf[12]),16);
        bufp->chgSData(oldp+26,(vlSelfRef.top__DOT__u0__DOT__rf[11]),16);
        bufp->chgSData(oldp+27,(vlSelfRef.top__DOT__u0__DOT__rf[10]),16);
        bufp->chgSData(oldp+28,(vlSelfRef.top__DOT__u0__DOT__rf[9]),16);
        bufp->chgSData(oldp+29,(vlSelfRef.top__DOT__u0__DOT__rf[8]),16);
        bufp->chgSData(oldp+30,(vlSelfRef.top__DOT__u0__DOT__rf[7]),16);
        bufp->chgSData(oldp+31,(vlSelfRef.top__DOT__u0__DOT__rf[6]),16);
        bufp->chgSData(oldp+32,(vlSelfRef.top__DOT__u0__DOT__rf[5]),16);
        bufp->chgSData(oldp+33,(vlSelfRef.top__DOT__u0__DOT__rf[4]),16);
        bufp->chgSData(oldp+34,(vlSelfRef.top__DOT__u0__DOT__rf[3]),16);
        bufp->chgSData(oldp+35,(vlSelfRef.top__DOT__u0__DOT__rf[2]),16);
        bufp->chgSData(oldp+36,(vlSelfRef.top__DOT__u0__DOT__rf[1]),16);
        bufp->chgSData(oldp+37,(vlSelfRef.top__DOT__u0__DOT__rf[0]),16);
    }
    bufp->chgBit(oldp+38,(vlSelfRef.clk));
    bufp->chgBit(oldp+39,(vlSelfRef.rst_pc));
    bufp->chgBit(oldp+40,(vlSelfRef.wen_pc));
    bufp->chgIData(oldp+41,(vlSelfRef.d_init_pc),32);
    bufp->chgIData(oldp+42,(vlSelfRef.top__DOT__pc),32);
    bufp->chgIData(oldp+43,((((- (IData)((0U == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded)))) 
                              & (vlSelfRef.top__DOT__u0__DOT__rf
                                 [(0x0000000fU & (IData)(vlSelfRef.top__DOT__u2__DOT__rs1))] 
                                 + vlSelfRef.top__DOT__u0__DOT__rf
                                 [(0x0000000fU & (vlSelfRef.top__DOT__inst 
                                                  >> 0x00000014U))])) 
                             | (((- (IData)((1U == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded)))) 
                                 & vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0) 
                                | ((((IData)(4U) + vlSelfRef.top__DOT__pc) 
                                    & (- (IData)((7U 
                                                  == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))) 
                                   | (((- (IData)((2U 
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
    bufp->chgIData(oldp+44,(vlSelfRef.top__DOT__u0__DOT__rf
                            [(0x0000000fU & (IData)(vlSelfRef.top__DOT__u2__DOT__rs1))]),32);
    bufp->chgIData(oldp+45,(vlSelfRef.top__DOT__u0__DOT__rf
                            [(0x0000000fU & (vlSelfRef.top__DOT__inst 
                                             >> 0x00000014U))]),32);
    bufp->chgIData(oldp+46,(vlSelfRef.top__DOT__u3__DOT__M_waddr),32);
    bufp->chgIData(oldp+47,(((- (IData)((IData)(vlSelfRef.top__DOT__u3__DOT__M_wen))) 
                             & vlSelfRef.top__DOT__u0__DOT__rf
                             [(0x0000000fU & (vlSelfRef.top__DOT__inst 
                                              >> 0x00000014U))])),32);
    bufp->chgCData(oldp+48,(((0x0fU & (- (IData)((5U 
                                                  == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))) 
                             | ((- (IData)((6U == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded)))) 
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
                                      | ((4U & (- (IData)(
                                                          (2U 
                                                           == 
                                                           (3U 
                                                            & vlSelfRef.top__DOT__u3__DOT__M_waddr))))) 
                                         | (8U & (- (IData)(
                                                            (3U 
                                                             == 
                                                             (3U 
                                                              & vlSelfRef.top__DOT__u3__DOT__M_waddr))))))))))),8);
    bufp->chgIData(oldp+49,(vlSelfRef.top__DOT__M_rdata),32);
    bufp->chgIData(oldp+50,(vlSelfRef.top__DOT__u3__DOT__M_raddr),32);
    bufp->chgIData(oldp+51,(((((IData)(4U) + vlSelfRef.top__DOT__pc) 
                              & (- (IData)((7U != (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))) 
                             | (0xfffffffeU & (vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0 
                                               & (- (IData)(
                                                            (7U 
                                                             == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded)))))))),32);
    bufp->chgSData(oldp+52,((0x0000ffffU & (((- (IData)(
                                                        (0U 
                                                         == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded)))) 
                                             & ((IData)(vlSelfRef.top__DOT__u0__DOT__rf
                                                        [
                                                        (0x0000000fU 
                                                         & (IData)(vlSelfRef.top__DOT__u2__DOT__rs1))]) 
                                                + (IData)(vlSelfRef.top__DOT__u0__DOT__rf
                                                          [
                                                          (0x0000000fU 
                                                           & (vlSelfRef.top__DOT__inst 
                                                              >> 0x00000014U))]))) 
                                            | (((- (IData)(
                                                           (1U 
                                                            == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded)))) 
                                                & vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0) 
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
                                                        | (0x00ffU 
                                                           & ((vlSelfRef.top__DOT__M_rdata 
                                                               >> 
                                                               (0x00000018U 
                                                                & (vlSelfRef.top__DOT__u3__DOT__M_raddr 
                                                                   << 3U))) 
                                                              & (- (IData)(
                                                                           (4U 
                                                                            == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))))))),16);
    bufp->chgSData(oldp+53,(vlSelfRef.top__DOT__u0__DOT__rf
                            [(0x0000000fU & (IData)(vlSelfRef.top__DOT__u2__DOT__rs1))]),16);
    bufp->chgSData(oldp+54,(vlSelfRef.top__DOT__u0__DOT__rf
                            [(0x0000000fU & (vlSelfRef.top__DOT__inst 
                                             >> 0x00000014U))]),16);
    bufp->chgCData(oldp+55,((0x00000018U & (vlSelfRef.top__DOT__u3__DOT__M_raddr 
                                            << 3U))),5);
}

void Vtop___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_cleanup\n"); );
    // Body
    Vtop___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtop___024root*>(voidSelf);
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[2U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[3U] = 0U;
}
