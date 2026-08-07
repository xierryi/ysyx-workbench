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

void Vtop___024root__trace_chg_dtype____0(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<IData/*31:0*/, 32>& __VdtypeVar);

void Vtop___024root__trace_chg_0_sub_0(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_chg_0_sub_0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 0);
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[1U]))) {
        bufp->chgIData(oldp+0,(vlSelfRef.top__DOT__inst),32);
        bufp->chgIData(oldp+1,(vlSelfRef.top__DOT__pc),32);
        bufp->chgIData(oldp+2,(((((IData)(4U) + vlSelfRef.top__DOT__pc) 
                                 & (- (IData)((7U != (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))) 
                                | (0xfffffffeU & (vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0 
                                                  & (- (IData)(
                                                               (7U 
                                                                == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded)))))))),32);
        bufp->chgCData(oldp+3,(vlSelfRef.top__DOT__u2__DOT__op_encoded),4);
        bufp->chgCData(oldp+4,((0x0000001fU & (vlSelfRef.top__DOT__inst 
                                               >> 7U))),5);
        bufp->chgIData(oldp+5,(vlSelfRef.top__DOT__u3__DOT__result),32);
        bufp->chgCData(oldp+6,((0x0000001fU & (vlSelfRef.top__DOT__inst 
                                               >> 0x0000000fU))),5);
        bufp->chgCData(oldp+7,((0x0000001fU & (vlSelfRef.top__DOT__inst 
                                               >> 0x00000014U))),5);
        bufp->chgIData(oldp+8,(vlSelfRef.top__DOT__u0__DOT__rf
                               [(0x0000001fU & (vlSelfRef.top__DOT__inst 
                                                >> 0x0000000fU))]),32);
        bufp->chgIData(oldp+9,(vlSelfRef.top__DOT__u0__DOT__rf
                               [(0x0000001fU & (vlSelfRef.top__DOT__inst 
                                                >> 0x00000014U))]),32);
        bufp->chgBit(oldp+10,(((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_2) 
                               | (IData)(vlSelfRef.top__DOT__u3__DOT__M_wen))));
        bufp->chgBit(oldp+11,(vlSelfRef.top__DOT__u3__DOT__M_wen));
        bufp->chgIData(oldp+12,(vlSelfRef.top__DOT__u3__DOT__M_waddr),32);
        bufp->chgIData(oldp+13,(vlSelfRef.top__DOT__u3__DOT__M_wdata),32);
        bufp->chgCData(oldp+14,(((0x0fU & (- (IData)(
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
        bufp->chgIData(oldp+15,(vlSelfRef.top__DOT__M_rdata),32);
        bufp->chgIData(oldp+16,(vlSelfRef.top__DOT__u3__DOT__M_raddr),32);
        bufp->chgIData(oldp+17,(vlSelfRef.top__DOT__u2__DOT__operand3),32);
        Vtop___024root__trace_chg_dtype____0(vlSelf, bufp, 18, vlSelfRef.top__DOT__u0__DOT__rf);
        bufp->chgCData(oldp+50,(vlSelfRef.top__DOT__u2__DOT__op_type),3);
        bufp->chgBit(oldp+51,((0U == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))));
        bufp->chgBit(oldp+52,((1U == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))));
        bufp->chgBit(oldp+53,((2U == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))));
        bufp->chgBit(oldp+54,((3U == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))));
        bufp->chgBit(oldp+55,((4U == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))));
        bufp->chgBit(oldp+56,((5U == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))));
        bufp->chgBit(oldp+57,((6U == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))));
        bufp->chgBit(oldp+58,((7U == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))));
        bufp->chgBit(oldp+59,((8U == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))));
        bufp->chgCData(oldp+60,((0x00000018U & (vlSelfRef.top__DOT__u3__DOT__M_raddr 
                                                << 3U))),5);
    }
    bufp->chgBit(oldp+61,(vlSelfRef.clk));
    bufp->chgBit(oldp+62,(vlSelfRef.wen_pc));
}

void Vtop___024root__trace_chg_dtype____0(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<IData/*31:0*/, 32>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_chg_dtype____0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode +  offset);
    bufp->chgIData(oldp+0,(__VdtypeVar[31]),32);
    bufp->chgIData(oldp+1,(__VdtypeVar[30]),32);
    bufp->chgIData(oldp+2,(__VdtypeVar[29]),32);
    bufp->chgIData(oldp+3,(__VdtypeVar[28]),32);
    bufp->chgIData(oldp+4,(__VdtypeVar[27]),32);
    bufp->chgIData(oldp+5,(__VdtypeVar[26]),32);
    bufp->chgIData(oldp+6,(__VdtypeVar[25]),32);
    bufp->chgIData(oldp+7,(__VdtypeVar[24]),32);
    bufp->chgIData(oldp+8,(__VdtypeVar[23]),32);
    bufp->chgIData(oldp+9,(__VdtypeVar[22]),32);
    bufp->chgIData(oldp+10,(__VdtypeVar[21]),32);
    bufp->chgIData(oldp+11,(__VdtypeVar[20]),32);
    bufp->chgIData(oldp+12,(__VdtypeVar[19]),32);
    bufp->chgIData(oldp+13,(__VdtypeVar[18]),32);
    bufp->chgIData(oldp+14,(__VdtypeVar[17]),32);
    bufp->chgIData(oldp+15,(__VdtypeVar[16]),32);
    bufp->chgIData(oldp+16,(__VdtypeVar[15]),32);
    bufp->chgIData(oldp+17,(__VdtypeVar[14]),32);
    bufp->chgIData(oldp+18,(__VdtypeVar[13]),32);
    bufp->chgIData(oldp+19,(__VdtypeVar[12]),32);
    bufp->chgIData(oldp+20,(__VdtypeVar[11]),32);
    bufp->chgIData(oldp+21,(__VdtypeVar[10]),32);
    bufp->chgIData(oldp+22,(__VdtypeVar[9]),32);
    bufp->chgIData(oldp+23,(__VdtypeVar[8]),32);
    bufp->chgIData(oldp+24,(__VdtypeVar[7]),32);
    bufp->chgIData(oldp+25,(__VdtypeVar[6]),32);
    bufp->chgIData(oldp+26,(__VdtypeVar[5]),32);
    bufp->chgIData(oldp+27,(__VdtypeVar[4]),32);
    bufp->chgIData(oldp+28,(__VdtypeVar[3]),32);
    bufp->chgIData(oldp+29,(__VdtypeVar[2]),32);
    bufp->chgIData(oldp+30,(__VdtypeVar[1]),32);
    bufp->chgIData(oldp+31,(__VdtypeVar[0]),32);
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
