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
        bufp->chgCData(oldp+0,(vlSelfRef.top__DOT__u2__DOT__op_encoded),4);
        bufp->chgIData(oldp+1,(vlSelfRef.top__DOT__u2__DOT__operand3),32);
        bufp->chgCData(oldp+2,(vlSelfRef.top__DOT__u2__DOT__op_type),3);
        bufp->chgBit(oldp+3,((0U == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))));
        bufp->chgBit(oldp+4,((1U == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))));
        bufp->chgBit(oldp+5,((7U == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))));
        bufp->chgBit(oldp+6,((2U == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))));
        bufp->chgBit(oldp+7,((3U == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))));
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[2U]))) {
        bufp->chgIData(oldp+8,(vlSelfRef.top__DOT__u0__DOT__rf[31]),32);
        bufp->chgIData(oldp+9,(vlSelfRef.top__DOT__u0__DOT__rf[30]),32);
        bufp->chgIData(oldp+10,(vlSelfRef.top__DOT__u0__DOT__rf[29]),32);
        bufp->chgIData(oldp+11,(vlSelfRef.top__DOT__u0__DOT__rf[28]),32);
        bufp->chgIData(oldp+12,(vlSelfRef.top__DOT__u0__DOT__rf[27]),32);
        bufp->chgIData(oldp+13,(vlSelfRef.top__DOT__u0__DOT__rf[26]),32);
        bufp->chgIData(oldp+14,(vlSelfRef.top__DOT__u0__DOT__rf[25]),32);
        bufp->chgIData(oldp+15,(vlSelfRef.top__DOT__u0__DOT__rf[24]),32);
        bufp->chgIData(oldp+16,(vlSelfRef.top__DOT__u0__DOT__rf[23]),32);
        bufp->chgIData(oldp+17,(vlSelfRef.top__DOT__u0__DOT__rf[22]),32);
        bufp->chgIData(oldp+18,(vlSelfRef.top__DOT__u0__DOT__rf[21]),32);
        bufp->chgIData(oldp+19,(vlSelfRef.top__DOT__u0__DOT__rf[20]),32);
        bufp->chgIData(oldp+20,(vlSelfRef.top__DOT__u0__DOT__rf[19]),32);
        bufp->chgIData(oldp+21,(vlSelfRef.top__DOT__u0__DOT__rf[18]),32);
        bufp->chgIData(oldp+22,(vlSelfRef.top__DOT__u0__DOT__rf[17]),32);
        bufp->chgIData(oldp+23,(vlSelfRef.top__DOT__u0__DOT__rf[16]),32);
        bufp->chgIData(oldp+24,(vlSelfRef.top__DOT__u0__DOT__rf[15]),32);
        bufp->chgIData(oldp+25,(vlSelfRef.top__DOT__u0__DOT__rf[14]),32);
        bufp->chgIData(oldp+26,(vlSelfRef.top__DOT__u0__DOT__rf[13]),32);
        bufp->chgIData(oldp+27,(vlSelfRef.top__DOT__u0__DOT__rf[12]),32);
        bufp->chgIData(oldp+28,(vlSelfRef.top__DOT__u0__DOT__rf[11]),32);
        bufp->chgIData(oldp+29,(vlSelfRef.top__DOT__u0__DOT__rf[10]),32);
        bufp->chgIData(oldp+30,(vlSelfRef.top__DOT__u0__DOT__rf[9]),32);
        bufp->chgIData(oldp+31,(vlSelfRef.top__DOT__u0__DOT__rf[8]),32);
        bufp->chgIData(oldp+32,(vlSelfRef.top__DOT__u0__DOT__rf[7]),32);
        bufp->chgIData(oldp+33,(vlSelfRef.top__DOT__u0__DOT__rf[6]),32);
        bufp->chgIData(oldp+34,(vlSelfRef.top__DOT__u0__DOT__rf[5]),32);
        bufp->chgIData(oldp+35,(vlSelfRef.top__DOT__u0__DOT__rf[4]),32);
        bufp->chgIData(oldp+36,(vlSelfRef.top__DOT__u0__DOT__rf[3]),32);
        bufp->chgIData(oldp+37,(vlSelfRef.top__DOT__u0__DOT__rf[2]),32);
        bufp->chgIData(oldp+38,(vlSelfRef.top__DOT__u0__DOT__rf[1]),32);
        bufp->chgIData(oldp+39,(vlSelfRef.top__DOT__u0__DOT__rf[0]),32);
    }
    bufp->chgBit(oldp+40,(vlSelfRef.clk));
    bufp->chgBit(oldp+41,(vlSelfRef.wen_pc));
    bufp->chgIData(oldp+42,(vlSelfRef.inst),32);
    bufp->chgIData(oldp+43,(vlSelfRef.pc),32);
    bufp->chgIData(oldp+44,(((((IData)(4U) + vlSelfRef.pc) 
                              & (- (IData)((7U != (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))) 
                             | (0xfffffffeU & (vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0 
                                               & (- (IData)(
                                                            (7U 
                                                             == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded)))))))),32);
    bufp->chgCData(oldp+45,((0x0000001fU & (vlSelfRef.inst 
                                            >> 7U))),5);
    bufp->chgIData(oldp+46,(vlSelfRef.top__DOT__u4__DOT__wdata),32);
    bufp->chgCData(oldp+47,((0x0000001fU & (vlSelfRef.inst 
                                            >> 0x0000000fU))),5);
    bufp->chgCData(oldp+48,((0x0000001fU & (vlSelfRef.inst 
                                            >> 0x00000014U))),5);
    bufp->chgIData(oldp+49,(vlSelfRef.top__DOT__u0__DOT__rf
                            [(0x0000001fU & (vlSelfRef.inst 
                                             >> 0x0000000fU))]),32);
    bufp->chgIData(oldp+50,(vlSelfRef.top__DOT__u0__DOT__rf
                            [(0x0000001fU & (vlSelfRef.inst 
                                             >> 0x00000014U))]),32);
    bufp->chgIData(oldp+51,((vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0 
                             & (- (IData)((3U == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded)))))),32);
    bufp->chgIData(oldp+52,((((vlSelfRef.top__DOT__u0__DOT__rf
                               [(0x0000001fU & (vlSelfRef.inst 
                                                >> 0x0000000fU))] 
                               + vlSelfRef.top__DOT__u0__DOT__rf
                               [(0x0000001fU & (vlSelfRef.inst 
                                                >> 0x00000014U))]) 
                              & (- (IData)((0U == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))) 
                             | ((vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0 
                                 & (- (IData)((1U == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))) 
                                | ((((IData)(4U) + vlSelfRef.pc) 
                                    & (- (IData)((7U 
                                                  == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))) 
                                   | (vlSelfRef.top__DOT__u2__DOT__operand3 
                                      & (- (IData)(
                                                   (2U 
                                                    == (IData)(vlSelfRef.top__DOT__u2__DOT__op_encoded))))))))),32);
    bufp->chgIData(oldp+53,(vlSelfRef.top__DOT__M_rdata),32);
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
}
