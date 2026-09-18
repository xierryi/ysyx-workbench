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

void Vtop___024root__trace_chg_dtype____0(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<CData/*6:0*/, 8>& __VdtypeVar);
void Vtop___024root__trace_chg_dtype____1(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<CData/*3:0*/, 8>& __VdtypeVar);
void Vtop___024root__trace_chg_dtype____2(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<CData/*2:0*/, 8>& __VdtypeVar);

void Vtop___024root__trace_chg_0_sub_0(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_chg_0_sub_0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 0);
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[0U]))) {
        Vtop___024root__trace_chg_dtype____0(vlSelf, bufp, 0, vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__pair_list);
        Vtop___024root__trace_chg_dtype____1(vlSelf, bufp, 8, vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__key_list);
        Vtop___024root__trace_chg_dtype____2(vlSelf, bufp, 16, vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__data_list);
    }
    if (VL_UNLIKELY(((vlSelfRef.__Vm_traceActivity[1U] 
                      | vlSelfRef.__Vm_traceActivity[3U])))) {
        bufp->chgIData(oldp+24,(vlSelfRef.top__DOT__inst),32);
        bufp->chgCData(oldp+25,((0x0000000fU & (vlSelfRef.top__DOT__inst 
                                                >> 7U))),4);
        bufp->chgBit(oldp+26,(((1U == (IData)(vlSelfRef.top__DOT__u2__DOT__op_type)) 
                               | ((4U == (IData)(vlSelfRef.top__DOT__u2__DOT__op_type)) 
                                  | (0U == (IData)(vlSelfRef.top__DOT__u2__DOT__op_type))))));
        bufp->chgCData(oldp+27,((0x0000000fU & (IData)(vlSelfRef.top__DOT__u2__DOT__rs1))),4);
        bufp->chgCData(oldp+28,((0x0000000fU & (vlSelfRef.top__DOT__inst 
                                                >> 0x00000014U))),4);
        bufp->chgBit(oldp+29,(vlSelfRef.top__DOT__u3__DOT__M_ren));
        bufp->chgBit(oldp+30,(vlSelfRef.top__DOT__u3__DOT__M_wen));
        bufp->chgCData(oldp+31,((3U & (- (IData)((5U 
                                                  == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded)))))),2);
        bufp->chgCData(oldp+32,((3U & (- (IData)((3U 
                                                  == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded)))))),2);
        bufp->chgCData(oldp+33,(vlSelfRef.top__DOT__u2__DOT__op_encoded),4);
        bufp->chgIData(oldp+34,(vlSelfRef.top__DOT__u2__DOT__imm),32);
        bufp->chgCData(oldp+35,((0x0000001fU & (vlSelfRef.top__DOT__inst 
                                                >> 7U))),5);
        bufp->chgCData(oldp+36,(vlSelfRef.top__DOT__u2__DOT__op_type),3);
        bufp->chgCData(oldp+37,(vlSelfRef.top__DOT__u2__DOT__rs1),5);
        bufp->chgCData(oldp+38,((0x0000001fU & (vlSelfRef.top__DOT__inst 
                                                >> 0x00000014U))),5);
        bufp->chgCData(oldp+39,(vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__lut_out),3);
        bufp->chgBit(oldp+40,(vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__hit));
        bufp->chgBit(oldp+41,((0U == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))));
        bufp->chgBit(oldp+42,((1U == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))));
        bufp->chgBit(oldp+43,((2U == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))));
        bufp->chgBit(oldp+44,((3U == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))));
        bufp->chgBit(oldp+45,((4U == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))));
        bufp->chgBit(oldp+46,((5U == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))));
        bufp->chgBit(oldp+47,((6U == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))));
        bufp->chgBit(oldp+48,((7U == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))));
        bufp->chgBit(oldp+49,((8U == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))));
        bufp->chgIData(oldp+50,(((1U & (- (IData)((0U 
                                                   == 
                                                   (3U 
                                                    & (- (IData)(
                                                                 (3U 
                                                                  == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                 | ((2U & (- (IData)(
                                                     (1U 
                                                      == 
                                                      (3U 
                                                       & (- (IData)(
                                                                    (3U 
                                                                     == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                    | (4U & (- (IData)(
                                                       (3U 
                                                        == 
                                                        (3U 
                                                         & (- (IData)(
                                                                      (3U 
                                                                       == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded)))))))))))),32);
        bufp->chgIData(oldp+51,(((1U & (- (IData)((0U 
                                                   == 
                                                   (3U 
                                                    & (- (IData)(
                                                                 (5U 
                                                                  == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                 | ((2U & (- (IData)(
                                                     (1U 
                                                      == 
                                                      (3U 
                                                       & (- (IData)(
                                                                    (5U 
                                                                     == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))) 
                                    | (4U & (- (IData)(
                                                       (3U 
                                                        == 
                                                        (3U 
                                                         & (- (IData)(
                                                                      (5U 
                                                                       == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded)))))))))))),32);
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[2U]))) {
        bufp->chgIData(oldp+52,(vlSelfRef.top__DOT__u0__DOT__rf[15]),32);
        bufp->chgIData(oldp+53,(vlSelfRef.top__DOT__u0__DOT__rf[14]),32);
        bufp->chgIData(oldp+54,(vlSelfRef.top__DOT__u0__DOT__rf[13]),32);
        bufp->chgIData(oldp+55,(vlSelfRef.top__DOT__u0__DOT__rf[12]),32);
        bufp->chgIData(oldp+56,(vlSelfRef.top__DOT__u0__DOT__rf[11]),32);
        bufp->chgIData(oldp+57,(vlSelfRef.top__DOT__u0__DOT__rf[10]),32);
        bufp->chgIData(oldp+58,(vlSelfRef.top__DOT__u0__DOT__rf[9]),32);
        bufp->chgIData(oldp+59,(vlSelfRef.top__DOT__u0__DOT__rf[8]),32);
        bufp->chgIData(oldp+60,(vlSelfRef.top__DOT__u0__DOT__rf[7]),32);
        bufp->chgIData(oldp+61,(vlSelfRef.top__DOT__u0__DOT__rf[6]),32);
        bufp->chgIData(oldp+62,(vlSelfRef.top__DOT__u0__DOT__rf[5]),32);
        bufp->chgIData(oldp+63,(vlSelfRef.top__DOT__u0__DOT__rf[4]),32);
        bufp->chgIData(oldp+64,(vlSelfRef.top__DOT__u0__DOT__rf[3]),32);
        bufp->chgIData(oldp+65,(vlSelfRef.top__DOT__u0__DOT__rf[2]),32);
        bufp->chgIData(oldp+66,(vlSelfRef.top__DOT__u0__DOT__rf[1]),32);
        bufp->chgIData(oldp+67,(vlSelfRef.top__DOT__u0__DOT__rf[0]),32);
    }
    bufp->chgBit(oldp+68,(vlSelfRef.clk));
    bufp->chgBit(oldp+69,(vlSelfRef.rst_pc));
    bufp->chgBit(oldp+70,(vlSelfRef.wen_pc));
    bufp->chgIData(oldp+71,(vlSelfRef.d_init_pc),32);
    bufp->chgIData(oldp+72,(vlSelfRef.top__DOT__pc),32);
    bufp->chgIData(oldp+73,((((vlSelfRef.top__DOT__u0__DOT__rf
                               [(0x0000000fU & (IData)(vlSelfRef.top__DOT__u2__DOT__rs1))] 
                               + vlSelfRef.top__DOT__u0__DOT__rf
                               [(0x0000000fU & (vlSelfRef.top__DOT__inst 
                                                >> 0x00000014U))]) 
                              & (- (IData)((0U == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))) 
                             | ((vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0 
                                 & (- (IData)((1U == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))) 
                                | ((((IData)(4U) + vlSelfRef.top__DOT__pc) 
                                    & (- (IData)((7U 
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
                                         & vlSelfRef.top__DOT__u2__DOT__imm)))))),32);
    bufp->chgIData(oldp+74,(vlSelfRef.top__DOT__u0__DOT__rf
                            [(0x0000000fU & (IData)(vlSelfRef.top__DOT__u2__DOT__rs1))]),32);
    bufp->chgIData(oldp+75,(vlSelfRef.top__DOT__u0__DOT__rf
                            [(0x0000000fU & (vlSelfRef.top__DOT__inst 
                                             >> 0x00000014U))]),32);
    bufp->chgIData(oldp+76,(vlSelfRef.top__DOT__u3__DOT__M_waddr),32);
    bufp->chgIData(oldp+77,((vlSelfRef.top__DOT__u0__DOT__rf
                             [(0x0000000fU & (vlSelfRef.top__DOT__inst 
                                              >> 0x00000014U))] 
                             & (- (IData)((IData)(vlSelfRef.top__DOT__u3__DOT__M_wen))))),32);
    bufp->chgCData(oldp+78,(((0x0fU & (- (IData)((5U 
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
    bufp->chgIData(oldp+79,(vlSelfRef.top__DOT__M_rdata),32);
    bufp->chgIData(oldp+80,((vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0 
                             & (- (IData)((IData)(vlSelfRef.top__DOT__u3__DOT__M_ren))))),32);
    bufp->chgIData(oldp+81,(vlSelfRef.top__DOT__u2__DOT__dnpc),32);
}

void Vtop___024root__trace_chg_dtype____0(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<CData/*6:0*/, 8>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_chg_dtype____0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode +  offset);
    bufp->chgCData(oldp+0,(__VdtypeVar[7]),7);
    bufp->chgCData(oldp+1,(__VdtypeVar[6]),7);
    bufp->chgCData(oldp+2,(__VdtypeVar[5]),7);
    bufp->chgCData(oldp+3,(__VdtypeVar[4]),7);
    bufp->chgCData(oldp+4,(__VdtypeVar[3]),7);
    bufp->chgCData(oldp+5,(__VdtypeVar[2]),7);
    bufp->chgCData(oldp+6,(__VdtypeVar[1]),7);
    bufp->chgCData(oldp+7,(__VdtypeVar[0]),7);
}

void Vtop___024root__trace_chg_dtype____1(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<CData/*3:0*/, 8>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_chg_dtype____1\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode +  offset);
    bufp->chgCData(oldp+0,(__VdtypeVar[7]),4);
    bufp->chgCData(oldp+1,(__VdtypeVar[6]),4);
    bufp->chgCData(oldp+2,(__VdtypeVar[5]),4);
    bufp->chgCData(oldp+3,(__VdtypeVar[4]),4);
    bufp->chgCData(oldp+4,(__VdtypeVar[3]),4);
    bufp->chgCData(oldp+5,(__VdtypeVar[2]),4);
    bufp->chgCData(oldp+6,(__VdtypeVar[1]),4);
    bufp->chgCData(oldp+7,(__VdtypeVar[0]),4);
}

void Vtop___024root__trace_chg_dtype____2(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<CData/*2:0*/, 8>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_chg_dtype____2\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode +  offset);
    bufp->chgCData(oldp+0,(__VdtypeVar[7]),3);
    bufp->chgCData(oldp+1,(__VdtypeVar[6]),3);
    bufp->chgCData(oldp+2,(__VdtypeVar[5]),3);
    bufp->chgCData(oldp+3,(__VdtypeVar[4]),3);
    bufp->chgCData(oldp+4,(__VdtypeVar[3]),3);
    bufp->chgCData(oldp+5,(__VdtypeVar[2]),3);
    bufp->chgCData(oldp+6,(__VdtypeVar[1]),3);
    bufp->chgCData(oldp+7,(__VdtypeVar[0]),3);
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
