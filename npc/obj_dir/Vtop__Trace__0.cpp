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

void Vtop___024root__trace_chg_dtype____0(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<CData/*3:0*/, 9>& __VdtypeVar);
void Vtop___024root__trace_chg_dtype____1(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<CData/*6:0*/, 8>& __VdtypeVar);
void Vtop___024root__trace_chg_dtype____2(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<CData/*3:0*/, 8>& __VdtypeVar);
void Vtop___024root__trace_chg_dtype____3(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<CData/*2:0*/, 8>& __VdtypeVar);

void Vtop___024root__trace_chg_0_sub_0(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_chg_0_sub_0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 0);
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[0U]))) {
        Vtop___024root__trace_chg_dtype____0(vlSelf, bufp, 0, vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__data_list);
        Vtop___024root__trace_chg_dtype____1(vlSelf, bufp, 9, vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__pair_list);
        Vtop___024root__trace_chg_dtype____2(vlSelf, bufp, 17, vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__key_list);
        Vtop___024root__trace_chg_dtype____3(vlSelf, bufp, 25, vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__data_list);
    }
    if (VL_UNLIKELY(((vlSelfRef.__Vm_traceActivity[1U] 
                      | vlSelfRef.__Vm_traceActivity[3U])))) {
        bufp->chgIData(oldp+33,(vlSelfRef.top__DOT__inst),32);
        bufp->chgCData(oldp+34,((0x0000000fU & (vlSelfRef.top__DOT__inst 
                                                >> 7U))),4);
        bufp->chgBit(oldp+35,(((1U == (IData)(vlSelfRef.top__DOT__u2__DOT__op_type)) 
                               | ((0U == (IData)(vlSelfRef.top__DOT__u2__DOT__op_type)) 
                                  | (4U == (IData)(vlSelfRef.top__DOT__u2__DOT__op_type))))));
        bufp->chgCData(oldp+36,((0x0000000fU & (IData)(vlSelfRef.top__DOT__u2__DOT__rs1))),4);
        bufp->chgCData(oldp+37,((0x0000000fU & (vlSelfRef.top__DOT__inst 
                                                >> 0x00000014U))),4);
        bufp->chgBit(oldp+38,(vlSelfRef.top__DOT__u3__DOT__M_ren));
        bufp->chgBit(oldp+39,(vlSelfRef.top__DOT__u3__DOT__M_wen));
        bufp->chgCData(oldp+40,((3U & (- (IData)((5U 
                                                  == (IData)(vlSelfRef.top__DOT__op_encoded)))))),2);
        bufp->chgCData(oldp+41,((3U & (- (IData)((3U 
                                                  == (IData)(vlSelfRef.top__DOT__op_encoded)))))),2);
        bufp->chgCData(oldp+42,(vlSelfRef.top__DOT__op_encoded),4);
        bufp->chgIData(oldp+43,(vlSelfRef.top__DOT__u2__DOT__imm),32);
        bufp->chgCData(oldp+44,((0x0000001fU & (vlSelfRef.top__DOT__inst 
                                                >> 7U))),5);
        bufp->chgCData(oldp+45,(vlSelfRef.top__DOT__u2__DOT__op_type),3);
        bufp->chgCData(oldp+46,(vlSelfRef.top__DOT__u2__DOT__rs1),5);
        bufp->chgCData(oldp+47,((0x0000001fU & (vlSelfRef.top__DOT__inst 
                                                >> 0x00000014U))),5);
        bufp->chgCData(oldp+48,((vlSelfRef.top__DOT__inst 
                                 >> 0x00000019U)),7);
        bufp->chgCData(oldp+49,((7U & (vlSelfRef.top__DOT__inst 
                                       >> 0x0000000cU))),3);
        bufp->chgCData(oldp+50,((0x0000007fU & vlSelfRef.top__DOT__inst)),7);
        bufp->chgQData(oldp+51,(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__lut),45);
        bufp->chgCData(oldp+53,(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__pair_list[8]),5);
        bufp->chgCData(oldp+54,(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__pair_list[7]),5);
        bufp->chgCData(oldp+55,(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__pair_list[6]),5);
        bufp->chgCData(oldp+56,(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__pair_list[5]),5);
        bufp->chgCData(oldp+57,(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__pair_list[4]),5);
        bufp->chgCData(oldp+58,(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__pair_list[3]),5);
        bufp->chgCData(oldp+59,(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__pair_list[2]),5);
        bufp->chgCData(oldp+60,(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__pair_list[1]),5);
        bufp->chgCData(oldp+61,(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__pair_list[0]),5);
        bufp->chgBit(oldp+62,(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__key_list[8]));
        bufp->chgBit(oldp+63,(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__key_list[7]));
        bufp->chgBit(oldp+64,(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__key_list[6]));
        bufp->chgBit(oldp+65,(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__key_list[5]));
        bufp->chgBit(oldp+66,(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__key_list[4]));
        bufp->chgBit(oldp+67,(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__key_list[3]));
        bufp->chgBit(oldp+68,(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__key_list[2]));
        bufp->chgBit(oldp+69,(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__key_list[1]));
        bufp->chgBit(oldp+70,(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__key_list[0]));
        bufp->chgCData(oldp+71,(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__lut_out),4);
        bufp->chgBit(oldp+72,(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__hit));
        bufp->chgCData(oldp+73,(vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__lut_out),3);
        bufp->chgBit(oldp+74,(vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__hit));
        bufp->chgBit(oldp+75,((0U == (IData)(vlSelfRef.top__DOT__op_encoded))));
        bufp->chgBit(oldp+76,((1U == (IData)(vlSelfRef.top__DOT__op_encoded))));
        bufp->chgBit(oldp+77,((2U == (IData)(vlSelfRef.top__DOT__op_encoded))));
        bufp->chgBit(oldp+78,((3U == (IData)(vlSelfRef.top__DOT__op_encoded))));
        bufp->chgBit(oldp+79,((4U == (IData)(vlSelfRef.top__DOT__op_encoded))));
        bufp->chgBit(oldp+80,((5U == (IData)(vlSelfRef.top__DOT__op_encoded))));
        bufp->chgBit(oldp+81,((6U == (IData)(vlSelfRef.top__DOT__op_encoded))));
        bufp->chgBit(oldp+82,((7U == (IData)(vlSelfRef.top__DOT__op_encoded))));
        bufp->chgBit(oldp+83,((8U == (IData)(vlSelfRef.top__DOT__op_encoded))));
        bufp->chgIData(oldp+84,(((1U & (- (IData)((0U 
                                                   == 
                                                   (3U 
                                                    & (- (IData)(
                                                                 (3U 
                                                                  == (IData)(vlSelfRef.top__DOT__op_encoded))))))))) 
                                 | ((2U & (- (IData)(
                                                     (1U 
                                                      == 
                                                      (3U 
                                                       & (- (IData)(
                                                                    (3U 
                                                                     == (IData)(vlSelfRef.top__DOT__op_encoded))))))))) 
                                    | (4U & (- (IData)(
                                                       (3U 
                                                        == 
                                                        (3U 
                                                         & (- (IData)(
                                                                      (3U 
                                                                       == (IData)(vlSelfRef.top__DOT__op_encoded)))))))))))),32);
        bufp->chgIData(oldp+85,(((1U & (- (IData)((0U 
                                                   == 
                                                   (3U 
                                                    & (- (IData)(
                                                                 (5U 
                                                                  == (IData)(vlSelfRef.top__DOT__op_encoded))))))))) 
                                 | ((2U & (- (IData)(
                                                     (1U 
                                                      == 
                                                      (3U 
                                                       & (- (IData)(
                                                                    (5U 
                                                                     == (IData)(vlSelfRef.top__DOT__op_encoded))))))))) 
                                    | (4U & (- (IData)(
                                                       (3U 
                                                        == 
                                                        (3U 
                                                         & (- (IData)(
                                                                      (5U 
                                                                       == (IData)(vlSelfRef.top__DOT__op_encoded)))))))))))),32);
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[2U]))) {
        bufp->chgIData(oldp+86,(vlSelfRef.top__DOT__u0__DOT__rf[15]),32);
        bufp->chgIData(oldp+87,(vlSelfRef.top__DOT__u0__DOT__rf[14]),32);
        bufp->chgIData(oldp+88,(vlSelfRef.top__DOT__u0__DOT__rf[13]),32);
        bufp->chgIData(oldp+89,(vlSelfRef.top__DOT__u0__DOT__rf[12]),32);
        bufp->chgIData(oldp+90,(vlSelfRef.top__DOT__u0__DOT__rf[11]),32);
        bufp->chgIData(oldp+91,(vlSelfRef.top__DOT__u0__DOT__rf[10]),32);
        bufp->chgIData(oldp+92,(vlSelfRef.top__DOT__u0__DOT__rf[9]),32);
        bufp->chgIData(oldp+93,(vlSelfRef.top__DOT__u0__DOT__rf[8]),32);
        bufp->chgIData(oldp+94,(vlSelfRef.top__DOT__u0__DOT__rf[7]),32);
        bufp->chgIData(oldp+95,(vlSelfRef.top__DOT__u0__DOT__rf[6]),32);
        bufp->chgIData(oldp+96,(vlSelfRef.top__DOT__u0__DOT__rf[5]),32);
        bufp->chgIData(oldp+97,(vlSelfRef.top__DOT__u0__DOT__rf[4]),32);
        bufp->chgIData(oldp+98,(vlSelfRef.top__DOT__u0__DOT__rf[3]),32);
        bufp->chgIData(oldp+99,(vlSelfRef.top__DOT__u0__DOT__rf[2]),32);
        bufp->chgIData(oldp+100,(vlSelfRef.top__DOT__u0__DOT__rf[1]),32);
        bufp->chgIData(oldp+101,(vlSelfRef.top__DOT__u0__DOT__rf[0]),32);
    }
    bufp->chgBit(oldp+102,(vlSelfRef.clk));
    bufp->chgBit(oldp+103,(vlSelfRef.rst_pc));
    bufp->chgBit(oldp+104,(vlSelfRef.wen_pc));
    bufp->chgIData(oldp+105,(vlSelfRef.d_init_pc),32);
    bufp->chgIData(oldp+106,(vlSelfRef.top__DOT__pc),32);
    bufp->chgIData(oldp+107,((((vlSelfRef.top__DOT__u0__DOT__rf
                                [(0x0000000fU & (IData)(vlSelfRef.top__DOT__u2__DOT__rs1))] 
                                + vlSelfRef.top__DOT__u0__DOT__rf
                                [(0x0000000fU & (vlSelfRef.top__DOT__inst 
                                                 >> 0x00000014U))]) 
                               & (0U == (IData)(vlSelfRef.top__DOT__op_encoded))) 
                              | ((vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0 
                                  & (1U == (IData)(vlSelfRef.top__DOT__op_encoded))) 
                                 | ((vlSelfRef.top__DOT__pc 
                                     & (7U == (IData)(vlSelfRef.top__DOT__op_encoded))) 
                                    | ((vlSelfRef.top__DOT__M_rdata 
                                        & ((3U == (IData)(vlSelfRef.top__DOT__op_encoded)) 
                                           | (4U == (IData)(vlSelfRef.top__DOT__op_encoded)))) 
                                       | ((2U == (IData)(vlSelfRef.top__DOT__op_encoded)) 
                                          & vlSelfRef.top__DOT__u2__DOT__imm)))))),32);
    bufp->chgIData(oldp+108,(vlSelfRef.top__DOT__u0__DOT__rf
                             [(0x0000000fU & (IData)(vlSelfRef.top__DOT__u2__DOT__rs1))]),32);
    bufp->chgIData(oldp+109,(vlSelfRef.top__DOT__u0__DOT__rf
                             [(0x0000000fU & (vlSelfRef.top__DOT__inst 
                                              >> 0x00000014U))]),32);
    bufp->chgIData(oldp+110,(vlSelfRef.top__DOT__u3__DOT__M_waddr),32);
    bufp->chgIData(oldp+111,((vlSelfRef.top__DOT__u0__DOT__rf
                              [(0x0000000fU & (vlSelfRef.top__DOT__inst 
                                               >> 0x00000014U))] 
                              & (- (IData)((IData)(vlSelfRef.top__DOT__u3__DOT__M_wen))))),32);
    bufp->chgCData(oldp+112,(((0x0fU & (- (IData)((5U 
                                                   == (IData)(vlSelfRef.top__DOT__op_encoded))))) 
                              | ((- (IData)((6U == (IData)(vlSelfRef.top__DOT__op_encoded)))) 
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
    bufp->chgIData(oldp+113,(vlSelfRef.top__DOT__M_rdata),32);
    bufp->chgIData(oldp+114,((vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0 
                              & (- (IData)((IData)(vlSelfRef.top__DOT__u3__DOT__M_ren))))),32);
    bufp->chgIData(oldp+115,(vlSelfRef.top__DOT__u2__DOT__dnpc),32);
    bufp->chgBit(oldp+116,((((vlSelfRef.top__DOT__u0__DOT__rf
                              [(0x0000000fU & (IData)(vlSelfRef.top__DOT__u2__DOT__rs1))] 
                              + vlSelfRef.top__DOT__u0__DOT__rf
                              [(0x0000000fU & (vlSelfRef.top__DOT__inst 
                                               >> 0x00000014U))]) 
                             & (0U == (IData)(vlSelfRef.top__DOT__op_encoded))) 
                            | ((vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0 
                                & (1U == (IData)(vlSelfRef.top__DOT__op_encoded))) 
                               | ((vlSelfRef.top__DOT__pc 
                                   & (7U == (IData)(vlSelfRef.top__DOT__op_encoded))) 
                                  | ((vlSelfRef.top__DOT__M_rdata 
                                      & ((3U == (IData)(vlSelfRef.top__DOT__op_encoded)) 
                                         | (4U == (IData)(vlSelfRef.top__DOT__op_encoded)))) 
                                     | ((2U == (IData)(vlSelfRef.top__DOT__op_encoded)) 
                                        & vlSelfRef.top__DOT__u2__DOT__imm)))))));
    bufp->chgIData(oldp+117,((((vlSelfRef.top__DOT__u0__DOT__rf
                                [(0x0000000fU & (IData)(vlSelfRef.top__DOT__u2__DOT__rs1))] 
                                + vlSelfRef.top__DOT__u0__DOT__rf
                                [(0x0000000fU & (vlSelfRef.top__DOT__inst 
                                                 >> 0x00000014U))]) 
                               & (- (IData)((0U == (IData)(vlSelfRef.top__DOT__op_encoded))))) 
                              | ((vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0 
                                  & (- (IData)((1U 
                                                == (IData)(vlSelfRef.top__DOT__op_encoded))))) 
                                 | ((((IData)(4U) + vlSelfRef.top__DOT__pc) 
                                     & (- (IData)((7U 
                                                   == (IData)(vlSelfRef.top__DOT__op_encoded))))) 
                                    | ((vlSelfRef.top__DOT__M_rdata 
                                        & ((- (IData)(
                                                      (3U 
                                                       == (IData)(vlSelfRef.top__DOT__op_encoded)))) 
                                           | (- (IData)(
                                                        (4U 
                                                         == (IData)(vlSelfRef.top__DOT__op_encoded)))))) 
                                       | ((- (IData)(
                                                     (2U 
                                                      == (IData)(vlSelfRef.top__DOT__op_encoded)))) 
                                          & vlSelfRef.top__DOT__u2__DOT__imm)))))),32);
}

void Vtop___024root__trace_chg_dtype____0(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<CData/*3:0*/, 9>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_chg_dtype____0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode +  offset);
    bufp->chgCData(oldp+0,(__VdtypeVar[8]),4);
    bufp->chgCData(oldp+1,(__VdtypeVar[7]),4);
    bufp->chgCData(oldp+2,(__VdtypeVar[6]),4);
    bufp->chgCData(oldp+3,(__VdtypeVar[5]),4);
    bufp->chgCData(oldp+4,(__VdtypeVar[4]),4);
    bufp->chgCData(oldp+5,(__VdtypeVar[3]),4);
    bufp->chgCData(oldp+6,(__VdtypeVar[2]),4);
    bufp->chgCData(oldp+7,(__VdtypeVar[1]),4);
    bufp->chgCData(oldp+8,(__VdtypeVar[0]),4);
}

void Vtop___024root__trace_chg_dtype____1(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<CData/*6:0*/, 8>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_chg_dtype____1\n"); );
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

void Vtop___024root__trace_chg_dtype____2(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<CData/*3:0*/, 8>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_chg_dtype____2\n"); );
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

void Vtop___024root__trace_chg_dtype____3(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<CData/*2:0*/, 8>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_chg_dtype____3\n"); );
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
