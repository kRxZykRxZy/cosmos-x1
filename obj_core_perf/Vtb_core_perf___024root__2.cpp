// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_core_perf.h for the primary calling header

#include "Vtb_core_perf__pch.h"

extern const VlWide<8>/*255:0*/ Vtb_core_perf__ConstPool__CONST_hdc5339a4_0;

void Vtb_core_perf___024root___eval_initial__TOP__Vtiming__0__2(Vtb_core_perf___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core_perf___024root___eval_initial__TOP__Vtiming__0__2\n"); );
    Vtb_core_perf__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    SData/*31:0*/ __VExpandSel_Lsb_1;
    SData/*31:0*/ __VExpandSel_Lsb_2;
    SData/*31:0*/ __VExpandSel_Lsb_3;
    SData/*31:0*/ __VExpandSel_Lsb_4;
    SData/*31:0*/ __VExpandSel_Lsb_5;
    SData/*31:0*/ __VExpandSel_Lsb_6;
    SData/*31:0*/ __VExpandSel_Lsb_7;
    SData/*31:0*/ __VExpandSel_Lsb_8;
    SData/*31:0*/ __VExpandSel_Lsb_9;
    // Body
    while (VL_GTS_III(32, 0x00000020U, vlSelfRef.tb_core_perf__DOT__c)) {
        vlSelfRef.tb_core_perf__DOT__expected = 0U;
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[16U][0U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[0U][(0x0000001fU 
                                                  & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[16U][1U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[1U][(0x0000001fU 
                                                  & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[16U][2U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[2U][(0x0000001fU 
                                                  & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[16U][3U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[3U][(0x0000001fU 
                                                  & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[16U][4U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[4U][(0x0000001fU 
                                                  & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[16U][5U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[5U][(0x0000001fU 
                                                  & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[16U][6U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[6U][(0x0000001fU 
                                                  & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[16U][7U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[7U][(0x0000001fU 
                                                  & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[16U][8U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[8U][(0x0000001fU 
                                                  & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[16U][9U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[9U][(0x0000001fU 
                                                  & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[16U][10U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[10U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[16U][11U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[11U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[16U][12U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[12U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[16U][13U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[13U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[16U][14U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[14U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[16U][15U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[15U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[16U][16U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[16U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[16U][17U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[17U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[16U][18U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[18U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[16U][19U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[19U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[16U][20U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[20U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[16U][21U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[21U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[16U][22U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[22U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[16U][23U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[23U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[16U][24U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[24U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[16U][25U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[25U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[16U][26U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[26U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[16U][27U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[27U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[16U][28U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[28U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[16U][29U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[29U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[16U][30U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[30U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[16U][31U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[31U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        __VExpandSel_Lsb_1 = (0x00007fffU & VL_MULS_III(32, (IData)(0x00000020U), 
                                                        ((IData)(0x00000200U) 
                                                         + vlSelfRef.tb_core_perf__DOT__c)));
        vlSelfRef.tb_core_perf__DOT__got = (((0U == 
                                              (0x0000001fU 
                                               & VL_MULS_III(32, (IData)(0x00000020U), 
                                                             ((IData)(0x00000200U) 
                                                              + vlSelfRef.tb_core_perf__DOT__c))))
                                              ? 0U : 
                                             (vlSelfRef.tb_core_perf__DOT__c_out
                                              [(((IData)(0x0000001fU) 
                                                 + __VExpandSel_Lsb_1) 
                                                >> 5U)] 
                                              << ((IData)(0x00000020U) 
                                                  - 
                                                  (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(0x00000020U), 
                                                                 ((IData)(0x00000200U) 
                                                                  + vlSelfRef.tb_core_perf__DOT__c)))))) 
                                            | (vlSelfRef.tb_core_perf__DOT__c_out
                                               [(__VExpandSel_Lsb_1 
                                                 >> 5U)] 
                                               >> (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(0x00000020U), 
                                                                 ((IData)(0x00000200U) 
                                                                  + vlSelfRef.tb_core_perf__DOT__c)))));
        if (VL_UNLIKELY(((vlSelfRef.tb_core_perf__DOT__got 
                          != vlSelfRef.tb_core_perf__DOT__expected)))) {
            VL_WRITEF_NX("[%0t] %%Fatal: tb_core_perf.sv:137: Assertion failed in %m: Core GEMM mismatch C[16][%0d]: got=%0d expected=%0d\n",6, 'M',vlSymsp->name(),"tb_core_perf", 'T',-9
                         , '#',64,VL_TIME_UNITED_Q(1000)
                         , '~',32,vlSelfRef.tb_core_perf__DOT__c
                         , '~',32,vlSelfRef.tb_core_perf__DOT__got
                         , '~',32,vlSelfRef.tb_core_perf__DOT__expected);
            VL_STOP_MT("sim\\testbenches\\tb_core_perf.sv", 137, "", false);
        }
        vlSelfRef.tb_core_perf__DOT__c = ((IData)(1U) 
                                          + vlSelfRef.tb_core_perf__DOT__c);
    }
    vlSelfRef.tb_core_perf__DOT__r = 0x00000011U;
    vlSelfRef.tb_core_perf__DOT__c = 0U;
    while (VL_GTS_III(32, 0x00000020U, vlSelfRef.tb_core_perf__DOT__c)) {
        vlSelfRef.tb_core_perf__DOT__expected = 0U;
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[17U][0U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[0U][(0x0000001fU 
                                                  & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[17U][1U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[1U][(0x0000001fU 
                                                  & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[17U][2U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[2U][(0x0000001fU 
                                                  & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[17U][3U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[3U][(0x0000001fU 
                                                  & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[17U][4U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[4U][(0x0000001fU 
                                                  & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[17U][5U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[5U][(0x0000001fU 
                                                  & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[17U][6U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[6U][(0x0000001fU 
                                                  & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[17U][7U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[7U][(0x0000001fU 
                                                  & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[17U][8U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[8U][(0x0000001fU 
                                                  & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[17U][9U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[9U][(0x0000001fU 
                                                  & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[17U][10U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[10U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[17U][11U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[11U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[17U][12U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[12U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[17U][13U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[13U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[17U][14U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[14U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[17U][15U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[15U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[17U][16U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[16U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[17U][17U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[17U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[17U][18U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[18U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[17U][19U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[19U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[17U][20U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[20U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[17U][21U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[21U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[17U][22U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[22U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[17U][23U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[23U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[17U][24U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[24U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[17U][25U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[25U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[17U][26U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[26U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[17U][27U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[27U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[17U][28U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[28U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[17U][29U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[29U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[17U][30U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[30U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[17U][31U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[31U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        __VExpandSel_Lsb_2 = (0x00007fffU & VL_MULS_III(32, (IData)(0x00000020U), 
                                                        ((IData)(0x00000220U) 
                                                         + vlSelfRef.tb_core_perf__DOT__c)));
        vlSelfRef.tb_core_perf__DOT__got = (((0U == 
                                              (0x0000001fU 
                                               & VL_MULS_III(32, (IData)(0x00000020U), 
                                                             ((IData)(0x00000220U) 
                                                              + vlSelfRef.tb_core_perf__DOT__c))))
                                              ? 0U : 
                                             (vlSelfRef.tb_core_perf__DOT__c_out
                                              [(((IData)(0x0000001fU) 
                                                 + __VExpandSel_Lsb_2) 
                                                >> 5U)] 
                                              << ((IData)(0x00000020U) 
                                                  - 
                                                  (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(0x00000020U), 
                                                                 ((IData)(0x00000220U) 
                                                                  + vlSelfRef.tb_core_perf__DOT__c)))))) 
                                            | (vlSelfRef.tb_core_perf__DOT__c_out
                                               [(__VExpandSel_Lsb_2 
                                                 >> 5U)] 
                                               >> (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(0x00000020U), 
                                                                 ((IData)(0x00000220U) 
                                                                  + vlSelfRef.tb_core_perf__DOT__c)))));
        if (VL_UNLIKELY(((vlSelfRef.tb_core_perf__DOT__got 
                          != vlSelfRef.tb_core_perf__DOT__expected)))) {
            VL_WRITEF_NX("[%0t] %%Fatal: tb_core_perf.sv:137: Assertion failed in %m: Core GEMM mismatch C[17][%0d]: got=%0d expected=%0d\n",6, 'M',vlSymsp->name(),"tb_core_perf", 'T',-9
                         , '#',64,VL_TIME_UNITED_Q(1000)
                         , '~',32,vlSelfRef.tb_core_perf__DOT__c
                         , '~',32,vlSelfRef.tb_core_perf__DOT__got
                         , '~',32,vlSelfRef.tb_core_perf__DOT__expected);
            VL_STOP_MT("sim\\testbenches\\tb_core_perf.sv", 137, "", false);
        }
        vlSelfRef.tb_core_perf__DOT__c = ((IData)(1U) 
                                          + vlSelfRef.tb_core_perf__DOT__c);
    }
    vlSelfRef.tb_core_perf__DOT__r = 0x00000012U;
    vlSelfRef.tb_core_perf__DOT__c = 0U;
    while (VL_GTS_III(32, 0x00000020U, vlSelfRef.tb_core_perf__DOT__c)) {
        vlSelfRef.tb_core_perf__DOT__expected = 0U;
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[18U][0U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[0U][(0x0000001fU 
                                                  & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[18U][1U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[1U][(0x0000001fU 
                                                  & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[18U][2U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[2U][(0x0000001fU 
                                                  & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[18U][3U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[3U][(0x0000001fU 
                                                  & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[18U][4U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[4U][(0x0000001fU 
                                                  & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[18U][5U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[5U][(0x0000001fU 
                                                  & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[18U][6U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[6U][(0x0000001fU 
                                                  & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[18U][7U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[7U][(0x0000001fU 
                                                  & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[18U][8U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[8U][(0x0000001fU 
                                                  & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[18U][9U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[9U][(0x0000001fU 
                                                  & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[18U][10U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[10U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[18U][11U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[11U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[18U][12U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[12U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[18U][13U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[13U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[18U][14U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[14U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[18U][15U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[15U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[18U][16U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[16U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[18U][17U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[17U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[18U][18U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[18U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[18U][19U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[19U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[18U][20U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[20U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[18U][21U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[21U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[18U][22U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[22U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[18U][23U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[23U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[18U][24U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[24U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[18U][25U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[25U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[18U][26U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[26U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[18U][27U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[27U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[18U][28U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[28U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[18U][29U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[29U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[18U][30U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[30U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[18U][31U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[31U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        __VExpandSel_Lsb_3 = (0x00007fffU & VL_MULS_III(32, (IData)(0x00000020U), 
                                                        ((IData)(0x00000240U) 
                                                         + vlSelfRef.tb_core_perf__DOT__c)));
        vlSelfRef.tb_core_perf__DOT__got = (((0U == 
                                              (0x0000001fU 
                                               & VL_MULS_III(32, (IData)(0x00000020U), 
                                                             ((IData)(0x00000240U) 
                                                              + vlSelfRef.tb_core_perf__DOT__c))))
                                              ? 0U : 
                                             (vlSelfRef.tb_core_perf__DOT__c_out
                                              [(((IData)(0x0000001fU) 
                                                 + __VExpandSel_Lsb_3) 
                                                >> 5U)] 
                                              << ((IData)(0x00000020U) 
                                                  - 
                                                  (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(0x00000020U), 
                                                                 ((IData)(0x00000240U) 
                                                                  + vlSelfRef.tb_core_perf__DOT__c)))))) 
                                            | (vlSelfRef.tb_core_perf__DOT__c_out
                                               [(__VExpandSel_Lsb_3 
                                                 >> 5U)] 
                                               >> (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(0x00000020U), 
                                                                 ((IData)(0x00000240U) 
                                                                  + vlSelfRef.tb_core_perf__DOT__c)))));
        if (VL_UNLIKELY(((vlSelfRef.tb_core_perf__DOT__got 
                          != vlSelfRef.tb_core_perf__DOT__expected)))) {
            VL_WRITEF_NX("[%0t] %%Fatal: tb_core_perf.sv:137: Assertion failed in %m: Core GEMM mismatch C[18][%0d]: got=%0d expected=%0d\n",6, 'M',vlSymsp->name(),"tb_core_perf", 'T',-9
                         , '#',64,VL_TIME_UNITED_Q(1000)
                         , '~',32,vlSelfRef.tb_core_perf__DOT__c
                         , '~',32,vlSelfRef.tb_core_perf__DOT__got
                         , '~',32,vlSelfRef.tb_core_perf__DOT__expected);
            VL_STOP_MT("sim\\testbenches\\tb_core_perf.sv", 137, "", false);
        }
        vlSelfRef.tb_core_perf__DOT__c = ((IData)(1U) 
                                          + vlSelfRef.tb_core_perf__DOT__c);
    }
    vlSelfRef.tb_core_perf__DOT__r = 0x00000013U;
    vlSelfRef.tb_core_perf__DOT__c = 0U;
    while (VL_GTS_III(32, 0x00000020U, vlSelfRef.tb_core_perf__DOT__c)) {
        vlSelfRef.tb_core_perf__DOT__expected = 0U;
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[19U][0U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[0U][(0x0000001fU 
                                                  & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[19U][1U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[1U][(0x0000001fU 
                                                  & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[19U][2U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[2U][(0x0000001fU 
                                                  & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[19U][3U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[3U][(0x0000001fU 
                                                  & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[19U][4U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[4U][(0x0000001fU 
                                                  & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[19U][5U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[5U][(0x0000001fU 
                                                  & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[19U][6U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[6U][(0x0000001fU 
                                                  & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[19U][7U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[7U][(0x0000001fU 
                                                  & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[19U][8U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[8U][(0x0000001fU 
                                                  & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[19U][9U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[9U][(0x0000001fU 
                                                  & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[19U][10U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[10U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[19U][11U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[11U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[19U][12U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[12U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[19U][13U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[13U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[19U][14U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[14U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[19U][15U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[15U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[19U][16U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[16U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[19U][17U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[17U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[19U][18U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[18U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[19U][19U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[19U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[19U][20U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[20U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[19U][21U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[21U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[19U][22U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[22U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[19U][23U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[23U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[19U][24U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[24U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[19U][25U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[25U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[19U][26U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[26U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[19U][27U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[27U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[19U][28U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[28U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[19U][29U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[29U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[19U][30U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[30U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[19U][31U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[31U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        __VExpandSel_Lsb_4 = (0x00007fffU & VL_MULS_III(32, (IData)(0x00000020U), 
                                                        ((IData)(0x00000260U) 
                                                         + vlSelfRef.tb_core_perf__DOT__c)));
        vlSelfRef.tb_core_perf__DOT__got = (((0U == 
                                              (0x0000001fU 
                                               & VL_MULS_III(32, (IData)(0x00000020U), 
                                                             ((IData)(0x00000260U) 
                                                              + vlSelfRef.tb_core_perf__DOT__c))))
                                              ? 0U : 
                                             (vlSelfRef.tb_core_perf__DOT__c_out
                                              [(((IData)(0x0000001fU) 
                                                 + __VExpandSel_Lsb_4) 
                                                >> 5U)] 
                                              << ((IData)(0x00000020U) 
                                                  - 
                                                  (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(0x00000020U), 
                                                                 ((IData)(0x00000260U) 
                                                                  + vlSelfRef.tb_core_perf__DOT__c)))))) 
                                            | (vlSelfRef.tb_core_perf__DOT__c_out
                                               [(__VExpandSel_Lsb_4 
                                                 >> 5U)] 
                                               >> (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(0x00000020U), 
                                                                 ((IData)(0x00000260U) 
                                                                  + vlSelfRef.tb_core_perf__DOT__c)))));
        if (VL_UNLIKELY(((vlSelfRef.tb_core_perf__DOT__got 
                          != vlSelfRef.tb_core_perf__DOT__expected)))) {
            VL_WRITEF_NX("[%0t] %%Fatal: tb_core_perf.sv:137: Assertion failed in %m: Core GEMM mismatch C[19][%0d]: got=%0d expected=%0d\n",6, 'M',vlSymsp->name(),"tb_core_perf", 'T',-9
                         , '#',64,VL_TIME_UNITED_Q(1000)
                         , '~',32,vlSelfRef.tb_core_perf__DOT__c
                         , '~',32,vlSelfRef.tb_core_perf__DOT__got
                         , '~',32,vlSelfRef.tb_core_perf__DOT__expected);
            VL_STOP_MT("sim\\testbenches\\tb_core_perf.sv", 137, "", false);
        }
        vlSelfRef.tb_core_perf__DOT__c = ((IData)(1U) 
                                          + vlSelfRef.tb_core_perf__DOT__c);
    }
    vlSelfRef.tb_core_perf__DOT__r = 0x00000014U;
    vlSelfRef.tb_core_perf__DOT__c = 0U;
    while (VL_GTS_III(32, 0x00000020U, vlSelfRef.tb_core_perf__DOT__c)) {
        vlSelfRef.tb_core_perf__DOT__expected = 0U;
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[20U][0U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[0U][(0x0000001fU 
                                                  & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[20U][1U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[1U][(0x0000001fU 
                                                  & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[20U][2U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[2U][(0x0000001fU 
                                                  & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[20U][3U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[3U][(0x0000001fU 
                                                  & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[20U][4U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[4U][(0x0000001fU 
                                                  & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[20U][5U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[5U][(0x0000001fU 
                                                  & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[20U][6U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[6U][(0x0000001fU 
                                                  & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[20U][7U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[7U][(0x0000001fU 
                                                  & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[20U][8U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[8U][(0x0000001fU 
                                                  & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[20U][9U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[9U][(0x0000001fU 
                                                  & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[20U][10U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[10U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[20U][11U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[11U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[20U][12U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[12U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[20U][13U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[13U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[20U][14U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[14U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[20U][15U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[15U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[20U][16U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[16U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[20U][17U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[17U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[20U][18U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[18U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[20U][19U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[19U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[20U][20U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[20U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[20U][21U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[21U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[20U][22U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[22U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[20U][23U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[23U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[20U][24U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[24U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[20U][25U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[25U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[20U][26U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[26U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[20U][27U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[27U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[20U][28U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[28U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[20U][29U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[29U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[20U][30U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[30U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[20U][31U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[31U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        __VExpandSel_Lsb_5 = (0x00007fffU & VL_MULS_III(32, (IData)(0x00000020U), 
                                                        ((IData)(0x00000280U) 
                                                         + vlSelfRef.tb_core_perf__DOT__c)));
        vlSelfRef.tb_core_perf__DOT__got = (((0U == 
                                              (0x0000001fU 
                                               & VL_MULS_III(32, (IData)(0x00000020U), 
                                                             ((IData)(0x00000280U) 
                                                              + vlSelfRef.tb_core_perf__DOT__c))))
                                              ? 0U : 
                                             (vlSelfRef.tb_core_perf__DOT__c_out
                                              [(((IData)(0x0000001fU) 
                                                 + __VExpandSel_Lsb_5) 
                                                >> 5U)] 
                                              << ((IData)(0x00000020U) 
                                                  - 
                                                  (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(0x00000020U), 
                                                                 ((IData)(0x00000280U) 
                                                                  + vlSelfRef.tb_core_perf__DOT__c)))))) 
                                            | (vlSelfRef.tb_core_perf__DOT__c_out
                                               [(__VExpandSel_Lsb_5 
                                                 >> 5U)] 
                                               >> (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(0x00000020U), 
                                                                 ((IData)(0x00000280U) 
                                                                  + vlSelfRef.tb_core_perf__DOT__c)))));
        if (VL_UNLIKELY(((vlSelfRef.tb_core_perf__DOT__got 
                          != vlSelfRef.tb_core_perf__DOT__expected)))) {
            VL_WRITEF_NX("[%0t] %%Fatal: tb_core_perf.sv:137: Assertion failed in %m: Core GEMM mismatch C[20][%0d]: got=%0d expected=%0d\n",6, 'M',vlSymsp->name(),"tb_core_perf", 'T',-9
                         , '#',64,VL_TIME_UNITED_Q(1000)
                         , '~',32,vlSelfRef.tb_core_perf__DOT__c
                         , '~',32,vlSelfRef.tb_core_perf__DOT__got
                         , '~',32,vlSelfRef.tb_core_perf__DOT__expected);
            VL_STOP_MT("sim\\testbenches\\tb_core_perf.sv", 137, "", false);
        }
        vlSelfRef.tb_core_perf__DOT__c = ((IData)(1U) 
                                          + vlSelfRef.tb_core_perf__DOT__c);
    }
    vlSelfRef.tb_core_perf__DOT__r = 0x00000015U;
    vlSelfRef.tb_core_perf__DOT__c = 0U;
    while (VL_GTS_III(32, 0x00000020U, vlSelfRef.tb_core_perf__DOT__c)) {
        vlSelfRef.tb_core_perf__DOT__expected = 0U;
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[21U][0U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[0U][(0x0000001fU 
                                                  & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[21U][1U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[1U][(0x0000001fU 
                                                  & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[21U][2U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[2U][(0x0000001fU 
                                                  & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[21U][3U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[3U][(0x0000001fU 
                                                  & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[21U][4U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[4U][(0x0000001fU 
                                                  & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[21U][5U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[5U][(0x0000001fU 
                                                  & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[21U][6U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[6U][(0x0000001fU 
                                                  & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[21U][7U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[7U][(0x0000001fU 
                                                  & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[21U][8U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[8U][(0x0000001fU 
                                                  & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[21U][9U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[9U][(0x0000001fU 
                                                  & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[21U][10U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[10U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[21U][11U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[11U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[21U][12U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[12U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[21U][13U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[13U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[21U][14U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[14U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[21U][15U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[15U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[21U][16U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[16U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[21U][17U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[17U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[21U][18U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[18U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[21U][19U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[19U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[21U][20U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[20U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[21U][21U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[21U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[21U][22U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[22U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[21U][23U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[23U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[21U][24U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[24U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[21U][25U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[25U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[21U][26U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[26U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[21U][27U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[27U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[21U][28U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[28U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[21U][29U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[29U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[21U][30U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[30U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[21U][31U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[31U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        __VExpandSel_Lsb_6 = (0x00007fffU & VL_MULS_III(32, (IData)(0x00000020U), 
                                                        ((IData)(0x000002a0U) 
                                                         + vlSelfRef.tb_core_perf__DOT__c)));
        vlSelfRef.tb_core_perf__DOT__got = (((0U == 
                                              (0x0000001fU 
                                               & VL_MULS_III(32, (IData)(0x00000020U), 
                                                             ((IData)(0x000002a0U) 
                                                              + vlSelfRef.tb_core_perf__DOT__c))))
                                              ? 0U : 
                                             (vlSelfRef.tb_core_perf__DOT__c_out
                                              [(((IData)(0x0000001fU) 
                                                 + __VExpandSel_Lsb_6) 
                                                >> 5U)] 
                                              << ((IData)(0x00000020U) 
                                                  - 
                                                  (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(0x00000020U), 
                                                                 ((IData)(0x000002a0U) 
                                                                  + vlSelfRef.tb_core_perf__DOT__c)))))) 
                                            | (vlSelfRef.tb_core_perf__DOT__c_out
                                               [(__VExpandSel_Lsb_6 
                                                 >> 5U)] 
                                               >> (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(0x00000020U), 
                                                                 ((IData)(0x000002a0U) 
                                                                  + vlSelfRef.tb_core_perf__DOT__c)))));
        if (VL_UNLIKELY(((vlSelfRef.tb_core_perf__DOT__got 
                          != vlSelfRef.tb_core_perf__DOT__expected)))) {
            VL_WRITEF_NX("[%0t] %%Fatal: tb_core_perf.sv:137: Assertion failed in %m: Core GEMM mismatch C[21][%0d]: got=%0d expected=%0d\n",6, 'M',vlSymsp->name(),"tb_core_perf", 'T',-9
                         , '#',64,VL_TIME_UNITED_Q(1000)
                         , '~',32,vlSelfRef.tb_core_perf__DOT__c
                         , '~',32,vlSelfRef.tb_core_perf__DOT__got
                         , '~',32,vlSelfRef.tb_core_perf__DOT__expected);
            VL_STOP_MT("sim\\testbenches\\tb_core_perf.sv", 137, "", false);
        }
        vlSelfRef.tb_core_perf__DOT__c = ((IData)(1U) 
                                          + vlSelfRef.tb_core_perf__DOT__c);
    }
    vlSelfRef.tb_core_perf__DOT__r = 0x00000016U;
    vlSelfRef.tb_core_perf__DOT__c = 0U;
    while (VL_GTS_III(32, 0x00000020U, vlSelfRef.tb_core_perf__DOT__c)) {
        vlSelfRef.tb_core_perf__DOT__expected = 0U;
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[22U][0U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[0U][(0x0000001fU 
                                                  & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[22U][1U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[1U][(0x0000001fU 
                                                  & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[22U][2U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[2U][(0x0000001fU 
                                                  & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[22U][3U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[3U][(0x0000001fU 
                                                  & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[22U][4U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[4U][(0x0000001fU 
                                                  & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[22U][5U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[5U][(0x0000001fU 
                                                  & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[22U][6U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[6U][(0x0000001fU 
                                                  & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[22U][7U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[7U][(0x0000001fU 
                                                  & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[22U][8U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[8U][(0x0000001fU 
                                                  & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[22U][9U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[9U][(0x0000001fU 
                                                  & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[22U][10U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[10U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[22U][11U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[11U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[22U][12U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[12U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[22U][13U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[13U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[22U][14U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[14U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[22U][15U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[15U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[22U][16U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[16U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[22U][17U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[17U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[22U][18U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[18U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[22U][19U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[19U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[22U][20U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[20U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[22U][21U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[21U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[22U][22U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[22U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[22U][23U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[23U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[22U][24U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[24U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[22U][25U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[25U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[22U][26U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[26U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[22U][27U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[27U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[22U][28U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[28U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[22U][29U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[29U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[22U][30U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[30U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[22U][31U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[31U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        __VExpandSel_Lsb_7 = (0x00007fffU & VL_MULS_III(32, (IData)(0x00000020U), 
                                                        ((IData)(0x000002c0U) 
                                                         + vlSelfRef.tb_core_perf__DOT__c)));
        vlSelfRef.tb_core_perf__DOT__got = (((0U == 
                                              (0x0000001fU 
                                               & VL_MULS_III(32, (IData)(0x00000020U), 
                                                             ((IData)(0x000002c0U) 
                                                              + vlSelfRef.tb_core_perf__DOT__c))))
                                              ? 0U : 
                                             (vlSelfRef.tb_core_perf__DOT__c_out
                                              [(((IData)(0x0000001fU) 
                                                 + __VExpandSel_Lsb_7) 
                                                >> 5U)] 
                                              << ((IData)(0x00000020U) 
                                                  - 
                                                  (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(0x00000020U), 
                                                                 ((IData)(0x000002c0U) 
                                                                  + vlSelfRef.tb_core_perf__DOT__c)))))) 
                                            | (vlSelfRef.tb_core_perf__DOT__c_out
                                               [(__VExpandSel_Lsb_7 
                                                 >> 5U)] 
                                               >> (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(0x00000020U), 
                                                                 ((IData)(0x000002c0U) 
                                                                  + vlSelfRef.tb_core_perf__DOT__c)))));
        if (VL_UNLIKELY(((vlSelfRef.tb_core_perf__DOT__got 
                          != vlSelfRef.tb_core_perf__DOT__expected)))) {
            VL_WRITEF_NX("[%0t] %%Fatal: tb_core_perf.sv:137: Assertion failed in %m: Core GEMM mismatch C[22][%0d]: got=%0d expected=%0d\n",6, 'M',vlSymsp->name(),"tb_core_perf", 'T',-9
                         , '#',64,VL_TIME_UNITED_Q(1000)
                         , '~',32,vlSelfRef.tb_core_perf__DOT__c
                         , '~',32,vlSelfRef.tb_core_perf__DOT__got
                         , '~',32,vlSelfRef.tb_core_perf__DOT__expected);
            VL_STOP_MT("sim\\testbenches\\tb_core_perf.sv", 137, "", false);
        }
        vlSelfRef.tb_core_perf__DOT__c = ((IData)(1U) 
                                          + vlSelfRef.tb_core_perf__DOT__c);
    }
    vlSelfRef.tb_core_perf__DOT__r = 0x00000017U;
    vlSelfRef.tb_core_perf__DOT__c = 0U;
    while (VL_GTS_III(32, 0x00000020U, vlSelfRef.tb_core_perf__DOT__c)) {
        vlSelfRef.tb_core_perf__DOT__expected = 0U;
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[23U][0U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[0U][(0x0000001fU 
                                                  & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[23U][1U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[1U][(0x0000001fU 
                                                  & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[23U][2U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[2U][(0x0000001fU 
                                                  & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[23U][3U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[3U][(0x0000001fU 
                                                  & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[23U][4U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[4U][(0x0000001fU 
                                                  & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[23U][5U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[5U][(0x0000001fU 
                                                  & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[23U][6U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[6U][(0x0000001fU 
                                                  & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[23U][7U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[7U][(0x0000001fU 
                                                  & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[23U][8U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[8U][(0x0000001fU 
                                                  & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[23U][9U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[9U][(0x0000001fU 
                                                  & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[23U][10U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[10U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[23U][11U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[11U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[23U][12U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[12U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[23U][13U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[13U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[23U][14U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[14U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[23U][15U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[15U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[23U][16U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[16U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[23U][17U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[17U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[23U][18U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[18U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[23U][19U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[19U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[23U][20U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[20U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[23U][21U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[21U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[23U][22U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[22U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[23U][23U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[23U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[23U][24U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[24U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[23U][25U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[25U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[23U][26U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[26U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[23U][27U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[27U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[23U][28U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[28U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[23U][29U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[29U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[23U][30U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[30U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[23U][31U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[31U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        __VExpandSel_Lsb_8 = (0x00007fffU & VL_MULS_III(32, (IData)(0x00000020U), 
                                                        ((IData)(0x000002e0U) 
                                                         + vlSelfRef.tb_core_perf__DOT__c)));
        vlSelfRef.tb_core_perf__DOT__got = (((0U == 
                                              (0x0000001fU 
                                               & VL_MULS_III(32, (IData)(0x00000020U), 
                                                             ((IData)(0x000002e0U) 
                                                              + vlSelfRef.tb_core_perf__DOT__c))))
                                              ? 0U : 
                                             (vlSelfRef.tb_core_perf__DOT__c_out
                                              [(((IData)(0x0000001fU) 
                                                 + __VExpandSel_Lsb_8) 
                                                >> 5U)] 
                                              << ((IData)(0x00000020U) 
                                                  - 
                                                  (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(0x00000020U), 
                                                                 ((IData)(0x000002e0U) 
                                                                  + vlSelfRef.tb_core_perf__DOT__c)))))) 
                                            | (vlSelfRef.tb_core_perf__DOT__c_out
                                               [(__VExpandSel_Lsb_8 
                                                 >> 5U)] 
                                               >> (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(0x00000020U), 
                                                                 ((IData)(0x000002e0U) 
                                                                  + vlSelfRef.tb_core_perf__DOT__c)))));
        if (VL_UNLIKELY(((vlSelfRef.tb_core_perf__DOT__got 
                          != vlSelfRef.tb_core_perf__DOT__expected)))) {
            VL_WRITEF_NX("[%0t] %%Fatal: tb_core_perf.sv:137: Assertion failed in %m: Core GEMM mismatch C[23][%0d]: got=%0d expected=%0d\n",6, 'M',vlSymsp->name(),"tb_core_perf", 'T',-9
                         , '#',64,VL_TIME_UNITED_Q(1000)
                         , '~',32,vlSelfRef.tb_core_perf__DOT__c
                         , '~',32,vlSelfRef.tb_core_perf__DOT__got
                         , '~',32,vlSelfRef.tb_core_perf__DOT__expected);
            VL_STOP_MT("sim\\testbenches\\tb_core_perf.sv", 137, "", false);
        }
        vlSelfRef.tb_core_perf__DOT__c = ((IData)(1U) 
                                          + vlSelfRef.tb_core_perf__DOT__c);
    }
    vlSelfRef.tb_core_perf__DOT__r = 0x00000018U;
    vlSelfRef.tb_core_perf__DOT__c = 0U;
    while (VL_GTS_III(32, 0x00000020U, vlSelfRef.tb_core_perf__DOT__c)) {
        vlSelfRef.tb_core_perf__DOT__expected = 0U;
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[24U][0U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[0U][(0x0000001fU 
                                                  & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[24U][1U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[1U][(0x0000001fU 
                                                  & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[24U][2U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[2U][(0x0000001fU 
                                                  & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[24U][3U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[3U][(0x0000001fU 
                                                  & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[24U][4U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[4U][(0x0000001fU 
                                                  & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[24U][5U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[5U][(0x0000001fU 
                                                  & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[24U][6U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[6U][(0x0000001fU 
                                                  & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[24U][7U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[7U][(0x0000001fU 
                                                  & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[24U][8U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[8U][(0x0000001fU 
                                                  & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[24U][9U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[9U][(0x0000001fU 
                                                  & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[24U][10U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[10U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[24U][11U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[11U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[24U][12U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[12U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[24U][13U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[13U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[24U][14U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[14U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[24U][15U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[15U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[24U][16U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[16U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[24U][17U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[17U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[24U][18U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[18U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[24U][19U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[19U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[24U][20U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[20U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[24U][21U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[21U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[24U][22U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[22U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[24U][23U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[23U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[24U][24U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[24U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[24U][25U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[25U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[24U][26U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[26U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[24U][27U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[27U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[24U][28U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[28U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[24U][29U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[29U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[24U][30U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[30U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[24U][31U];
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2);
        }
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x 
            = vlSelfRef.tb_core_perf__DOT__B[31U][(0x0000001fU 
                                                   & vlSelfRef.tb_core_perf__DOT__c)];
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 = 0;
        vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
            = Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
            [(7U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))];
        if ((8U & (IData)(vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__3__x))) {
            vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2 
                = (- vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2);
        }
        vlSelfRef.tb_core_perf__DOT__expected = (vlSelfRef.tb_core_perf__DOT__expected 
                                                 + 
                                                 VL_MULS_III(32, vlSelfRef.tb_core_perf__DOT____VlemCall_2__fp4_mag_q2, vlSelfRef.tb_core_perf__DOT____VlemCall_3__fp4_mag_q2));
        __VExpandSel_Lsb_9 = (0x00007fffU & VL_MULS_III(32, (IData)(0x00000020U), 
                                                        ((IData)(0x00000300U) 
                                                         + vlSelfRef.tb_core_perf__DOT__c)));
        vlSelfRef.tb_core_perf__DOT__got = (((0U == 
                                              (0x0000001fU 
                                               & VL_MULS_III(32, (IData)(0x00000020U), 
                                                             ((IData)(0x00000300U) 
                                                              + vlSelfRef.tb_core_perf__DOT__c))))
                                              ? 0U : 
                                             (vlSelfRef.tb_core_perf__DOT__c_out
                                              [(((IData)(0x0000001fU) 
                                                 + __VExpandSel_Lsb_9) 
                                                >> 5U)] 
                                              << ((IData)(0x00000020U) 
                                                  - 
                                                  (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(0x00000020U), 
                                                                 ((IData)(0x00000300U) 
                                                                  + vlSelfRef.tb_core_perf__DOT__c)))))) 
                                            | (vlSelfRef.tb_core_perf__DOT__c_out
                                               [(__VExpandSel_Lsb_9 
                                                 >> 5U)] 
                                               >> (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(0x00000020U), 
                                                                 ((IData)(0x00000300U) 
                                                                  + vlSelfRef.tb_core_perf__DOT__c)))));
        if (VL_UNLIKELY(((vlSelfRef.tb_core_perf__DOT__got 
                          != vlSelfRef.tb_core_perf__DOT__expected)))) {
            VL_WRITEF_NX("[%0t] %%Fatal: tb_core_perf.sv:137: Assertion failed in %m: Core GEMM mismatch C[24][%0d]: got=%0d expected=%0d\n",6, 'M',vlSymsp->name(),"tb_core_perf", 'T',-9
                         , '#',64,VL_TIME_UNITED_Q(1000)
                         , '~',32,vlSelfRef.tb_core_perf__DOT__c
                         , '~',32,vlSelfRef.tb_core_perf__DOT__got
                         , '~',32,vlSelfRef.tb_core_perf__DOT__expected);
            VL_STOP_MT("sim\\testbenches\\tb_core_perf.sv", 137, "", false);
        }
        vlSelfRef.tb_core_perf__DOT__c = ((IData)(1U) 
                                          + vlSelfRef.tb_core_perf__DOT__c);
    }
    vlSelfRef.tb_core_perf__DOT__r = 0x00000019U;
    vlSelfRef.tb_core_perf__DOT__c = 0U;
}
