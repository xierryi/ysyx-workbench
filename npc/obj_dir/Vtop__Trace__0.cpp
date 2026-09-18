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
void Vtop___024root__trace_chg_dtype____4(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<CData/*4:0*/, 2>& __VdtypeVar);
void Vtop___024root__trace_chg_dtype____5(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<CData/*3:0*/, 2>& __VdtypeVar);
void Vtop___024root__trace_chg_dtype____6(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<CData/*0:0*/, 2>& __VdtypeVar);
void Vtop___024root__trace_chg_dtype____7(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<CData/*3:0*/, 2>& __VdtypeVar);
void Vtop___024root__trace_chg_dtype____8(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<CData/*5:0*/, 2>& __VdtypeVar);
void Vtop___024root__trace_chg_dtype____9(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<CData/*3:0*/, 2>& __VdtypeVar);
void Vtop___024root__trace_chg_dtype____10(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<CData/*1:0*/, 2>& __VdtypeVar);
void Vtop___024root__trace_chg_dtype____11(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<CData/*3:0*/, 6>& __VdtypeVar);

void Vtop___024root__trace_chg_0_sub_0(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_chg_0_sub_0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    VlWide<3>/*95:0*/ __Vtemp_2;
    VlWide<3>/*95:0*/ __Vtemp_4;
    VlWide<3>/*95:0*/ __Vtemp_6;
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 0);
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[0U]))) {
        Vtop___024root__trace_chg_dtype____0(vlSelf, bufp, 0, vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__data_list);
        Vtop___024root__trace_chg_dtype____1(vlSelf, bufp, 9, vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__pair_list);
        Vtop___024root__trace_chg_dtype____2(vlSelf, bufp, 17, vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__key_list);
        Vtop___024root__trace_chg_dtype____3(vlSelf, bufp, 25, vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__data_list);
        Vtop___024root__trace_chg_dtype____4(vlSelf, bufp, 33, vlSelfRef.top__DOT__u3__DOT__u0__DOT__i0__DOT__pair_list);
        Vtop___024root__trace_chg_dtype____5(vlSelf, bufp, 35, vlSelfRef.top__DOT__u3__DOT__u0__DOT__i0__DOT__key_list);
        Vtop___024root__trace_chg_dtype____6(vlSelf, bufp, 37, vlSelfRef.top__DOT__u3__DOT__u0__DOT__i0__DOT__data_list);
        Vtop___024root__trace_chg_dtype____7(vlSelf, bufp, 39, vlSelfRef.top__DOT__u3__DOT__u1__DOT__i0__DOT__key_list);
        Vtop___024root__trace_chg_dtype____8(vlSelf, bufp, 41, vlSelfRef.top__DOT__u3__DOT__u2__DOT__i0__DOT__pair_list);
        Vtop___024root__trace_chg_dtype____9(vlSelf, bufp, 43, vlSelfRef.top__DOT__u3__DOT__u2__DOT__i0__DOT__key_list);
        Vtop___024root__trace_chg_dtype____10(vlSelf, bufp, 45, vlSelfRef.top__DOT__u3__DOT__u2__DOT__i0__DOT__data_list);
        Vtop___024root__trace_chg_dtype____4(vlSelf, bufp, 47, vlSelfRef.top__DOT__u3__DOT__u3__DOT__i0__DOT__pair_list);
        Vtop___024root__trace_chg_dtype____5(vlSelf, bufp, 49, vlSelfRef.top__DOT__u3__DOT__u3__DOT__i0__DOT__key_list);
        Vtop___024root__trace_chg_dtype____6(vlSelf, bufp, 51, vlSelfRef.top__DOT__u3__DOT__u3__DOT__i0__DOT__data_list);
        Vtop___024root__trace_chg_dtype____7(vlSelf, bufp, 53, vlSelfRef.top__DOT__u3__DOT__u4__DOT__i0__DOT__key_list);
        Vtop___024root__trace_chg_dtype____7(vlSelf, bufp, 55, vlSelfRef.top__DOT__u3__DOT__u5__DOT__i0__DOT__key_list);
        Vtop___024root__trace_chg_dtype____11(vlSelf, bufp, 57, vlSelfRef.top__DOT__u3__DOT__u8__DOT__i0__DOT__key_list);
    }
    if (VL_UNLIKELY(((vlSelfRef.__Vm_traceActivity[1U] 
                      | vlSelfRef.__Vm_traceActivity[3U])))) {
        bufp->chgIData(oldp+63,(vlSelfRef.top__DOT__inst),32);
        bufp->chgCData(oldp+64,((0x0000000fU & (vlSelfRef.top__DOT__inst 
                                                >> 7U))),4);
        bufp->chgBit(oldp+65,(((1U == (IData)(vlSelfRef.top__DOT__u2__DOT__op_type)) 
                               | ((0U == (IData)(vlSelfRef.top__DOT__u2__DOT__op_type)) 
                                  | (4U == (IData)(vlSelfRef.top__DOT__u2__DOT__op_type))))));
        bufp->chgCData(oldp+66,((0x0000000fU & (IData)(vlSelfRef.top__DOT__u2__DOT__rs1))),4);
        bufp->chgCData(oldp+67,((0x0000000fU & (vlSelfRef.top__DOT__inst 
                                                >> 0x00000014U))),4);
        bufp->chgBit(oldp+68,(vlSelfRef.top__DOT__M_ren));
        bufp->chgBit(oldp+69,(vlSelfRef.top__DOT__M_wen));
        bufp->chgCData(oldp+70,((3U & (- (IData)((5U 
                                                  == (IData)(vlSelfRef.top__DOT__op_encoded)))))),2);
        bufp->chgCData(oldp+71,(vlSelfRef.top__DOT__M_rlen),2);
        bufp->chgCData(oldp+72,(vlSelfRef.top__DOT__op_encoded),4);
        bufp->chgIData(oldp+73,(vlSelfRef.top__DOT__u2__DOT__imm),32);
        bufp->chgCData(oldp+74,((0x0000001fU & (vlSelfRef.top__DOT__inst 
                                                >> 7U))),5);
        bufp->chgCData(oldp+75,(vlSelfRef.top__DOT__u2__DOT__op_type),3);
        bufp->chgCData(oldp+76,(vlSelfRef.top__DOT__u2__DOT__rs1),5);
        bufp->chgCData(oldp+77,((0x0000001fU & (vlSelfRef.top__DOT__inst 
                                                >> 0x00000014U))),5);
        bufp->chgCData(oldp+78,((vlSelfRef.top__DOT__inst 
                                 >> 0x00000019U)),7);
        bufp->chgCData(oldp+79,((7U & (vlSelfRef.top__DOT__inst 
                                       >> 0x0000000cU))),3);
        bufp->chgCData(oldp+80,((0x0000007fU & vlSelfRef.top__DOT__inst)),7);
        bufp->chgQData(oldp+81,(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__lut),45);
        bufp->chgCData(oldp+83,(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__pair_list[8]),5);
        bufp->chgCData(oldp+84,(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__pair_list[7]),5);
        bufp->chgCData(oldp+85,(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__pair_list[6]),5);
        bufp->chgCData(oldp+86,(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__pair_list[5]),5);
        bufp->chgCData(oldp+87,(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__pair_list[4]),5);
        bufp->chgCData(oldp+88,(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__pair_list[3]),5);
        bufp->chgCData(oldp+89,(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__pair_list[2]),5);
        bufp->chgCData(oldp+90,(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__pair_list[1]),5);
        bufp->chgCData(oldp+91,(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__pair_list[0]),5);
        bufp->chgBit(oldp+92,(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__key_list[8]));
        bufp->chgBit(oldp+93,(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__key_list[7]));
        bufp->chgBit(oldp+94,(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__key_list[6]));
        bufp->chgBit(oldp+95,(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__key_list[5]));
        bufp->chgBit(oldp+96,(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__key_list[4]));
        bufp->chgBit(oldp+97,(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__key_list[3]));
        bufp->chgBit(oldp+98,(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__key_list[2]));
        bufp->chgBit(oldp+99,(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__key_list[1]));
        bufp->chgBit(oldp+100,(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__key_list[0]));
        bufp->chgCData(oldp+101,(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__lut_out),4);
        bufp->chgBit(oldp+102,(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__hit));
        bufp->chgCData(oldp+103,(vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__lut_out),3);
        bufp->chgBit(oldp+104,(vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__hit));
        bufp->chgBit(oldp+105,((5U == (IData)(vlSelfRef.top__DOT__op_encoded))));
        bufp->chgBit(oldp+106,((6U == (IData)(vlSelfRef.top__DOT__op_encoded))));
        bufp->chgBit(oldp+107,((7U == (IData)(vlSelfRef.top__DOT__op_encoded))));
        bufp->chgBit(oldp+108,((8U == (IData)(vlSelfRef.top__DOT__op_encoded))));
        bufp->chgBit(oldp+109,(vlSelfRef.top__DOT__M_ren));
        bufp->chgBit(oldp+110,(vlSelfRef.top__DOT__u3__DOT__u0__DOT__i0__DOT__lut_out));
        bufp->chgBit(oldp+111,(vlSelfRef.top__DOT__u3__DOT__u0__DOT__i0__DOT__hit));
        bufp->chgCData(oldp+112,(vlSelfRef.top__DOT__u3__DOT__u2__DOT__i0__DOT__lut_out),2);
        bufp->chgBit(oldp+113,(vlSelfRef.top__DOT__u3__DOT__u2__DOT__i0__DOT__hit));
        bufp->chgBit(oldp+114,(vlSelfRef.top__DOT__M_wen));
        bufp->chgBit(oldp+115,(vlSelfRef.top__DOT__u3__DOT__u3__DOT__i0__DOT__lut_out));
        bufp->chgBit(oldp+116,(vlSelfRef.top__DOT__u3__DOT__u3__DOT__i0__DOT__hit));
        bufp->chgBit(oldp+117,(vlSelfRef.top__DOT__u3__DOT__u8__DOT__i0__DOT__hit));
        bufp->chgIData(oldp+118,(((1U & (- (IData)(
                                                   (0U 
                                                    == (IData)(vlSelfRef.top__DOT__M_rlen))))) 
                                  | ((2U & (- (IData)(
                                                      (1U 
                                                       == (IData)(vlSelfRef.top__DOT__M_rlen))))) 
                                     | (4U & (- (IData)(
                                                        (3U 
                                                         == (IData)(vlSelfRef.top__DOT__M_rlen)))))))),32);
        bufp->chgIData(oldp+119,(((1U & (- (IData)(
                                                   (0U 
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
    if (VL_UNLIKELY(((vlSelfRef.__Vm_traceActivity[1U] 
                      | vlSelfRef.__Vm_traceActivity[4U])))) {
        bufp->chgIData(oldp+120,(vlSelfRef.top__DOT__dst),32);
        bufp->chgIData(oldp+121,(vlSelfRef.top__DOT__M_waddr),32);
        bufp->chgIData(oldp+122,(vlSelfRef.top__DOT__M_wdata),32);
        bufp->chgIData(oldp+123,(vlSelfRef.top__DOT__M_rdata),32);
        bufp->chgIData(oldp+124,(vlSelfRef.top__DOT__M_raddr),32);
        bufp->chgIData(oldp+125,(vlSelfRef.top__DOT__u2__DOT__dnpc),32);
        __Vtemp_2[0U] = (IData)((0x0000000400000000ULL 
                                 | (QData)((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0))));
        __Vtemp_2[1U] = ((vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0 
                          << 4U) | (IData)(((0x0000000400000000ULL 
                                             | (QData)((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0))) 
                                            >> 0x00000020U)));
        __Vtemp_2[2U] = (0x00000030U | (vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0 
                                        >> 0x0000001cU));
        bufp->chgWData(oldp+126,(__Vtemp_2),72);
        bufp->chgQData(oldp+129,(vlSelfRef.top__DOT__u3__DOT__u1__DOT__i0__DOT__pair_list[1]),36);
        bufp->chgQData(oldp+131,(vlSelfRef.top__DOT__u3__DOT__u1__DOT__i0__DOT__pair_list[0]),36);
        bufp->chgIData(oldp+133,(vlSelfRef.top__DOT__u3__DOT__u1__DOT__i0__DOT__data_list[1]),32);
        bufp->chgIData(oldp+134,(vlSelfRef.top__DOT__u3__DOT__u1__DOT__i0__DOT__data_list[0]),32);
        bufp->chgIData(oldp+135,(vlSelfRef.top__DOT__u3__DOT__u1__DOT__i0__DOT__lut_out),32);
        bufp->chgBit(oldp+136,(vlSelfRef.top__DOT__u3__DOT__u1__DOT__i0__DOT__hit));
        __Vtemp_4[0U] = (IData)((0x0000000600000000ULL 
                                 | (QData)((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0))));
        __Vtemp_4[1U] = ((vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0 
                          << 4U) | (IData)(((0x0000000600000000ULL 
                                             | (QData)((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0))) 
                                            >> 0x00000020U)));
        __Vtemp_4[2U] = (0x00000050U | (vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0 
                                        >> 0x0000001cU));
        bufp->chgWData(oldp+137,(__Vtemp_4),72);
        bufp->chgQData(oldp+140,(vlSelfRef.top__DOT__u3__DOT__u4__DOT__i0__DOT__pair_list[1]),36);
        bufp->chgQData(oldp+142,(vlSelfRef.top__DOT__u3__DOT__u4__DOT__i0__DOT__pair_list[0]),36);
        bufp->chgIData(oldp+144,(vlSelfRef.top__DOT__u3__DOT__u4__DOT__i0__DOT__data_list[1]),32);
        bufp->chgIData(oldp+145,(vlSelfRef.top__DOT__u3__DOT__u4__DOT__i0__DOT__data_list[0]),32);
        bufp->chgIData(oldp+146,(vlSelfRef.top__DOT__u3__DOT__u4__DOT__i0__DOT__lut_out),32);
        bufp->chgBit(oldp+147,(vlSelfRef.top__DOT__u3__DOT__u4__DOT__i0__DOT__hit));
        bufp->chgQData(oldp+148,(vlSelfRef.top__DOT__u3__DOT__u5__DOT__i0__DOT__pair_list[1]),36);
        bufp->chgQData(oldp+150,(vlSelfRef.top__DOT__u3__DOT__u5__DOT__i0__DOT__pair_list[0]),36);
        bufp->chgIData(oldp+152,(vlSelfRef.top__DOT__u3__DOT__u5__DOT__i0__DOT__data_list[1]),32);
        bufp->chgIData(oldp+153,(vlSelfRef.top__DOT__u3__DOT__u5__DOT__i0__DOT__data_list[0]),32);
        bufp->chgIData(oldp+154,(vlSelfRef.top__DOT__u3__DOT__u5__DOT__i0__DOT__lut_out),32);
        bufp->chgBit(oldp+155,(vlSelfRef.top__DOT__u3__DOT__u5__DOT__i0__DOT__hit));
        bufp->chgWData(oldp+156,(vlSelfRef.top__DOT__u3__DOT__u8__DOT__i0__DOT__lut),216);
        bufp->chgQData(oldp+163,(vlSelfRef.top__DOT__u3__DOT__u8__DOT__i0__DOT__pair_list[5]),36);
        bufp->chgQData(oldp+165,(vlSelfRef.top__DOT__u3__DOT__u8__DOT__i0__DOT__pair_list[4]),36);
        bufp->chgQData(oldp+167,(vlSelfRef.top__DOT__u3__DOT__u8__DOT__i0__DOT__pair_list[3]),36);
        bufp->chgQData(oldp+169,(vlSelfRef.top__DOT__u3__DOT__u8__DOT__i0__DOT__pair_list[2]),36);
        bufp->chgQData(oldp+171,(vlSelfRef.top__DOT__u3__DOT__u8__DOT__i0__DOT__pair_list[1]),36);
        bufp->chgQData(oldp+173,(vlSelfRef.top__DOT__u3__DOT__u8__DOT__i0__DOT__pair_list[0]),36);
        bufp->chgIData(oldp+175,(vlSelfRef.top__DOT__u3__DOT__u8__DOT__i0__DOT__lut_out),32);
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[2U]))) {
        bufp->chgIData(oldp+176,(vlSelfRef.top__DOT__u0__DOT__rf[15]),32);
        bufp->chgIData(oldp+177,(vlSelfRef.top__DOT__u0__DOT__rf[14]),32);
        bufp->chgIData(oldp+178,(vlSelfRef.top__DOT__u0__DOT__rf[13]),32);
        bufp->chgIData(oldp+179,(vlSelfRef.top__DOT__u0__DOT__rf[12]),32);
        bufp->chgIData(oldp+180,(vlSelfRef.top__DOT__u0__DOT__rf[11]),32);
        bufp->chgIData(oldp+181,(vlSelfRef.top__DOT__u0__DOT__rf[10]),32);
        bufp->chgIData(oldp+182,(vlSelfRef.top__DOT__u0__DOT__rf[9]),32);
        bufp->chgIData(oldp+183,(vlSelfRef.top__DOT__u0__DOT__rf[8]),32);
        bufp->chgIData(oldp+184,(vlSelfRef.top__DOT__u0__DOT__rf[7]),32);
        bufp->chgIData(oldp+185,(vlSelfRef.top__DOT__u0__DOT__rf[6]),32);
        bufp->chgIData(oldp+186,(vlSelfRef.top__DOT__u0__DOT__rf[5]),32);
        bufp->chgIData(oldp+187,(vlSelfRef.top__DOT__u0__DOT__rf[4]),32);
        bufp->chgIData(oldp+188,(vlSelfRef.top__DOT__u0__DOT__rf[3]),32);
        bufp->chgIData(oldp+189,(vlSelfRef.top__DOT__u0__DOT__rf[2]),32);
        bufp->chgIData(oldp+190,(vlSelfRef.top__DOT__u0__DOT__rf[1]),32);
        bufp->chgIData(oldp+191,(vlSelfRef.top__DOT__u0__DOT__rf[0]),32);
    }
    bufp->chgBit(oldp+192,(vlSelfRef.clk));
    bufp->chgBit(oldp+193,(vlSelfRef.rst_pc));
    bufp->chgBit(oldp+194,(vlSelfRef.wen_pc));
    bufp->chgIData(oldp+195,(vlSelfRef.d_init_pc),32);
    bufp->chgIData(oldp+196,(vlSelfRef.top__DOT__pc),32);
    bufp->chgIData(oldp+197,(vlSelfRef.top__DOT__u0__DOT__rf
                             [(0x0000000fU & (IData)(vlSelfRef.top__DOT__u2__DOT__rs1))]),32);
    bufp->chgIData(oldp+198,(vlSelfRef.top__DOT__u0__DOT__rf
                             [(0x0000000fU & (vlSelfRef.top__DOT__inst 
                                              >> 0x00000014U))]),32);
    __Vtemp_6[0U] = (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_12);
    __Vtemp_6[1U] = ((vlSelfRef.top__DOT__u0__DOT__rf
                      [(0x0000000fU & (vlSelfRef.top__DOT__inst 
                                       >> 0x00000014U))] 
                      << 4U) | (IData)((vlSelfRef.__VdfgRegularize_h6e95ff9d_0_12 
                                        >> 0x00000020U)));
    __Vtemp_6[2U] = (0x00000050U | (vlSelfRef.top__DOT__u0__DOT__rf
                                    [(0x0000000fU & 
                                      (vlSelfRef.top__DOT__inst 
                                       >> 0x00000014U))] 
                                    >> 0x0000001cU));
    bufp->chgWData(oldp+199,(__Vtemp_6),72);
    bufp->chgIData(oldp+202,(vlSelfRef.top__DOT__u3__DOT__u8__DOT__i0__DOT__data_list[5]),32);
    bufp->chgIData(oldp+203,(vlSelfRef.top__DOT__u3__DOT__u8__DOT__i0__DOT__data_list[4]),32);
    bufp->chgIData(oldp+204,(vlSelfRef.top__DOT__u3__DOT__u8__DOT__i0__DOT__data_list[3]),32);
    bufp->chgIData(oldp+205,(vlSelfRef.top__DOT__u3__DOT__u8__DOT__i0__DOT__data_list[2]),32);
    bufp->chgIData(oldp+206,(vlSelfRef.top__DOT__u3__DOT__u8__DOT__i0__DOT__data_list[1]),32);
    bufp->chgIData(oldp+207,(vlSelfRef.top__DOT__u3__DOT__u8__DOT__i0__DOT__data_list[0]),32);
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

void Vtop___024root__trace_chg_dtype____4(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<CData/*4:0*/, 2>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_chg_dtype____4\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode +  offset);
    bufp->chgCData(oldp+0,(__VdtypeVar[1]),5);
    bufp->chgCData(oldp+1,(__VdtypeVar[0]),5);
}

void Vtop___024root__trace_chg_dtype____5(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<CData/*3:0*/, 2>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_chg_dtype____5\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode +  offset);
    bufp->chgCData(oldp+0,(__VdtypeVar[1]),4);
    bufp->chgCData(oldp+1,(__VdtypeVar[0]),4);
}

void Vtop___024root__trace_chg_dtype____6(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<CData/*0:0*/, 2>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_chg_dtype____6\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode +  offset);
    bufp->chgBit(oldp+0,(__VdtypeVar[1]));
    bufp->chgBit(oldp+1,(__VdtypeVar[0]));
}

void Vtop___024root__trace_chg_dtype____7(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<CData/*3:0*/, 2>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_chg_dtype____7\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode +  offset);
    bufp->chgCData(oldp+0,(__VdtypeVar[1]),4);
    bufp->chgCData(oldp+1,(__VdtypeVar[0]),4);
}

void Vtop___024root__trace_chg_dtype____8(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<CData/*5:0*/, 2>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_chg_dtype____8\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode +  offset);
    bufp->chgCData(oldp+0,(__VdtypeVar[1]),6);
    bufp->chgCData(oldp+1,(__VdtypeVar[0]),6);
}

void Vtop___024root__trace_chg_dtype____9(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<CData/*3:0*/, 2>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_chg_dtype____9\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode +  offset);
    bufp->chgCData(oldp+0,(__VdtypeVar[1]),4);
    bufp->chgCData(oldp+1,(__VdtypeVar[0]),4);
}

void Vtop___024root__trace_chg_dtype____10(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<CData/*1:0*/, 2>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_chg_dtype____10\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode +  offset);
    bufp->chgCData(oldp+0,(__VdtypeVar[1]),2);
    bufp->chgCData(oldp+1,(__VdtypeVar[0]),2);
}

void Vtop___024root__trace_chg_dtype____11(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<CData/*3:0*/, 6>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_chg_dtype____11\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode +  offset);
    bufp->chgCData(oldp+0,(__VdtypeVar[5]),4);
    bufp->chgCData(oldp+1,(__VdtypeVar[4]),4);
    bufp->chgCData(oldp+2,(__VdtypeVar[3]),4);
    bufp->chgCData(oldp+3,(__VdtypeVar[2]),4);
    bufp->chgCData(oldp+4,(__VdtypeVar[1]),4);
    bufp->chgCData(oldp+5,(__VdtypeVar[0]),4);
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
    vlSymsp->TOP.__Vm_traceActivity[4U] = 0U;
}
