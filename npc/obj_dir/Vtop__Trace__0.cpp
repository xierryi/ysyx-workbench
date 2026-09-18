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
void Vtop___024root__trace_chg_dtype____3(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<SData/*8:0*/, 1>& __VdtypeVar);
void Vtop___024root__trace_chg_dtype____4(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<CData/*3:0*/, 1>& __VdtypeVar);
void Vtop___024root__trace_chg_dtype____5(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<CData/*4:0*/, 1>& __VdtypeVar);
void Vtop___024root__trace_chg_dtype____6(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<CData/*2:0*/, 3>& __VdtypeVar);
void Vtop___024root__trace_chg_dtype____7(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<CData/*4:0*/, 2>& __VdtypeVar);
void Vtop___024root__trace_chg_dtype____8(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<CData/*3:0*/, 2>& __VdtypeVar);
void Vtop___024root__trace_chg_dtype____9(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<CData/*0:0*/, 2>& __VdtypeVar);
void Vtop___024root__trace_chg_dtype____10(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<CData/*5:0*/, 2>& __VdtypeVar);
void Vtop___024root__trace_chg_dtype____11(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<CData/*3:0*/, 2>& __VdtypeVar);
void Vtop___024root__trace_chg_dtype____12(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<CData/*1:0*/, 2>& __VdtypeVar);
void Vtop___024root__trace_chg_dtype____13(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<CData/*3:0*/, 1>& __VdtypeVar);
void Vtop___024root__trace_chg_dtype____14(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<QData/*33:0*/, 3>& __VdtypeVar);
void Vtop___024root__trace_chg_dtype____15(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<CData/*1:0*/, 3>& __VdtypeVar);
void Vtop___024root__trace_chg_dtype____16(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<IData/*31:0*/, 3>& __VdtypeVar);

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
        Vtop___024root__trace_chg_dtype____3(vlSelf, bufp, 24, vlSelfRef.top__DOT__u2__DOT__u2__DOT__u0__DOT__i0__DOT__pair_list);
        Vtop___024root__trace_chg_dtype____4(vlSelf, bufp, 25, vlSelfRef.top__DOT__u2__DOT__u2__DOT__u0__DOT__i0__DOT__key_list);
        Vtop___024root__trace_chg_dtype____5(vlSelf, bufp, 26, vlSelfRef.top__DOT__u2__DOT__u2__DOT__u0__DOT__i0__DOT__data_list);
        Vtop___024root__trace_chg_dtype____6(vlSelf, bufp, 27, vlSelfRef.top__DOT__u2__DOT__u2__DOT__u1__DOT__i0__DOT__key_list);
        Vtop___024root__trace_chg_dtype____7(vlSelf, bufp, 30, vlSelfRef.top__DOT__u3__DOT__u0__DOT__i0__DOT__pair_list);
        Vtop___024root__trace_chg_dtype____8(vlSelf, bufp, 32, vlSelfRef.top__DOT__u3__DOT__u0__DOT__i0__DOT__key_list);
        Vtop___024root__trace_chg_dtype____9(vlSelf, bufp, 34, vlSelfRef.top__DOT__u3__DOT__u0__DOT__i0__DOT__data_list);
        Vtop___024root__trace_chg_dtype____10(vlSelf, bufp, 36, vlSelfRef.top__DOT__u3__DOT__u2__DOT__i0__DOT__pair_list);
        Vtop___024root__trace_chg_dtype____11(vlSelf, bufp, 38, vlSelfRef.top__DOT__u3__DOT__u2__DOT__i0__DOT__key_list);
        Vtop___024root__trace_chg_dtype____12(vlSelf, bufp, 40, vlSelfRef.top__DOT__u3__DOT__u2__DOT__i0__DOT__data_list);
        Vtop___024root__trace_chg_dtype____7(vlSelf, bufp, 42, vlSelfRef.top__DOT__u3__DOT__u3__DOT__i0__DOT__pair_list);
        Vtop___024root__trace_chg_dtype____8(vlSelf, bufp, 44, vlSelfRef.top__DOT__u3__DOT__u3__DOT__i0__DOT__key_list);
        Vtop___024root__trace_chg_dtype____9(vlSelf, bufp, 46, vlSelfRef.top__DOT__u3__DOT__u3__DOT__i0__DOT__data_list);
        Vtop___024root__trace_chg_dtype____10(vlSelf, bufp, 48, vlSelfRef.top__DOT__u3__DOT__u6__DOT__i0__DOT__pair_list);
        Vtop___024root__trace_chg_dtype____11(vlSelf, bufp, 50, vlSelfRef.top__DOT__u3__DOT__u6__DOT__i0__DOT__key_list);
        Vtop___024root__trace_chg_dtype____12(vlSelf, bufp, 52, vlSelfRef.top__DOT__u3__DOT__u6__DOT__i0__DOT__data_list);
        Vtop___024root__trace_chg_dtype____10(vlSelf, bufp, 54, vlSelfRef.top__DOT__u3__DOT__u8__DOT__i0__DOT__pair_list);
        Vtop___024root__trace_chg_dtype____11(vlSelf, bufp, 56, vlSelfRef.top__DOT__u3__DOT__u8__DOT__i0__DOT__key_list);
        Vtop___024root__trace_chg_dtype____12(vlSelf, bufp, 58, vlSelfRef.top__DOT__u3__DOT__u8__DOT__i0__DOT__data_list);
        Vtop___024root__trace_chg_dtype____13(vlSelf, bufp, 60, vlSelfRef.top__DOT__u3__DOT__u9__DOT__i0__DOT__key_list);
        Vtop___024root__trace_chg_dtype____14(vlSelf, bufp, 61, vlSelfRef.top__DOT__u5__DOT__u0__DOT__i0__DOT__pair_list);
        Vtop___024root__trace_chg_dtype____15(vlSelf, bufp, 67, vlSelfRef.top__DOT__u5__DOT__u0__DOT__i0__DOT__key_list);
        Vtop___024root__trace_chg_dtype____16(vlSelf, bufp, 70, vlSelfRef.top__DOT__u5__DOT__u0__DOT__i0__DOT__data_list);
        Vtop___024root__trace_chg_dtype____14(vlSelf, bufp, 73, vlSelfRef.top__DOT__u5__DOT__u1__DOT__i0__DOT__pair_list);
        Vtop___024root__trace_chg_dtype____15(vlSelf, bufp, 79, vlSelfRef.top__DOT__u5__DOT__u1__DOT__i0__DOT__key_list);
        Vtop___024root__trace_chg_dtype____16(vlSelf, bufp, 82, vlSelfRef.top__DOT__u5__DOT__u1__DOT__i0__DOT__data_list);
    }
    if (VL_UNLIKELY(((vlSelfRef.__Vm_traceActivity[1U] 
                      | vlSelfRef.__Vm_traceActivity[3U])))) {
        bufp->chgIData(oldp+85,(vlSelfRef.top__DOT__inst),32);
        bufp->chgCData(oldp+86,((0x0000000fU & (vlSelfRef.top__DOT__inst 
                                                >> 7U))),4);
        bufp->chgBit(oldp+87,(((0U == (IData)(vlSelfRef.top__DOT__u2__DOT__op_type)) 
                               | ((1U == (IData)(vlSelfRef.top__DOT__u2__DOT__op_type)) 
                                  | (4U == (IData)(vlSelfRef.top__DOT__u2__DOT__op_type))))));
        bufp->chgCData(oldp+88,((0x0000000fU & (IData)(vlSelfRef.top__DOT__u2__DOT__rs1))),4);
        bufp->chgCData(oldp+89,((0x0000000fU & (vlSelfRef.top__DOT__inst 
                                                >> 0x00000014U))),4);
        bufp->chgBit(oldp+90,(vlSelfRef.top__DOT__M_ren));
        bufp->chgBit(oldp+91,(vlSelfRef.top__DOT__M_wen));
        bufp->chgCData(oldp+92,(vlSelfRef.top__DOT__M_wlen),2);
        bufp->chgCData(oldp+93,(vlSelfRef.top__DOT__M_rlen),2);
        bufp->chgCData(oldp+94,(vlSelfRef.top__DOT__op_encoded),4);
        bufp->chgIData(oldp+95,(vlSelfRef.top__DOT__imm),32);
        bufp->chgCData(oldp+96,((0x0000001fU & (vlSelfRef.top__DOT__inst 
                                                >> 7U))),5);
        bufp->chgCData(oldp+97,(vlSelfRef.top__DOT__u2__DOT__op_type),3);
        bufp->chgCData(oldp+98,(vlSelfRef.top__DOT__u2__DOT__rs1),5);
        bufp->chgCData(oldp+99,((0x0000001fU & (vlSelfRef.top__DOT__inst 
                                                >> 0x00000014U))),5);
        bufp->chgCData(oldp+100,((vlSelfRef.top__DOT__inst 
                                  >> 0x00000019U)),7);
        bufp->chgCData(oldp+101,((7U & (vlSelfRef.top__DOT__inst 
                                        >> 0x0000000cU))),3);
        bufp->chgCData(oldp+102,((0x0000007fU & vlSelfRef.top__DOT__inst)),7);
        bufp->chgQData(oldp+103,(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__lut),45);
        bufp->chgCData(oldp+105,(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__pair_list[8]),5);
        bufp->chgCData(oldp+106,(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__pair_list[7]),5);
        bufp->chgCData(oldp+107,(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__pair_list[6]),5);
        bufp->chgCData(oldp+108,(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__pair_list[5]),5);
        bufp->chgCData(oldp+109,(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__pair_list[4]),5);
        bufp->chgCData(oldp+110,(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__pair_list[3]),5);
        bufp->chgCData(oldp+111,(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__pair_list[2]),5);
        bufp->chgCData(oldp+112,(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__pair_list[1]),5);
        bufp->chgCData(oldp+113,(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__pair_list[0]),5);
        bufp->chgBit(oldp+114,(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__key_list[8]));
        bufp->chgBit(oldp+115,(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__key_list[7]));
        bufp->chgBit(oldp+116,(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__key_list[6]));
        bufp->chgBit(oldp+117,(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__key_list[5]));
        bufp->chgBit(oldp+118,(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__key_list[4]));
        bufp->chgBit(oldp+119,(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__key_list[3]));
        bufp->chgBit(oldp+120,(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__key_list[2]));
        bufp->chgBit(oldp+121,(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__key_list[1]));
        bufp->chgBit(oldp+122,(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__key_list[0]));
        bufp->chgCData(oldp+123,(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__data_list[8]),4);
        bufp->chgCData(oldp+124,(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__data_list[7]),4);
        bufp->chgCData(oldp+125,(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__data_list[6]),4);
        bufp->chgCData(oldp+126,(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__data_list[5]),4);
        bufp->chgCData(oldp+127,(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__data_list[4]),4);
        bufp->chgCData(oldp+128,(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__data_list[3]),4);
        bufp->chgCData(oldp+129,(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__data_list[2]),4);
        bufp->chgCData(oldp+130,(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__data_list[1]),4);
        bufp->chgCData(oldp+131,(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__data_list[0]),4);
        bufp->chgCData(oldp+132,(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__lut_out),4);
        bufp->chgBit(oldp+133,(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__hit));
        bufp->chgCData(oldp+134,(vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__lut_out),3);
        bufp->chgBit(oldp+135,(vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__hit));
        bufp->chgCData(oldp+136,((0x0000001fU & (vlSelfRef.top__DOT__inst 
                                                 >> 0x0000000fU))),5);
        bufp->chgCData(oldp+137,(vlSelfRef.top__DOT__u2__DOT__u2__DOT__u0__DOT__i0__DOT__lut_out),5);
        bufp->chgBit(oldp+138,(vlSelfRef.top__DOT__u2__DOT__u2__DOT__u0__DOT__i0__DOT__hit));
        bufp->chgWData(oldp+139,(vlSelfRef.top__DOT__u2__DOT__u2__DOT__u1__DOT__i0__DOT__lut),105);
        bufp->chgQData(oldp+143,(vlSelfRef.top__DOT__u2__DOT__u2__DOT__u1__DOT__i0__DOT__pair_list[2]),35);
        bufp->chgQData(oldp+145,(vlSelfRef.top__DOT__u2__DOT__u2__DOT__u1__DOT__i0__DOT__pair_list[1]),35);
        bufp->chgQData(oldp+147,(vlSelfRef.top__DOT__u2__DOT__u2__DOT__u1__DOT__i0__DOT__pair_list[0]),35);
        bufp->chgIData(oldp+149,(vlSelfRef.top__DOT__u2__DOT__u2__DOT__u1__DOT__i0__DOT__data_list[2]),32);
        bufp->chgIData(oldp+150,(vlSelfRef.top__DOT__u2__DOT__u2__DOT__u1__DOT__i0__DOT__data_list[1]),32);
        bufp->chgIData(oldp+151,(vlSelfRef.top__DOT__u2__DOT__u2__DOT__u1__DOT__i0__DOT__data_list[0]),32);
        bufp->chgIData(oldp+152,(vlSelfRef.top__DOT__u2__DOT__u2__DOT__u1__DOT__i0__DOT__lut_out),32);
        bufp->chgBit(oldp+153,(vlSelfRef.top__DOT__u2__DOT__u2__DOT__u1__DOT__i0__DOT__hit));
        bufp->chgBit(oldp+154,(vlSelfRef.top__DOT__M_ren));
        bufp->chgBit(oldp+155,(vlSelfRef.top__DOT__u3__DOT__u0__DOT__i0__DOT__lut_out));
        bufp->chgBit(oldp+156,(vlSelfRef.top__DOT__u3__DOT__u0__DOT__i0__DOT__hit));
        bufp->chgCData(oldp+157,(vlSelfRef.top__DOT__u3__DOT__u2__DOT__i0__DOT__lut_out),2);
        bufp->chgBit(oldp+158,(vlSelfRef.top__DOT__u3__DOT__u2__DOT__i0__DOT__hit));
        bufp->chgBit(oldp+159,(vlSelfRef.top__DOT__M_wen));
        bufp->chgBit(oldp+160,(vlSelfRef.top__DOT__u3__DOT__u3__DOT__i0__DOT__lut_out));
        bufp->chgBit(oldp+161,(vlSelfRef.top__DOT__u3__DOT__u3__DOT__i0__DOT__hit));
        bufp->chgCData(oldp+162,(vlSelfRef.top__DOT__u3__DOT__u6__DOT__i0__DOT__lut_out),2);
        bufp->chgBit(oldp+163,(vlSelfRef.top__DOT__u3__DOT__u6__DOT__i0__DOT__hit));
        bufp->chgCData(oldp+164,(vlSelfRef.top__DOT__u3__DOT__u8__DOT__i0__DOT__lut_out),2);
        bufp->chgBit(oldp+165,(vlSelfRef.top__DOT__u3__DOT__u8__DOT__i0__DOT__hit));
        bufp->chgIData(oldp+166,(vlSelfRef.top__DOT__u5__DOT__rlen_num),32);
        bufp->chgIData(oldp+167,(vlSelfRef.top__DOT__u5__DOT__wlen_num),32);
        bufp->chgIData(oldp+168,(vlSelfRef.top__DOT__u5__DOT__u0__DOT__i0__DOT__lut_out),32);
        bufp->chgBit(oldp+169,(vlSelfRef.top__DOT__u5__DOT__u0__DOT__i0__DOT__hit));
        bufp->chgIData(oldp+170,(vlSelfRef.top__DOT__u5__DOT__u1__DOT__i0__DOT__lut_out),32);
        bufp->chgBit(oldp+171,(vlSelfRef.top__DOT__u5__DOT__u1__DOT__i0__DOT__hit));
    }
    if (VL_UNLIKELY(((vlSelfRef.__Vm_traceActivity[1U] 
                      | vlSelfRef.__Vm_traceActivity[4U])))) {
        bufp->chgIData(oldp+172,(vlSelfRef.top__DOT__dst),32);
        bufp->chgIData(oldp+173,(vlSelfRef.top__DOT__M_waddr),32);
        bufp->chgIData(oldp+174,(vlSelfRef.top__DOT__M_wdata),32);
        bufp->chgIData(oldp+175,(vlSelfRef.top__DOT__M_rdata),32);
        bufp->chgIData(oldp+176,(vlSelfRef.top__DOT__M_raddr),32);
        bufp->chgIData(oldp+177,(vlSelfRef.top__DOT__dnpc),32);
        bufp->chgWData(oldp+178,(vlSelfRef.top__DOT__u3__DOT__u1__DOT__i0__DOT__lut),72);
        bufp->chgQData(oldp+181,(vlSelfRef.top__DOT__u3__DOT__u1__DOT__i0__DOT__pair_list[1]),36);
        bufp->chgQData(oldp+183,(vlSelfRef.top__DOT__u3__DOT__u1__DOT__i0__DOT__pair_list[0]),36);
        bufp->chgCData(oldp+185,(vlSelfRef.top__DOT__u3__DOT__u1__DOT__i0__DOT__key_list[1]),4);
        bufp->chgCData(oldp+186,(vlSelfRef.top__DOT__u3__DOT__u1__DOT__i0__DOT__key_list[0]),4);
        bufp->chgIData(oldp+187,(vlSelfRef.top__DOT__u3__DOT__u1__DOT__i0__DOT__data_list[1]),32);
        bufp->chgIData(oldp+188,(vlSelfRef.top__DOT__u3__DOT__u1__DOT__i0__DOT__data_list[0]),32);
        bufp->chgIData(oldp+189,(vlSelfRef.top__DOT__u3__DOT__u1__DOT__i0__DOT__lut_out),32);
        bufp->chgBit(oldp+190,(vlSelfRef.top__DOT__u3__DOT__u1__DOT__i0__DOT__hit));
        bufp->chgWData(oldp+191,(vlSelfRef.top__DOT__u3__DOT__u4__DOT__i0__DOT__lut),72);
        bufp->chgQData(oldp+194,(vlSelfRef.top__DOT__u3__DOT__u4__DOT__i0__DOT__pair_list[1]),36);
        bufp->chgQData(oldp+196,(vlSelfRef.top__DOT__u3__DOT__u4__DOT__i0__DOT__pair_list[0]),36);
        bufp->chgCData(oldp+198,(vlSelfRef.top__DOT__u3__DOT__u4__DOT__i0__DOT__key_list[1]),4);
        bufp->chgCData(oldp+199,(vlSelfRef.top__DOT__u3__DOT__u4__DOT__i0__DOT__key_list[0]),4);
        bufp->chgIData(oldp+200,(vlSelfRef.top__DOT__u3__DOT__u4__DOT__i0__DOT__data_list[1]),32);
        bufp->chgIData(oldp+201,(vlSelfRef.top__DOT__u3__DOT__u4__DOT__i0__DOT__data_list[0]),32);
        bufp->chgIData(oldp+202,(vlSelfRef.top__DOT__u3__DOT__u4__DOT__i0__DOT__lut_out),32);
        bufp->chgBit(oldp+203,(vlSelfRef.top__DOT__u3__DOT__u4__DOT__i0__DOT__hit));
        bufp->chgWData(oldp+204,(vlSelfRef.top__DOT__u3__DOT__u5__DOT__i0__DOT__lut),72);
        bufp->chgQData(oldp+207,(vlSelfRef.top__DOT__u3__DOT__u5__DOT__i0__DOT__pair_list[1]),36);
        bufp->chgQData(oldp+209,(vlSelfRef.top__DOT__u3__DOT__u5__DOT__i0__DOT__pair_list[0]),36);
        bufp->chgCData(oldp+211,(vlSelfRef.top__DOT__u3__DOT__u5__DOT__i0__DOT__key_list[1]),4);
        bufp->chgCData(oldp+212,(vlSelfRef.top__DOT__u3__DOT__u5__DOT__i0__DOT__key_list[0]),4);
        bufp->chgIData(oldp+213,(vlSelfRef.top__DOT__u3__DOT__u5__DOT__i0__DOT__data_list[1]),32);
        bufp->chgIData(oldp+214,(vlSelfRef.top__DOT__u3__DOT__u5__DOT__i0__DOT__data_list[0]),32);
        bufp->chgIData(oldp+215,(vlSelfRef.top__DOT__u3__DOT__u5__DOT__i0__DOT__lut_out),32);
        bufp->chgBit(oldp+216,(vlSelfRef.top__DOT__u3__DOT__u5__DOT__i0__DOT__hit));
        bufp->chgWData(oldp+217,(vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__lut),216);
        bufp->chgQData(oldp+224,(vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__pair_list[5]),36);
        bufp->chgQData(oldp+226,(vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__pair_list[4]),36);
        bufp->chgQData(oldp+228,(vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__pair_list[3]),36);
        bufp->chgQData(oldp+230,(vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__pair_list[2]),36);
        bufp->chgQData(oldp+232,(vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__pair_list[1]),36);
        bufp->chgQData(oldp+234,(vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__pair_list[0]),36);
        bufp->chgIData(oldp+236,(vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__data_list[5]),32);
        bufp->chgIData(oldp+237,(vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__data_list[4]),32);
        bufp->chgIData(oldp+238,(vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__data_list[3]),32);
        bufp->chgIData(oldp+239,(vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__data_list[2]),32);
        bufp->chgIData(oldp+240,(vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__data_list[1]),32);
        bufp->chgIData(oldp+241,(vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__data_list[0]),32);
        bufp->chgIData(oldp+242,(vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__lut_out),32);
        bufp->chgBit(oldp+243,(vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__hit));
        bufp->chgQData(oldp+244,((0x0000000700000000ULL 
                                  | (QData)((IData)(
                                                    (0xfffffffeU 
                                                     & vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0))))),36);
        bufp->chgQData(oldp+246,(vlSelfRef.top__DOT__u3__DOT__u9__DOT__i0__DOT__pair_list[0]),36);
        bufp->chgIData(oldp+248,(vlSelfRef.top__DOT__u3__DOT__u9__DOT__i0__DOT__data_list[0]),32);
        bufp->chgIData(oldp+249,(vlSelfRef.top__DOT__u3__DOT__u9__DOT__i0__DOT__lut_out),32);
        bufp->chgBit(oldp+250,(vlSelfRef.top__DOT__u3__DOT__u9__DOT__i0__DOT__hit));
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[2U]))) {
        bufp->chgIData(oldp+251,(vlSelfRef.top__DOT__u0__DOT__rf[15]),32);
        bufp->chgIData(oldp+252,(vlSelfRef.top__DOT__u0__DOT__rf[14]),32);
        bufp->chgIData(oldp+253,(vlSelfRef.top__DOT__u0__DOT__rf[13]),32);
        bufp->chgIData(oldp+254,(vlSelfRef.top__DOT__u0__DOT__rf[12]),32);
        bufp->chgIData(oldp+255,(vlSelfRef.top__DOT__u0__DOT__rf[11]),32);
        bufp->chgIData(oldp+256,(vlSelfRef.top__DOT__u0__DOT__rf[10]),32);
        bufp->chgIData(oldp+257,(vlSelfRef.top__DOT__u0__DOT__rf[9]),32);
        bufp->chgIData(oldp+258,(vlSelfRef.top__DOT__u0__DOT__rf[8]),32);
        bufp->chgIData(oldp+259,(vlSelfRef.top__DOT__u0__DOT__rf[7]),32);
        bufp->chgIData(oldp+260,(vlSelfRef.top__DOT__u0__DOT__rf[6]),32);
        bufp->chgIData(oldp+261,(vlSelfRef.top__DOT__u0__DOT__rf[5]),32);
        bufp->chgIData(oldp+262,(vlSelfRef.top__DOT__u0__DOT__rf[4]),32);
        bufp->chgIData(oldp+263,(vlSelfRef.top__DOT__u0__DOT__rf[3]),32);
        bufp->chgIData(oldp+264,(vlSelfRef.top__DOT__u0__DOT__rf[2]),32);
        bufp->chgIData(oldp+265,(vlSelfRef.top__DOT__u0__DOT__rf[1]),32);
        bufp->chgIData(oldp+266,(vlSelfRef.top__DOT__u0__DOT__rf[0]),32);
    }
    bufp->chgBit(oldp+267,(vlSelfRef.clk));
    bufp->chgBit(oldp+268,(vlSelfRef.rst_pc));
    bufp->chgBit(oldp+269,(vlSelfRef.wen_pc));
    bufp->chgIData(oldp+270,(vlSelfRef.d_init_pc),32);
    bufp->chgIData(oldp+271,(vlSelfRef.top__DOT__pc),32);
    bufp->chgIData(oldp+272,(vlSelfRef.top__DOT__u0__DOT__rf
                             [(0x0000000fU & (IData)(vlSelfRef.top__DOT__u2__DOT__rs1))]),32);
    bufp->chgIData(oldp+273,(vlSelfRef.top__DOT__u0__DOT__rf
                             [(0x0000000fU & (vlSelfRef.top__DOT__inst 
                                              >> 0x00000014U))]),32);
    bufp->chgCData(oldp+274,(vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__key_list[5]),4);
    bufp->chgCData(oldp+275,(vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__key_list[4]),4);
    bufp->chgCData(oldp+276,(vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__key_list[3]),4);
    bufp->chgCData(oldp+277,(vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__key_list[2]),4);
    bufp->chgCData(oldp+278,(vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__key_list[1]),4);
    bufp->chgCData(oldp+279,(vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__key_list[0]),4);
    bufp->chgIData(oldp+280,(((IData)(4U) + vlSelfRef.top__DOT__pc)),32);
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

void Vtop___024root__trace_chg_dtype____3(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<SData/*8:0*/, 1>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_chg_dtype____3\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode +  offset);
    bufp->chgSData(oldp+0,(__VdtypeVar[0]),9);
}

void Vtop___024root__trace_chg_dtype____4(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<CData/*3:0*/, 1>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_chg_dtype____4\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode +  offset);
    bufp->chgCData(oldp+0,(__VdtypeVar[0]),4);
}

void Vtop___024root__trace_chg_dtype____5(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<CData/*4:0*/, 1>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_chg_dtype____5\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode +  offset);
    bufp->chgCData(oldp+0,(__VdtypeVar[0]),5);
}

void Vtop___024root__trace_chg_dtype____6(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<CData/*2:0*/, 3>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_chg_dtype____6\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode +  offset);
    bufp->chgCData(oldp+0,(__VdtypeVar[2]),3);
    bufp->chgCData(oldp+1,(__VdtypeVar[1]),3);
    bufp->chgCData(oldp+2,(__VdtypeVar[0]),3);
}

void Vtop___024root__trace_chg_dtype____7(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<CData/*4:0*/, 2>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_chg_dtype____7\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode +  offset);
    bufp->chgCData(oldp+0,(__VdtypeVar[1]),5);
    bufp->chgCData(oldp+1,(__VdtypeVar[0]),5);
}

void Vtop___024root__trace_chg_dtype____8(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<CData/*3:0*/, 2>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_chg_dtype____8\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode +  offset);
    bufp->chgCData(oldp+0,(__VdtypeVar[1]),4);
    bufp->chgCData(oldp+1,(__VdtypeVar[0]),4);
}

void Vtop___024root__trace_chg_dtype____9(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<CData/*0:0*/, 2>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_chg_dtype____9\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode +  offset);
    bufp->chgBit(oldp+0,(__VdtypeVar[1]));
    bufp->chgBit(oldp+1,(__VdtypeVar[0]));
}

void Vtop___024root__trace_chg_dtype____10(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<CData/*5:0*/, 2>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_chg_dtype____10\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode +  offset);
    bufp->chgCData(oldp+0,(__VdtypeVar[1]),6);
    bufp->chgCData(oldp+1,(__VdtypeVar[0]),6);
}

void Vtop___024root__trace_chg_dtype____11(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<CData/*3:0*/, 2>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_chg_dtype____11\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode +  offset);
    bufp->chgCData(oldp+0,(__VdtypeVar[1]),4);
    bufp->chgCData(oldp+1,(__VdtypeVar[0]),4);
}

void Vtop___024root__trace_chg_dtype____12(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<CData/*1:0*/, 2>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_chg_dtype____12\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode +  offset);
    bufp->chgCData(oldp+0,(__VdtypeVar[1]),2);
    bufp->chgCData(oldp+1,(__VdtypeVar[0]),2);
}

void Vtop___024root__trace_chg_dtype____13(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<CData/*3:0*/, 1>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_chg_dtype____13\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode +  offset);
    bufp->chgCData(oldp+0,(__VdtypeVar[0]),4);
}

void Vtop___024root__trace_chg_dtype____14(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<QData/*33:0*/, 3>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_chg_dtype____14\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode +  offset);
    bufp->chgQData(oldp+0,(__VdtypeVar[2]),34);
    bufp->chgQData(oldp+2,(__VdtypeVar[1]),34);
    bufp->chgQData(oldp+4,(__VdtypeVar[0]),34);
}

void Vtop___024root__trace_chg_dtype____15(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<CData/*1:0*/, 3>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_chg_dtype____15\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode +  offset);
    bufp->chgCData(oldp+0,(__VdtypeVar[2]),2);
    bufp->chgCData(oldp+1,(__VdtypeVar[1]),2);
    bufp->chgCData(oldp+2,(__VdtypeVar[0]),2);
}

void Vtop___024root__trace_chg_dtype____16(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<IData/*31:0*/, 3>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_chg_dtype____16\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode +  offset);
    bufp->chgIData(oldp+0,(__VdtypeVar[2]),32);
    bufp->chgIData(oldp+1,(__VdtypeVar[1]),32);
    bufp->chgIData(oldp+2,(__VdtypeVar[0]),32);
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
