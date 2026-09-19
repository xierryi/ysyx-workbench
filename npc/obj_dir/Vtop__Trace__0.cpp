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

void Vtop___024root__trace_chg_dtype____0(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<SData/*12:0*/, 1>& __VdtypeVar);
void Vtop___024root__trace_chg_dtype____1(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<CData/*7:0*/, 1>& __VdtypeVar);
void Vtop___024root__trace_chg_dtype____2(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<CData/*4:0*/, 1>& __VdtypeVar);
void Vtop___024root__trace_chg_dtype____3(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<CData/*2:0*/, 5>& __VdtypeVar);
void Vtop___024root__trace_chg_dtype____4(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<SData/*8:0*/, 5>& __VdtypeVar);
void Vtop___024root__trace_chg_dtype____5(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<CData/*7:0*/, 5>& __VdtypeVar);
void Vtop___024root__trace_chg_dtype____6(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<CData/*0:0*/, 5>& __VdtypeVar);
void Vtop___024root__trace_chg_dtype____7(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<CData/*7:0*/, 5>& __VdtypeVar);
void Vtop___024root__trace_chg_dtype____8(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<SData/*9:0*/, 5>& __VdtypeVar);
void Vtop___024root__trace_chg_dtype____9(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<CData/*7:0*/, 5>& __VdtypeVar);
void Vtop___024root__trace_chg_dtype____10(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<CData/*1:0*/, 5>& __VdtypeVar);
void Vtop___024root__trace_chg_dtype____11(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<SData/*8:0*/, 3>& __VdtypeVar);
void Vtop___024root__trace_chg_dtype____12(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<CData/*7:0*/, 3>& __VdtypeVar);
void Vtop___024root__trace_chg_dtype____13(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<CData/*0:0*/, 3>& __VdtypeVar);
void Vtop___024root__trace_chg_dtype____14(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<CData/*7:0*/, 3>& __VdtypeVar);
void Vtop___024root__trace_chg_dtype____15(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<SData/*9:0*/, 3>& __VdtypeVar);
void Vtop___024root__trace_chg_dtype____16(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<CData/*7:0*/, 3>& __VdtypeVar);
void Vtop___024root__trace_chg_dtype____17(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<CData/*1:0*/, 3>& __VdtypeVar);
void Vtop___024root__trace_chg_dtype____18(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<CData/*7:0*/, 27>& __VdtypeVar);
void Vtop___024root__trace_chg_dtype____19(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<CData/*7:0*/, 8>& __VdtypeVar);
void Vtop___024root__trace_chg_dtype____20(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<QData/*33:0*/, 3>& __VdtypeVar);
void Vtop___024root__trace_chg_dtype____21(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<CData/*1:0*/, 3>& __VdtypeVar);
void Vtop___024root__trace_chg_dtype____22(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<IData/*31:0*/, 3>& __VdtypeVar);

void Vtop___024root__trace_chg_0_sub_0(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_chg_0_sub_0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 0);
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[0U]))) {
        Vtop___024root__trace_chg_dtype____0(vlSelf, bufp, 0, vlSelfRef.top__DOT__u2__DOT__u2__DOT__u0__DOT__i0__DOT__pair_list);
        Vtop___024root__trace_chg_dtype____1(vlSelf, bufp, 1, vlSelfRef.top__DOT__u2__DOT__u2__DOT__u0__DOT__i0__DOT__key_list);
        Vtop___024root__trace_chg_dtype____2(vlSelf, bufp, 2, vlSelfRef.top__DOT__u2__DOT__u2__DOT__u0__DOT__i0__DOT__data_list);
        Vtop___024root__trace_chg_dtype____3(vlSelf, bufp, 3, vlSelfRef.top__DOT__u2__DOT__u2__DOT__u1__DOT__i0__DOT__key_list);
        Vtop___024root__trace_chg_dtype____4(vlSelf, bufp, 8, vlSelfRef.top__DOT__u3__DOT__u0__DOT__i0__DOT__pair_list);
        Vtop___024root__trace_chg_dtype____5(vlSelf, bufp, 13, vlSelfRef.top__DOT__u3__DOT__u0__DOT__i0__DOT__key_list);
        Vtop___024root__trace_chg_dtype____6(vlSelf, bufp, 18, vlSelfRef.top__DOT__u3__DOT__u0__DOT__i0__DOT__data_list);
        Vtop___024root__trace_chg_dtype____7(vlSelf, bufp, 23, vlSelfRef.top__DOT__u3__DOT__u1__DOT__i0__DOT__key_list);
        Vtop___024root__trace_chg_dtype____8(vlSelf, bufp, 28, vlSelfRef.top__DOT__u3__DOT__u2__DOT__i0__DOT__pair_list);
        Vtop___024root__trace_chg_dtype____9(vlSelf, bufp, 33, vlSelfRef.top__DOT__u3__DOT__u2__DOT__i0__DOT__key_list);
        Vtop___024root__trace_chg_dtype____10(vlSelf, bufp, 38, vlSelfRef.top__DOT__u3__DOT__u2__DOT__i0__DOT__data_list);
        Vtop___024root__trace_chg_dtype____11(vlSelf, bufp, 43, vlSelfRef.top__DOT__u3__DOT__u3__DOT__i0__DOT__pair_list);
        Vtop___024root__trace_chg_dtype____12(vlSelf, bufp, 46, vlSelfRef.top__DOT__u3__DOT__u3__DOT__i0__DOT__key_list);
        Vtop___024root__trace_chg_dtype____13(vlSelf, bufp, 49, vlSelfRef.top__DOT__u3__DOT__u3__DOT__i0__DOT__data_list);
        Vtop___024root__trace_chg_dtype____14(vlSelf, bufp, 52, vlSelfRef.top__DOT__u3__DOT__u4__DOT__i0__DOT__key_list);
        Vtop___024root__trace_chg_dtype____14(vlSelf, bufp, 55, vlSelfRef.top__DOT__u3__DOT__u5__DOT__i0__DOT__key_list);
        Vtop___024root__trace_chg_dtype____15(vlSelf, bufp, 58, vlSelfRef.top__DOT__u3__DOT__u6__DOT__i0__DOT__pair_list);
        Vtop___024root__trace_chg_dtype____16(vlSelf, bufp, 61, vlSelfRef.top__DOT__u3__DOT__u6__DOT__i0__DOT__key_list);
        Vtop___024root__trace_chg_dtype____17(vlSelf, bufp, 64, vlSelfRef.top__DOT__u3__DOT__u6__DOT__i0__DOT__data_list);
        Vtop___024root__trace_chg_dtype____18(vlSelf, bufp, 67, vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__key_list);
        Vtop___024root__trace_chg_dtype____19(vlSelf, bufp, 94, vlSelfRef.top__DOT__u3__DOT__u8__DOT__i0__DOT__key_list);
        Vtop___024root__trace_chg_dtype____20(vlSelf, bufp, 102, vlSelfRef.top__DOT__u5__DOT__u0__DOT__i0__DOT__pair_list);
        Vtop___024root__trace_chg_dtype____21(vlSelf, bufp, 108, vlSelfRef.top__DOT__u5__DOT__u0__DOT__i0__DOT__key_list);
        Vtop___024root__trace_chg_dtype____22(vlSelf, bufp, 111, vlSelfRef.top__DOT__u5__DOT__u0__DOT__i0__DOT__data_list);
        Vtop___024root__trace_chg_dtype____20(vlSelf, bufp, 114, vlSelfRef.top__DOT__u5__DOT__u1__DOT__i0__DOT__pair_list);
        Vtop___024root__trace_chg_dtype____21(vlSelf, bufp, 120, vlSelfRef.top__DOT__u5__DOT__u1__DOT__i0__DOT__key_list);
        Vtop___024root__trace_chg_dtype____22(vlSelf, bufp, 123, vlSelfRef.top__DOT__u5__DOT__u1__DOT__i0__DOT__data_list);
    }
    if (VL_UNLIKELY(((vlSelfRef.__Vm_traceActivity[1U] 
                      | vlSelfRef.__Vm_traceActivity[3U])))) {
        bufp->chgIData(oldp+126,(vlSelfRef.top__DOT__inst),32);
        bufp->chgCData(oldp+127,((0x0000000fU & (vlSelfRef.top__DOT__inst 
                                                 >> 7U))),4);
        bufp->chgBit(oldp+128,(((5U == (IData)(vlSelfRef.top__DOT__u2__DOT__op_type)) 
                                | ((0U == (IData)(vlSelfRef.top__DOT__u2__DOT__op_type)) 
                                   | ((1U == (IData)(vlSelfRef.top__DOT__u2__DOT__op_type)) 
                                      | (3U == (IData)(vlSelfRef.top__DOT__u2__DOT__op_type)))))));
        bufp->chgCData(oldp+129,((0x0000000fU & (IData)(vlSelfRef.top__DOT__u2__DOT__rs1))),4);
        bufp->chgCData(oldp+130,((0x0000000fU & (vlSelfRef.top__DOT__inst 
                                                 >> 0x00000014U))),4);
        bufp->chgBit(oldp+131,(vlSelfRef.top__DOT__M_ren));
        bufp->chgBit(oldp+132,(vlSelfRef.top__DOT__M_wen));
        bufp->chgCData(oldp+133,(vlSelfRef.top__DOT__M_wlen),2);
        bufp->chgCData(oldp+134,(vlSelfRef.top__DOT__M_rlen),2);
        bufp->chgCData(oldp+135,(vlSelfRef.top__DOT__op_encoded),8);
        bufp->chgIData(oldp+136,(vlSelfRef.top__DOT__imm),32);
        bufp->chgCData(oldp+137,((0x0000001fU & (vlSelfRef.top__DOT__inst 
                                                 >> 7U))),5);
        bufp->chgCData(oldp+138,(vlSelfRef.top__DOT__u2__DOT__op_type),3);
        bufp->chgCData(oldp+139,(vlSelfRef.top__DOT__u2__DOT__rs1),5);
        bufp->chgCData(oldp+140,((0x0000001fU & (vlSelfRef.top__DOT__inst 
                                                 >> 0x00000014U))),5);
        bufp->chgCData(oldp+141,((vlSelfRef.top__DOT__inst 
                                  >> 0x00000019U)),7);
        bufp->chgCData(oldp+142,((7U & (vlSelfRef.top__DOT__inst 
                                        >> 0x0000000cU))),3);
        bufp->chgCData(oldp+143,((0x0000007fU & vlSelfRef.top__DOT__inst)),7);
        bufp->chgWData(oldp+144,(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__lut),342);
        bufp->chgCData(oldp+155,(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__lut_out),8);
        bufp->chgBit(oldp+156,(vlSelfRef.top__DOT__u2__DOT__u0__DOT__u0__DOT__i0__DOT__hit));
        bufp->chgCData(oldp+157,(vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__lut_out),3);
        bufp->chgBit(oldp+158,(vlSelfRef.top__DOT__u2__DOT__u1__DOT__u0__DOT__i0__DOT__hit));
        bufp->chgCData(oldp+159,((0x0000001fU & (vlSelfRef.top__DOT__inst 
                                                 >> 0x0000000fU))),5);
        bufp->chgCData(oldp+160,(vlSelfRef.top__DOT__u2__DOT__u2__DOT__u0__DOT__i0__DOT__lut_out),5);
        bufp->chgBit(oldp+161,(vlSelfRef.top__DOT__u2__DOT__u2__DOT__u0__DOT__i0__DOT__hit));
        bufp->chgWData(oldp+162,(vlSelfRef.top__DOT__u2__DOT__u2__DOT__u1__DOT__i0__DOT__lut),175);
        bufp->chgQData(oldp+168,(vlSelfRef.top__DOT__u2__DOT__u2__DOT__u1__DOT__i0__DOT__pair_list[4]),35);
        bufp->chgQData(oldp+170,(vlSelfRef.top__DOT__u2__DOT__u2__DOT__u1__DOT__i0__DOT__pair_list[3]),35);
        bufp->chgQData(oldp+172,(vlSelfRef.top__DOT__u2__DOT__u2__DOT__u1__DOT__i0__DOT__pair_list[2]),35);
        bufp->chgQData(oldp+174,(vlSelfRef.top__DOT__u2__DOT__u2__DOT__u1__DOT__i0__DOT__pair_list[1]),35);
        bufp->chgQData(oldp+176,(vlSelfRef.top__DOT__u2__DOT__u2__DOT__u1__DOT__i0__DOT__pair_list[0]),35);
        bufp->chgIData(oldp+178,(vlSelfRef.top__DOT__u2__DOT__u2__DOT__u1__DOT__i0__DOT__data_list[4]),32);
        bufp->chgIData(oldp+179,(vlSelfRef.top__DOT__u2__DOT__u2__DOT__u1__DOT__i0__DOT__data_list[3]),32);
        bufp->chgIData(oldp+180,(vlSelfRef.top__DOT__u2__DOT__u2__DOT__u1__DOT__i0__DOT__data_list[2]),32);
        bufp->chgIData(oldp+181,(vlSelfRef.top__DOT__u2__DOT__u2__DOT__u1__DOT__i0__DOT__data_list[1]),32);
        bufp->chgIData(oldp+182,(vlSelfRef.top__DOT__u2__DOT__u2__DOT__u1__DOT__i0__DOT__data_list[0]),32);
        bufp->chgIData(oldp+183,(vlSelfRef.top__DOT__u2__DOT__u2__DOT__u1__DOT__i0__DOT__lut_out),32);
        bufp->chgBit(oldp+184,(vlSelfRef.top__DOT__u2__DOT__u2__DOT__u1__DOT__i0__DOT__hit));
        bufp->chgBit(oldp+185,(vlSelfRef.top__DOT__M_ren));
        bufp->chgBit(oldp+186,(vlSelfRef.top__DOT__u3__DOT__u0__DOT__i0__DOT__lut_out));
        bufp->chgBit(oldp+187,(vlSelfRef.top__DOT__u3__DOT__u0__DOT__i0__DOT__hit));
        bufp->chgCData(oldp+188,(vlSelfRef.top__DOT__u3__DOT__u2__DOT__i0__DOT__lut_out),2);
        bufp->chgBit(oldp+189,(vlSelfRef.top__DOT__u3__DOT__u2__DOT__i0__DOT__hit));
        bufp->chgBit(oldp+190,(vlSelfRef.top__DOT__M_wen));
        bufp->chgBit(oldp+191,(vlSelfRef.top__DOT__u3__DOT__u3__DOT__i0__DOT__lut_out));
        bufp->chgBit(oldp+192,(vlSelfRef.top__DOT__u3__DOT__u3__DOT__i0__DOT__hit));
        bufp->chgCData(oldp+193,(vlSelfRef.top__DOT__u3__DOT__u6__DOT__i0__DOT__lut_out),2);
        bufp->chgBit(oldp+194,(vlSelfRef.top__DOT__u3__DOT__u6__DOT__i0__DOT__hit));
        bufp->chgBit(oldp+195,(vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__hit));
        bufp->chgIData(oldp+196,(vlSelfRef.top__DOT__u5__DOT__rlen_num),32);
        bufp->chgIData(oldp+197,(vlSelfRef.top__DOT__u5__DOT__wlen_num),32);
        bufp->chgIData(oldp+198,(vlSelfRef.top__DOT__u5__DOT__u0__DOT__i0__DOT__lut_out),32);
        bufp->chgBit(oldp+199,(vlSelfRef.top__DOT__u5__DOT__u0__DOT__i0__DOT__hit));
        bufp->chgIData(oldp+200,(vlSelfRef.top__DOT__u5__DOT__u1__DOT__i0__DOT__lut_out),32);
        bufp->chgBit(oldp+201,(vlSelfRef.top__DOT__u5__DOT__u1__DOT__i0__DOT__hit));
    }
    if (VL_UNLIKELY((((vlSelfRef.__Vm_traceActivity[1U] 
                       | vlSelfRef.__Vm_traceActivity[3U]) 
                      | vlSelfRef.__Vm_traceActivity[4U])))) {
        bufp->chgIData(oldp+202,(vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__data_list[26]),32);
        bufp->chgIData(oldp+203,(vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__data_list[25]),32);
        bufp->chgIData(oldp+204,(vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__data_list[24]),32);
        bufp->chgIData(oldp+205,(vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__data_list[23]),32);
        bufp->chgIData(oldp+206,(vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__data_list[22]),32);
        bufp->chgIData(oldp+207,(vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__data_list[21]),32);
        bufp->chgIData(oldp+208,(vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__data_list[20]),32);
        bufp->chgIData(oldp+209,(vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__data_list[19]),32);
        bufp->chgIData(oldp+210,(vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__data_list[18]),32);
        bufp->chgIData(oldp+211,(vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__data_list[17]),32);
        bufp->chgIData(oldp+212,(vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__data_list[16]),32);
        bufp->chgIData(oldp+213,(vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__data_list[15]),32);
        bufp->chgIData(oldp+214,(vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__data_list[14]),32);
        bufp->chgIData(oldp+215,(vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__data_list[13]),32);
        bufp->chgIData(oldp+216,(vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__data_list[12]),32);
        bufp->chgIData(oldp+217,(vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__data_list[11]),32);
        bufp->chgIData(oldp+218,(vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__data_list[10]),32);
        bufp->chgIData(oldp+219,(vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__data_list[9]),32);
        bufp->chgIData(oldp+220,(vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__data_list[8]),32);
        bufp->chgIData(oldp+221,(vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__data_list[7]),32);
        bufp->chgIData(oldp+222,(vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__data_list[6]),32);
        bufp->chgIData(oldp+223,(vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__data_list[5]),32);
        bufp->chgIData(oldp+224,(vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__data_list[4]),32);
        bufp->chgIData(oldp+225,(vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__data_list[3]),32);
        bufp->chgIData(oldp+226,(vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__data_list[2]),32);
        bufp->chgIData(oldp+227,(vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__data_list[1]),32);
        bufp->chgIData(oldp+228,(vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__data_list[0]),32);
        bufp->chgIData(oldp+229,(vlSelfRef.top__DOT__u3__DOT__u8__DOT__i0__DOT__data_list[7]),32);
        bufp->chgIData(oldp+230,(vlSelfRef.top__DOT__u3__DOT__u8__DOT__i0__DOT__data_list[6]),32);
        bufp->chgIData(oldp+231,(vlSelfRef.top__DOT__u3__DOT__u8__DOT__i0__DOT__data_list[5]),32);
        bufp->chgIData(oldp+232,(vlSelfRef.top__DOT__u3__DOT__u8__DOT__i0__DOT__data_list[4]),32);
        bufp->chgIData(oldp+233,(vlSelfRef.top__DOT__u3__DOT__u8__DOT__i0__DOT__data_list[3]),32);
        bufp->chgIData(oldp+234,(vlSelfRef.top__DOT__u3__DOT__u8__DOT__i0__DOT__data_list[2]),32);
        bufp->chgIData(oldp+235,(vlSelfRef.top__DOT__u3__DOT__u8__DOT__i0__DOT__data_list[1]),32);
        bufp->chgIData(oldp+236,(vlSelfRef.top__DOT__u3__DOT__u8__DOT__i0__DOT__data_list[0]),32);
    }
    if (VL_UNLIKELY(((vlSelfRef.__Vm_traceActivity[1U] 
                      | vlSelfRef.__Vm_traceActivity[4U])))) {
        bufp->chgIData(oldp+237,(vlSelfRef.top__DOT__dst),32);
        bufp->chgIData(oldp+238,(vlSelfRef.top__DOT__M_waddr),32);
        bufp->chgIData(oldp+239,(vlSelfRef.top__DOT__M_wdata),32);
        bufp->chgIData(oldp+240,(vlSelfRef.top__DOT__M_rdata),32);
        bufp->chgIData(oldp+241,(vlSelfRef.top__DOT__M_raddr),32);
        bufp->chgIData(oldp+242,(vlSelfRef.top__DOT__dnpc),32);
        bufp->chgWData(oldp+243,(vlSelfRef.top__DOT__u3__DOT__u1__DOT__i0__DOT__lut),200);
        bufp->chgQData(oldp+250,(vlSelfRef.top__DOT__u3__DOT__u1__DOT__i0__DOT__pair_list[4]),40);
        bufp->chgQData(oldp+252,(vlSelfRef.top__DOT__u3__DOT__u1__DOT__i0__DOT__pair_list[3]),40);
        bufp->chgQData(oldp+254,(vlSelfRef.top__DOT__u3__DOT__u1__DOT__i0__DOT__pair_list[2]),40);
        bufp->chgQData(oldp+256,(vlSelfRef.top__DOT__u3__DOT__u1__DOT__i0__DOT__pair_list[1]),40);
        bufp->chgQData(oldp+258,(vlSelfRef.top__DOT__u3__DOT__u1__DOT__i0__DOT__pair_list[0]),40);
        bufp->chgIData(oldp+260,(vlSelfRef.top__DOT__u3__DOT__u1__DOT__i0__DOT__data_list[4]),32);
        bufp->chgIData(oldp+261,(vlSelfRef.top__DOT__u3__DOT__u1__DOT__i0__DOT__data_list[3]),32);
        bufp->chgIData(oldp+262,(vlSelfRef.top__DOT__u3__DOT__u1__DOT__i0__DOT__data_list[2]),32);
        bufp->chgIData(oldp+263,(vlSelfRef.top__DOT__u3__DOT__u1__DOT__i0__DOT__data_list[1]),32);
        bufp->chgIData(oldp+264,(vlSelfRef.top__DOT__u3__DOT__u1__DOT__i0__DOT__data_list[0]),32);
        bufp->chgIData(oldp+265,(vlSelfRef.top__DOT__u3__DOT__u1__DOT__i0__DOT__lut_out),32);
        bufp->chgBit(oldp+266,(vlSelfRef.top__DOT__u3__DOT__u1__DOT__i0__DOT__hit));
        bufp->chgWData(oldp+267,(vlSelfRef.top__DOT__u3__DOT__u4__DOT__i0__DOT__lut),120);
        bufp->chgQData(oldp+271,(vlSelfRef.top__DOT__u3__DOT__u4__DOT__i0__DOT__pair_list[2]),40);
        bufp->chgQData(oldp+273,(vlSelfRef.top__DOT__u3__DOT__u4__DOT__i0__DOT__pair_list[1]),40);
        bufp->chgQData(oldp+275,(vlSelfRef.top__DOT__u3__DOT__u4__DOT__i0__DOT__pair_list[0]),40);
        bufp->chgIData(oldp+277,(vlSelfRef.top__DOT__u3__DOT__u4__DOT__i0__DOT__data_list[2]),32);
        bufp->chgIData(oldp+278,(vlSelfRef.top__DOT__u3__DOT__u4__DOT__i0__DOT__data_list[1]),32);
        bufp->chgIData(oldp+279,(vlSelfRef.top__DOT__u3__DOT__u4__DOT__i0__DOT__data_list[0]),32);
        bufp->chgIData(oldp+280,(vlSelfRef.top__DOT__u3__DOT__u4__DOT__i0__DOT__lut_out),32);
        bufp->chgBit(oldp+281,(vlSelfRef.top__DOT__u3__DOT__u4__DOT__i0__DOT__hit));
        bufp->chgWData(oldp+282,(vlSelfRef.top__DOT__u3__DOT__u5__DOT__i0__DOT__lut),120);
        bufp->chgQData(oldp+286,(vlSelfRef.top__DOT__u3__DOT__u5__DOT__i0__DOT__pair_list[2]),40);
        bufp->chgQData(oldp+288,(vlSelfRef.top__DOT__u3__DOT__u5__DOT__i0__DOT__pair_list[1]),40);
        bufp->chgQData(oldp+290,(vlSelfRef.top__DOT__u3__DOT__u5__DOT__i0__DOT__pair_list[0]),40);
        bufp->chgIData(oldp+292,(vlSelfRef.top__DOT__u3__DOT__u5__DOT__i0__DOT__data_list[2]),32);
        bufp->chgIData(oldp+293,(vlSelfRef.top__DOT__u3__DOT__u5__DOT__i0__DOT__data_list[1]),32);
        bufp->chgIData(oldp+294,(vlSelfRef.top__DOT__u3__DOT__u5__DOT__i0__DOT__data_list[0]),32);
        bufp->chgIData(oldp+295,(vlSelfRef.top__DOT__u3__DOT__u5__DOT__i0__DOT__lut_out),32);
        bufp->chgBit(oldp+296,(vlSelfRef.top__DOT__u3__DOT__u5__DOT__i0__DOT__hit));
        bufp->chgWData(oldp+297,(vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__lut),1080);
        bufp->chgQData(oldp+331,(vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__pair_list[26]),40);
        bufp->chgQData(oldp+333,(vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__pair_list[25]),40);
        bufp->chgQData(oldp+335,(vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__pair_list[24]),40);
        bufp->chgQData(oldp+337,(vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__pair_list[23]),40);
        bufp->chgQData(oldp+339,(vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__pair_list[22]),40);
        bufp->chgQData(oldp+341,(vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__pair_list[21]),40);
        bufp->chgQData(oldp+343,(vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__pair_list[20]),40);
        bufp->chgQData(oldp+345,(vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__pair_list[19]),40);
        bufp->chgQData(oldp+347,(vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__pair_list[18]),40);
        bufp->chgQData(oldp+349,(vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__pair_list[17]),40);
        bufp->chgQData(oldp+351,(vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__pair_list[16]),40);
        bufp->chgQData(oldp+353,(vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__pair_list[15]),40);
        bufp->chgQData(oldp+355,(vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__pair_list[14]),40);
        bufp->chgQData(oldp+357,(vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__pair_list[13]),40);
        bufp->chgQData(oldp+359,(vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__pair_list[12]),40);
        bufp->chgQData(oldp+361,(vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__pair_list[11]),40);
        bufp->chgQData(oldp+363,(vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__pair_list[10]),40);
        bufp->chgQData(oldp+365,(vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__pair_list[9]),40);
        bufp->chgQData(oldp+367,(vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__pair_list[8]),40);
        bufp->chgQData(oldp+369,(vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__pair_list[7]),40);
        bufp->chgQData(oldp+371,(vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__pair_list[6]),40);
        bufp->chgQData(oldp+373,(vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__pair_list[5]),40);
        bufp->chgQData(oldp+375,(vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__pair_list[4]),40);
        bufp->chgQData(oldp+377,(vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__pair_list[3]),40);
        bufp->chgQData(oldp+379,(vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__pair_list[2]),40);
        bufp->chgQData(oldp+381,(vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__pair_list[1]),40);
        bufp->chgQData(oldp+383,(vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__pair_list[0]),40);
        bufp->chgIData(oldp+385,(vlSelfRef.top__DOT__u3__DOT__u7__DOT__i0__DOT__lut_out),32);
        bufp->chgWData(oldp+386,(vlSelfRef.top__DOT__u3__DOT__u8__DOT__i0__DOT__lut),320);
        bufp->chgQData(oldp+396,(vlSelfRef.top__DOT__u3__DOT__u8__DOT__i0__DOT__pair_list[7]),40);
        bufp->chgQData(oldp+398,(vlSelfRef.top__DOT__u3__DOT__u8__DOT__i0__DOT__pair_list[6]),40);
        bufp->chgQData(oldp+400,(vlSelfRef.top__DOT__u3__DOT__u8__DOT__i0__DOT__pair_list[5]),40);
        bufp->chgQData(oldp+402,(vlSelfRef.top__DOT__u3__DOT__u8__DOT__i0__DOT__pair_list[4]),40);
        bufp->chgQData(oldp+404,(vlSelfRef.top__DOT__u3__DOT__u8__DOT__i0__DOT__pair_list[3]),40);
        bufp->chgQData(oldp+406,(vlSelfRef.top__DOT__u3__DOT__u8__DOT__i0__DOT__pair_list[2]),40);
        bufp->chgQData(oldp+408,(vlSelfRef.top__DOT__u3__DOT__u8__DOT__i0__DOT__pair_list[1]),40);
        bufp->chgQData(oldp+410,(vlSelfRef.top__DOT__u3__DOT__u8__DOT__i0__DOT__pair_list[0]),40);
        bufp->chgIData(oldp+412,(vlSelfRef.top__DOT__u3__DOT__u8__DOT__i0__DOT__lut_out),32);
        bufp->chgBit(oldp+413,(vlSelfRef.top__DOT__u3__DOT__u8__DOT__i0__DOT__hit));
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[2U]))) {
        bufp->chgIData(oldp+414,(vlSelfRef.top__DOT__u0__DOT__rf[15]),32);
        bufp->chgIData(oldp+415,(vlSelfRef.top__DOT__u0__DOT__rf[14]),32);
        bufp->chgIData(oldp+416,(vlSelfRef.top__DOT__u0__DOT__rf[13]),32);
        bufp->chgIData(oldp+417,(vlSelfRef.top__DOT__u0__DOT__rf[12]),32);
        bufp->chgIData(oldp+418,(vlSelfRef.top__DOT__u0__DOT__rf[11]),32);
        bufp->chgIData(oldp+419,(vlSelfRef.top__DOT__u0__DOT__rf[10]),32);
        bufp->chgIData(oldp+420,(vlSelfRef.top__DOT__u0__DOT__rf[9]),32);
        bufp->chgIData(oldp+421,(vlSelfRef.top__DOT__u0__DOT__rf[8]),32);
        bufp->chgIData(oldp+422,(vlSelfRef.top__DOT__u0__DOT__rf[7]),32);
        bufp->chgIData(oldp+423,(vlSelfRef.top__DOT__u0__DOT__rf[6]),32);
        bufp->chgIData(oldp+424,(vlSelfRef.top__DOT__u0__DOT__rf[5]),32);
        bufp->chgIData(oldp+425,(vlSelfRef.top__DOT__u0__DOT__rf[4]),32);
        bufp->chgIData(oldp+426,(vlSelfRef.top__DOT__u0__DOT__rf[3]),32);
        bufp->chgIData(oldp+427,(vlSelfRef.top__DOT__u0__DOT__rf[2]),32);
        bufp->chgIData(oldp+428,(vlSelfRef.top__DOT__u0__DOT__rf[1]),32);
        bufp->chgIData(oldp+429,(vlSelfRef.top__DOT__u0__DOT__rf[0]),32);
    }
    bufp->chgBit(oldp+430,(vlSelfRef.clk));
    bufp->chgBit(oldp+431,(vlSelfRef.rst_pc));
    bufp->chgBit(oldp+432,(vlSelfRef.wen_pc));
    bufp->chgIData(oldp+433,(vlSelfRef.d_init_pc),32);
    bufp->chgIData(oldp+434,(vlSelfRef.top__DOT__pc),32);
    bufp->chgIData(oldp+435,(vlSelfRef.top__DOT__u0__DOT__rf
                             [(0x0000000fU & (IData)(vlSelfRef.top__DOT__u2__DOT__rs1))]),32);
    bufp->chgIData(oldp+436,(vlSelfRef.top__DOT__u0__DOT__rf
                             [(0x0000000fU & (vlSelfRef.top__DOT__inst 
                                              >> 0x00000014U))]),32);
    bufp->chgIData(oldp+437,(((IData)(4U) + vlSelfRef.top__DOT__pc)),32);
}

void Vtop___024root__trace_chg_dtype____0(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<SData/*12:0*/, 1>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_chg_dtype____0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode +  offset);
    bufp->chgSData(oldp+0,(__VdtypeVar[0]),13);
}

void Vtop___024root__trace_chg_dtype____1(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<CData/*7:0*/, 1>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_chg_dtype____1\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode +  offset);
    bufp->chgCData(oldp+0,(__VdtypeVar[0]),8);
}

void Vtop___024root__trace_chg_dtype____2(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<CData/*4:0*/, 1>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_chg_dtype____2\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode +  offset);
    bufp->chgCData(oldp+0,(__VdtypeVar[0]),5);
}

void Vtop___024root__trace_chg_dtype____3(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<CData/*2:0*/, 5>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_chg_dtype____3\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode +  offset);
    bufp->chgCData(oldp+0,(__VdtypeVar[4]),3);
    bufp->chgCData(oldp+1,(__VdtypeVar[3]),3);
    bufp->chgCData(oldp+2,(__VdtypeVar[2]),3);
    bufp->chgCData(oldp+3,(__VdtypeVar[1]),3);
    bufp->chgCData(oldp+4,(__VdtypeVar[0]),3);
}

void Vtop___024root__trace_chg_dtype____4(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<SData/*8:0*/, 5>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_chg_dtype____4\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode +  offset);
    bufp->chgSData(oldp+0,(__VdtypeVar[4]),9);
    bufp->chgSData(oldp+1,(__VdtypeVar[3]),9);
    bufp->chgSData(oldp+2,(__VdtypeVar[2]),9);
    bufp->chgSData(oldp+3,(__VdtypeVar[1]),9);
    bufp->chgSData(oldp+4,(__VdtypeVar[0]),9);
}

void Vtop___024root__trace_chg_dtype____5(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<CData/*7:0*/, 5>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_chg_dtype____5\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode +  offset);
    bufp->chgCData(oldp+0,(__VdtypeVar[4]),8);
    bufp->chgCData(oldp+1,(__VdtypeVar[3]),8);
    bufp->chgCData(oldp+2,(__VdtypeVar[2]),8);
    bufp->chgCData(oldp+3,(__VdtypeVar[1]),8);
    bufp->chgCData(oldp+4,(__VdtypeVar[0]),8);
}

void Vtop___024root__trace_chg_dtype____6(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<CData/*0:0*/, 5>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_chg_dtype____6\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode +  offset);
    bufp->chgBit(oldp+0,(__VdtypeVar[4]));
    bufp->chgBit(oldp+1,(__VdtypeVar[3]));
    bufp->chgBit(oldp+2,(__VdtypeVar[2]));
    bufp->chgBit(oldp+3,(__VdtypeVar[1]));
    bufp->chgBit(oldp+4,(__VdtypeVar[0]));
}

void Vtop___024root__trace_chg_dtype____7(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<CData/*7:0*/, 5>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_chg_dtype____7\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode +  offset);
    bufp->chgCData(oldp+0,(__VdtypeVar[4]),8);
    bufp->chgCData(oldp+1,(__VdtypeVar[3]),8);
    bufp->chgCData(oldp+2,(__VdtypeVar[2]),8);
    bufp->chgCData(oldp+3,(__VdtypeVar[1]),8);
    bufp->chgCData(oldp+4,(__VdtypeVar[0]),8);
}

void Vtop___024root__trace_chg_dtype____8(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<SData/*9:0*/, 5>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_chg_dtype____8\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode +  offset);
    bufp->chgSData(oldp+0,(__VdtypeVar[4]),10);
    bufp->chgSData(oldp+1,(__VdtypeVar[3]),10);
    bufp->chgSData(oldp+2,(__VdtypeVar[2]),10);
    bufp->chgSData(oldp+3,(__VdtypeVar[1]),10);
    bufp->chgSData(oldp+4,(__VdtypeVar[0]),10);
}

void Vtop___024root__trace_chg_dtype____9(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<CData/*7:0*/, 5>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_chg_dtype____9\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode +  offset);
    bufp->chgCData(oldp+0,(__VdtypeVar[4]),8);
    bufp->chgCData(oldp+1,(__VdtypeVar[3]),8);
    bufp->chgCData(oldp+2,(__VdtypeVar[2]),8);
    bufp->chgCData(oldp+3,(__VdtypeVar[1]),8);
    bufp->chgCData(oldp+4,(__VdtypeVar[0]),8);
}

void Vtop___024root__trace_chg_dtype____10(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<CData/*1:0*/, 5>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_chg_dtype____10\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode +  offset);
    bufp->chgCData(oldp+0,(__VdtypeVar[4]),2);
    bufp->chgCData(oldp+1,(__VdtypeVar[3]),2);
    bufp->chgCData(oldp+2,(__VdtypeVar[2]),2);
    bufp->chgCData(oldp+3,(__VdtypeVar[1]),2);
    bufp->chgCData(oldp+4,(__VdtypeVar[0]),2);
}

void Vtop___024root__trace_chg_dtype____11(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<SData/*8:0*/, 3>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_chg_dtype____11\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode +  offset);
    bufp->chgSData(oldp+0,(__VdtypeVar[2]),9);
    bufp->chgSData(oldp+1,(__VdtypeVar[1]),9);
    bufp->chgSData(oldp+2,(__VdtypeVar[0]),9);
}

void Vtop___024root__trace_chg_dtype____12(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<CData/*7:0*/, 3>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_chg_dtype____12\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode +  offset);
    bufp->chgCData(oldp+0,(__VdtypeVar[2]),8);
    bufp->chgCData(oldp+1,(__VdtypeVar[1]),8);
    bufp->chgCData(oldp+2,(__VdtypeVar[0]),8);
}

void Vtop___024root__trace_chg_dtype____13(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<CData/*0:0*/, 3>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_chg_dtype____13\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode +  offset);
    bufp->chgBit(oldp+0,(__VdtypeVar[2]));
    bufp->chgBit(oldp+1,(__VdtypeVar[1]));
    bufp->chgBit(oldp+2,(__VdtypeVar[0]));
}

void Vtop___024root__trace_chg_dtype____14(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<CData/*7:0*/, 3>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_chg_dtype____14\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode +  offset);
    bufp->chgCData(oldp+0,(__VdtypeVar[2]),8);
    bufp->chgCData(oldp+1,(__VdtypeVar[1]),8);
    bufp->chgCData(oldp+2,(__VdtypeVar[0]),8);
}

void Vtop___024root__trace_chg_dtype____15(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<SData/*9:0*/, 3>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_chg_dtype____15\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode +  offset);
    bufp->chgSData(oldp+0,(__VdtypeVar[2]),10);
    bufp->chgSData(oldp+1,(__VdtypeVar[1]),10);
    bufp->chgSData(oldp+2,(__VdtypeVar[0]),10);
}

void Vtop___024root__trace_chg_dtype____16(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<CData/*7:0*/, 3>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_chg_dtype____16\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode +  offset);
    bufp->chgCData(oldp+0,(__VdtypeVar[2]),8);
    bufp->chgCData(oldp+1,(__VdtypeVar[1]),8);
    bufp->chgCData(oldp+2,(__VdtypeVar[0]),8);
}

void Vtop___024root__trace_chg_dtype____17(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<CData/*1:0*/, 3>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_chg_dtype____17\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode +  offset);
    bufp->chgCData(oldp+0,(__VdtypeVar[2]),2);
    bufp->chgCData(oldp+1,(__VdtypeVar[1]),2);
    bufp->chgCData(oldp+2,(__VdtypeVar[0]),2);
}

void Vtop___024root__trace_chg_dtype____18(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<CData/*7:0*/, 27>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_chg_dtype____18\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode +  offset);
    bufp->chgCData(oldp+0,(__VdtypeVar[26]),8);
    bufp->chgCData(oldp+1,(__VdtypeVar[25]),8);
    bufp->chgCData(oldp+2,(__VdtypeVar[24]),8);
    bufp->chgCData(oldp+3,(__VdtypeVar[23]),8);
    bufp->chgCData(oldp+4,(__VdtypeVar[22]),8);
    bufp->chgCData(oldp+5,(__VdtypeVar[21]),8);
    bufp->chgCData(oldp+6,(__VdtypeVar[20]),8);
    bufp->chgCData(oldp+7,(__VdtypeVar[19]),8);
    bufp->chgCData(oldp+8,(__VdtypeVar[18]),8);
    bufp->chgCData(oldp+9,(__VdtypeVar[17]),8);
    bufp->chgCData(oldp+10,(__VdtypeVar[16]),8);
    bufp->chgCData(oldp+11,(__VdtypeVar[15]),8);
    bufp->chgCData(oldp+12,(__VdtypeVar[14]),8);
    bufp->chgCData(oldp+13,(__VdtypeVar[13]),8);
    bufp->chgCData(oldp+14,(__VdtypeVar[12]),8);
    bufp->chgCData(oldp+15,(__VdtypeVar[11]),8);
    bufp->chgCData(oldp+16,(__VdtypeVar[10]),8);
    bufp->chgCData(oldp+17,(__VdtypeVar[9]),8);
    bufp->chgCData(oldp+18,(__VdtypeVar[8]),8);
    bufp->chgCData(oldp+19,(__VdtypeVar[7]),8);
    bufp->chgCData(oldp+20,(__VdtypeVar[6]),8);
    bufp->chgCData(oldp+21,(__VdtypeVar[5]),8);
    bufp->chgCData(oldp+22,(__VdtypeVar[4]),8);
    bufp->chgCData(oldp+23,(__VdtypeVar[3]),8);
    bufp->chgCData(oldp+24,(__VdtypeVar[2]),8);
    bufp->chgCData(oldp+25,(__VdtypeVar[1]),8);
    bufp->chgCData(oldp+26,(__VdtypeVar[0]),8);
}

void Vtop___024root__trace_chg_dtype____19(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<CData/*7:0*/, 8>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_chg_dtype____19\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode +  offset);
    bufp->chgCData(oldp+0,(__VdtypeVar[7]),8);
    bufp->chgCData(oldp+1,(__VdtypeVar[6]),8);
    bufp->chgCData(oldp+2,(__VdtypeVar[5]),8);
    bufp->chgCData(oldp+3,(__VdtypeVar[4]),8);
    bufp->chgCData(oldp+4,(__VdtypeVar[3]),8);
    bufp->chgCData(oldp+5,(__VdtypeVar[2]),8);
    bufp->chgCData(oldp+6,(__VdtypeVar[1]),8);
    bufp->chgCData(oldp+7,(__VdtypeVar[0]),8);
}

void Vtop___024root__trace_chg_dtype____20(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<QData/*33:0*/, 3>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_chg_dtype____20\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode +  offset);
    bufp->chgQData(oldp+0,(__VdtypeVar[2]),34);
    bufp->chgQData(oldp+2,(__VdtypeVar[1]),34);
    bufp->chgQData(oldp+4,(__VdtypeVar[0]),34);
}

void Vtop___024root__trace_chg_dtype____21(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<CData/*1:0*/, 3>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_chg_dtype____21\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode +  offset);
    bufp->chgCData(oldp+0,(__VdtypeVar[2]),2);
    bufp->chgCData(oldp+1,(__VdtypeVar[1]),2);
    bufp->chgCData(oldp+2,(__VdtypeVar[0]),2);
}

void Vtop___024root__trace_chg_dtype____22(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<IData/*31:0*/, 3>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_chg_dtype____22\n"); );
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
