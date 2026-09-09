// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_core_perf.h for the primary calling header

#include "Vtb_core_perf__pch.h"

extern const VlWide<8>/*255:0*/ Vtb_core_perf__ConstPool__CONST_hdc5339a4_0;

void Vtb_core_perf___024root___eval_initial__TOP__Vtiming__0__1(Vtb_core_perf___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core_perf___024root___eval_initial__TOP__Vtiming__0__1\n"); );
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
            = vlSelfRef.tb_core_perf__DOT__A[7U][0U];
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
            = vlSelfRef.tb_core_perf__DOT__A[7U][1U];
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
            = vlSelfRef.tb_core_perf__DOT__A[7U][2U];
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
            = vlSelfRef.tb_core_perf__DOT__A[7U][3U];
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
            = vlSelfRef.tb_core_perf__DOT__A[7U][4U];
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
            = vlSelfRef.tb_core_perf__DOT__A[7U][5U];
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
            = vlSelfRef.tb_core_perf__DOT__A[7U][6U];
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
            = vlSelfRef.tb_core_perf__DOT__A[7U][7U];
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
            = vlSelfRef.tb_core_perf__DOT__A[7U][8U];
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
            = vlSelfRef.tb_core_perf__DOT__A[7U][9U];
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
            = vlSelfRef.tb_core_perf__DOT__A[7U][10U];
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
            = vlSelfRef.tb_core_perf__DOT__A[7U][11U];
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
            = vlSelfRef.tb_core_perf__DOT__A[7U][12U];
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
            = vlSelfRef.tb_core_perf__DOT__A[7U][13U];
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
            = vlSelfRef.tb_core_perf__DOT__A[7U][14U];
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
            = vlSelfRef.tb_core_perf__DOT__A[7U][15U];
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
            = vlSelfRef.tb_core_perf__DOT__A[7U][16U];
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
            = vlSelfRef.tb_core_perf__DOT__A[7U][17U];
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
            = vlSelfRef.tb_core_perf__DOT__A[7U][18U];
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
            = vlSelfRef.tb_core_perf__DOT__A[7U][19U];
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
            = vlSelfRef.tb_core_perf__DOT__A[7U][20U];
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
            = vlSelfRef.tb_core_perf__DOT__A[7U][21U];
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
            = vlSelfRef.tb_core_perf__DOT__A[7U][22U];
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
            = vlSelfRef.tb_core_perf__DOT__A[7U][23U];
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
            = vlSelfRef.tb_core_perf__DOT__A[7U][24U];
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
            = vlSelfRef.tb_core_perf__DOT__A[7U][25U];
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
            = vlSelfRef.tb_core_perf__DOT__A[7U][26U];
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
            = vlSelfRef.tb_core_perf__DOT__A[7U][27U];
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
            = vlSelfRef.tb_core_perf__DOT__A[7U][28U];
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
            = vlSelfRef.tb_core_perf__DOT__A[7U][29U];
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
            = vlSelfRef.tb_core_perf__DOT__A[7U][30U];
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
            = vlSelfRef.tb_core_perf__DOT__A[7U][31U];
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
                                                        ((IData)(0x000000e0U) 
                                                         + vlSelfRef.tb_core_perf__DOT__c)));
        vlSelfRef.tb_core_perf__DOT__got = (((0U == 
                                              (0x0000001fU 
                                               & VL_MULS_III(32, (IData)(0x00000020U), 
                                                             ((IData)(0x000000e0U) 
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
                                                                 ((IData)(0x000000e0U) 
                                                                  + vlSelfRef.tb_core_perf__DOT__c)))))) 
                                            | (vlSelfRef.tb_core_perf__DOT__c_out
                                               [(__VExpandSel_Lsb_1 
                                                 >> 5U)] 
                                               >> (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(0x00000020U), 
                                                                 ((IData)(0x000000e0U) 
                                                                  + vlSelfRef.tb_core_perf__DOT__c)))));
        if (VL_UNLIKELY(((vlSelfRef.tb_core_perf__DOT__got 
                          != vlSelfRef.tb_core_perf__DOT__expected)))) {
            VL_WRITEF_NX("[%0t] %%Fatal: tb_core_perf.sv:137: Assertion failed in %m: Core GEMM mismatch C[7][%0d]: got=%0d expected=%0d\n",6, 'M',vlSymsp->name(),"tb_core_perf", 'T',-9
                         , '#',64,VL_TIME_UNITED_Q(1000)
                         , '~',32,vlSelfRef.tb_core_perf__DOT__c
                         , '~',32,vlSelfRef.tb_core_perf__DOT__got
                         , '~',32,vlSelfRef.tb_core_perf__DOT__expected);
            VL_STOP_MT("sim\\testbenches\\tb_core_perf.sv", 137, "", false);
        }
        vlSelfRef.tb_core_perf__DOT__c = ((IData)(1U) 
                                          + vlSelfRef.tb_core_perf__DOT__c);
    }
    vlSelfRef.tb_core_perf__DOT__r = 8U;
    vlSelfRef.tb_core_perf__DOT__c = 0U;
    while (VL_GTS_III(32, 0x00000020U, vlSelfRef.tb_core_perf__DOT__c)) {
        vlSelfRef.tb_core_perf__DOT__expected = 0U;
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[8U][0U];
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
            = vlSelfRef.tb_core_perf__DOT__A[8U][1U];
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
            = vlSelfRef.tb_core_perf__DOT__A[8U][2U];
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
            = vlSelfRef.tb_core_perf__DOT__A[8U][3U];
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
            = vlSelfRef.tb_core_perf__DOT__A[8U][4U];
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
            = vlSelfRef.tb_core_perf__DOT__A[8U][5U];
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
            = vlSelfRef.tb_core_perf__DOT__A[8U][6U];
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
            = vlSelfRef.tb_core_perf__DOT__A[8U][7U];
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
            = vlSelfRef.tb_core_perf__DOT__A[8U][8U];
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
            = vlSelfRef.tb_core_perf__DOT__A[8U][9U];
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
            = vlSelfRef.tb_core_perf__DOT__A[8U][10U];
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
            = vlSelfRef.tb_core_perf__DOT__A[8U][11U];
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
            = vlSelfRef.tb_core_perf__DOT__A[8U][12U];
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
            = vlSelfRef.tb_core_perf__DOT__A[8U][13U];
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
            = vlSelfRef.tb_core_perf__DOT__A[8U][14U];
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
            = vlSelfRef.tb_core_perf__DOT__A[8U][15U];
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
            = vlSelfRef.tb_core_perf__DOT__A[8U][16U];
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
            = vlSelfRef.tb_core_perf__DOT__A[8U][17U];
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
            = vlSelfRef.tb_core_perf__DOT__A[8U][18U];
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
            = vlSelfRef.tb_core_perf__DOT__A[8U][19U];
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
            = vlSelfRef.tb_core_perf__DOT__A[8U][20U];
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
            = vlSelfRef.tb_core_perf__DOT__A[8U][21U];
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
            = vlSelfRef.tb_core_perf__DOT__A[8U][22U];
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
            = vlSelfRef.tb_core_perf__DOT__A[8U][23U];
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
            = vlSelfRef.tb_core_perf__DOT__A[8U][24U];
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
            = vlSelfRef.tb_core_perf__DOT__A[8U][25U];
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
            = vlSelfRef.tb_core_perf__DOT__A[8U][26U];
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
            = vlSelfRef.tb_core_perf__DOT__A[8U][27U];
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
            = vlSelfRef.tb_core_perf__DOT__A[8U][28U];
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
            = vlSelfRef.tb_core_perf__DOT__A[8U][29U];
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
            = vlSelfRef.tb_core_perf__DOT__A[8U][30U];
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
            = vlSelfRef.tb_core_perf__DOT__A[8U][31U];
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
                                                        ((IData)(0x00000100U) 
                                                         + vlSelfRef.tb_core_perf__DOT__c)));
        vlSelfRef.tb_core_perf__DOT__got = (((0U == 
                                              (0x0000001fU 
                                               & VL_MULS_III(32, (IData)(0x00000020U), 
                                                             ((IData)(0x00000100U) 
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
                                                                 ((IData)(0x00000100U) 
                                                                  + vlSelfRef.tb_core_perf__DOT__c)))))) 
                                            | (vlSelfRef.tb_core_perf__DOT__c_out
                                               [(__VExpandSel_Lsb_2 
                                                 >> 5U)] 
                                               >> (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(0x00000020U), 
                                                                 ((IData)(0x00000100U) 
                                                                  + vlSelfRef.tb_core_perf__DOT__c)))));
        if (VL_UNLIKELY(((vlSelfRef.tb_core_perf__DOT__got 
                          != vlSelfRef.tb_core_perf__DOT__expected)))) {
            VL_WRITEF_NX("[%0t] %%Fatal: tb_core_perf.sv:137: Assertion failed in %m: Core GEMM mismatch C[8][%0d]: got=%0d expected=%0d\n",6, 'M',vlSymsp->name(),"tb_core_perf", 'T',-9
                         , '#',64,VL_TIME_UNITED_Q(1000)
                         , '~',32,vlSelfRef.tb_core_perf__DOT__c
                         , '~',32,vlSelfRef.tb_core_perf__DOT__got
                         , '~',32,vlSelfRef.tb_core_perf__DOT__expected);
            VL_STOP_MT("sim\\testbenches\\tb_core_perf.sv", 137, "", false);
        }
        vlSelfRef.tb_core_perf__DOT__c = ((IData)(1U) 
                                          + vlSelfRef.tb_core_perf__DOT__c);
    }
    vlSelfRef.tb_core_perf__DOT__r = 9U;
    vlSelfRef.tb_core_perf__DOT__c = 0U;
    while (VL_GTS_III(32, 0x00000020U, vlSelfRef.tb_core_perf__DOT__c)) {
        vlSelfRef.tb_core_perf__DOT__expected = 0U;
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[9U][0U];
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
            = vlSelfRef.tb_core_perf__DOT__A[9U][1U];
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
            = vlSelfRef.tb_core_perf__DOT__A[9U][2U];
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
            = vlSelfRef.tb_core_perf__DOT__A[9U][3U];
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
            = vlSelfRef.tb_core_perf__DOT__A[9U][4U];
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
            = vlSelfRef.tb_core_perf__DOT__A[9U][5U];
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
            = vlSelfRef.tb_core_perf__DOT__A[9U][6U];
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
            = vlSelfRef.tb_core_perf__DOT__A[9U][7U];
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
            = vlSelfRef.tb_core_perf__DOT__A[9U][8U];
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
            = vlSelfRef.tb_core_perf__DOT__A[9U][9U];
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
            = vlSelfRef.tb_core_perf__DOT__A[9U][10U];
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
            = vlSelfRef.tb_core_perf__DOT__A[9U][11U];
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
            = vlSelfRef.tb_core_perf__DOT__A[9U][12U];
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
            = vlSelfRef.tb_core_perf__DOT__A[9U][13U];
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
            = vlSelfRef.tb_core_perf__DOT__A[9U][14U];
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
            = vlSelfRef.tb_core_perf__DOT__A[9U][15U];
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
            = vlSelfRef.tb_core_perf__DOT__A[9U][16U];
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
            = vlSelfRef.tb_core_perf__DOT__A[9U][17U];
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
            = vlSelfRef.tb_core_perf__DOT__A[9U][18U];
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
            = vlSelfRef.tb_core_perf__DOT__A[9U][19U];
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
            = vlSelfRef.tb_core_perf__DOT__A[9U][20U];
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
            = vlSelfRef.tb_core_perf__DOT__A[9U][21U];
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
            = vlSelfRef.tb_core_perf__DOT__A[9U][22U];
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
            = vlSelfRef.tb_core_perf__DOT__A[9U][23U];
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
            = vlSelfRef.tb_core_perf__DOT__A[9U][24U];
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
            = vlSelfRef.tb_core_perf__DOT__A[9U][25U];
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
            = vlSelfRef.tb_core_perf__DOT__A[9U][26U];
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
            = vlSelfRef.tb_core_perf__DOT__A[9U][27U];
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
            = vlSelfRef.tb_core_perf__DOT__A[9U][28U];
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
            = vlSelfRef.tb_core_perf__DOT__A[9U][29U];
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
            = vlSelfRef.tb_core_perf__DOT__A[9U][30U];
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
            = vlSelfRef.tb_core_perf__DOT__A[9U][31U];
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
                                                        ((IData)(0x00000120U) 
                                                         + vlSelfRef.tb_core_perf__DOT__c)));
        vlSelfRef.tb_core_perf__DOT__got = (((0U == 
                                              (0x0000001fU 
                                               & VL_MULS_III(32, (IData)(0x00000020U), 
                                                             ((IData)(0x00000120U) 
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
                                                                 ((IData)(0x00000120U) 
                                                                  + vlSelfRef.tb_core_perf__DOT__c)))))) 
                                            | (vlSelfRef.tb_core_perf__DOT__c_out
                                               [(__VExpandSel_Lsb_3 
                                                 >> 5U)] 
                                               >> (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(0x00000020U), 
                                                                 ((IData)(0x00000120U) 
                                                                  + vlSelfRef.tb_core_perf__DOT__c)))));
        if (VL_UNLIKELY(((vlSelfRef.tb_core_perf__DOT__got 
                          != vlSelfRef.tb_core_perf__DOT__expected)))) {
            VL_WRITEF_NX("[%0t] %%Fatal: tb_core_perf.sv:137: Assertion failed in %m: Core GEMM mismatch C[9][%0d]: got=%0d expected=%0d\n",6, 'M',vlSymsp->name(),"tb_core_perf", 'T',-9
                         , '#',64,VL_TIME_UNITED_Q(1000)
                         , '~',32,vlSelfRef.tb_core_perf__DOT__c
                         , '~',32,vlSelfRef.tb_core_perf__DOT__got
                         , '~',32,vlSelfRef.tb_core_perf__DOT__expected);
            VL_STOP_MT("sim\\testbenches\\tb_core_perf.sv", 137, "", false);
        }
        vlSelfRef.tb_core_perf__DOT__c = ((IData)(1U) 
                                          + vlSelfRef.tb_core_perf__DOT__c);
    }
    vlSelfRef.tb_core_perf__DOT__r = 0x0000000aU;
    vlSelfRef.tb_core_perf__DOT__c = 0U;
    while (VL_GTS_III(32, 0x00000020U, vlSelfRef.tb_core_perf__DOT__c)) {
        vlSelfRef.tb_core_perf__DOT__expected = 0U;
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[10U][0U];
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
            = vlSelfRef.tb_core_perf__DOT__A[10U][1U];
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
            = vlSelfRef.tb_core_perf__DOT__A[10U][2U];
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
            = vlSelfRef.tb_core_perf__DOT__A[10U][3U];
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
            = vlSelfRef.tb_core_perf__DOT__A[10U][4U];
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
            = vlSelfRef.tb_core_perf__DOT__A[10U][5U];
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
            = vlSelfRef.tb_core_perf__DOT__A[10U][6U];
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
            = vlSelfRef.tb_core_perf__DOT__A[10U][7U];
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
            = vlSelfRef.tb_core_perf__DOT__A[10U][8U];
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
            = vlSelfRef.tb_core_perf__DOT__A[10U][9U];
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
            = vlSelfRef.tb_core_perf__DOT__A[10U][10U];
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
            = vlSelfRef.tb_core_perf__DOT__A[10U][11U];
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
            = vlSelfRef.tb_core_perf__DOT__A[10U][12U];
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
            = vlSelfRef.tb_core_perf__DOT__A[10U][13U];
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
            = vlSelfRef.tb_core_perf__DOT__A[10U][14U];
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
            = vlSelfRef.tb_core_perf__DOT__A[10U][15U];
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
            = vlSelfRef.tb_core_perf__DOT__A[10U][16U];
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
            = vlSelfRef.tb_core_perf__DOT__A[10U][17U];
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
            = vlSelfRef.tb_core_perf__DOT__A[10U][18U];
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
            = vlSelfRef.tb_core_perf__DOT__A[10U][19U];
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
            = vlSelfRef.tb_core_perf__DOT__A[10U][20U];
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
            = vlSelfRef.tb_core_perf__DOT__A[10U][21U];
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
            = vlSelfRef.tb_core_perf__DOT__A[10U][22U];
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
            = vlSelfRef.tb_core_perf__DOT__A[10U][23U];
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
            = vlSelfRef.tb_core_perf__DOT__A[10U][24U];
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
            = vlSelfRef.tb_core_perf__DOT__A[10U][25U];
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
            = vlSelfRef.tb_core_perf__DOT__A[10U][26U];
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
            = vlSelfRef.tb_core_perf__DOT__A[10U][27U];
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
            = vlSelfRef.tb_core_perf__DOT__A[10U][28U];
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
            = vlSelfRef.tb_core_perf__DOT__A[10U][29U];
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
            = vlSelfRef.tb_core_perf__DOT__A[10U][30U];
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
            = vlSelfRef.tb_core_perf__DOT__A[10U][31U];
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
                                                        ((IData)(0x00000140U) 
                                                         + vlSelfRef.tb_core_perf__DOT__c)));
        vlSelfRef.tb_core_perf__DOT__got = (((0U == 
                                              (0x0000001fU 
                                               & VL_MULS_III(32, (IData)(0x00000020U), 
                                                             ((IData)(0x00000140U) 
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
                                                                 ((IData)(0x00000140U) 
                                                                  + vlSelfRef.tb_core_perf__DOT__c)))))) 
                                            | (vlSelfRef.tb_core_perf__DOT__c_out
                                               [(__VExpandSel_Lsb_4 
                                                 >> 5U)] 
                                               >> (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(0x00000020U), 
                                                                 ((IData)(0x00000140U) 
                                                                  + vlSelfRef.tb_core_perf__DOT__c)))));
        if (VL_UNLIKELY(((vlSelfRef.tb_core_perf__DOT__got 
                          != vlSelfRef.tb_core_perf__DOT__expected)))) {
            VL_WRITEF_NX("[%0t] %%Fatal: tb_core_perf.sv:137: Assertion failed in %m: Core GEMM mismatch C[10][%0d]: got=%0d expected=%0d\n",6, 'M',vlSymsp->name(),"tb_core_perf", 'T',-9
                         , '#',64,VL_TIME_UNITED_Q(1000)
                         , '~',32,vlSelfRef.tb_core_perf__DOT__c
                         , '~',32,vlSelfRef.tb_core_perf__DOT__got
                         , '~',32,vlSelfRef.tb_core_perf__DOT__expected);
            VL_STOP_MT("sim\\testbenches\\tb_core_perf.sv", 137, "", false);
        }
        vlSelfRef.tb_core_perf__DOT__c = ((IData)(1U) 
                                          + vlSelfRef.tb_core_perf__DOT__c);
    }
    vlSelfRef.tb_core_perf__DOT__r = 0x0000000bU;
    vlSelfRef.tb_core_perf__DOT__c = 0U;
    while (VL_GTS_III(32, 0x00000020U, vlSelfRef.tb_core_perf__DOT__c)) {
        vlSelfRef.tb_core_perf__DOT__expected = 0U;
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[11U][0U];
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
            = vlSelfRef.tb_core_perf__DOT__A[11U][1U];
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
            = vlSelfRef.tb_core_perf__DOT__A[11U][2U];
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
            = vlSelfRef.tb_core_perf__DOT__A[11U][3U];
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
            = vlSelfRef.tb_core_perf__DOT__A[11U][4U];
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
            = vlSelfRef.tb_core_perf__DOT__A[11U][5U];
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
            = vlSelfRef.tb_core_perf__DOT__A[11U][6U];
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
            = vlSelfRef.tb_core_perf__DOT__A[11U][7U];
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
            = vlSelfRef.tb_core_perf__DOT__A[11U][8U];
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
            = vlSelfRef.tb_core_perf__DOT__A[11U][9U];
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
            = vlSelfRef.tb_core_perf__DOT__A[11U][10U];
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
            = vlSelfRef.tb_core_perf__DOT__A[11U][11U];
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
            = vlSelfRef.tb_core_perf__DOT__A[11U][12U];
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
            = vlSelfRef.tb_core_perf__DOT__A[11U][13U];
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
            = vlSelfRef.tb_core_perf__DOT__A[11U][14U];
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
            = vlSelfRef.tb_core_perf__DOT__A[11U][15U];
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
            = vlSelfRef.tb_core_perf__DOT__A[11U][16U];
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
            = vlSelfRef.tb_core_perf__DOT__A[11U][17U];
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
            = vlSelfRef.tb_core_perf__DOT__A[11U][18U];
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
            = vlSelfRef.tb_core_perf__DOT__A[11U][19U];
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
            = vlSelfRef.tb_core_perf__DOT__A[11U][20U];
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
            = vlSelfRef.tb_core_perf__DOT__A[11U][21U];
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
            = vlSelfRef.tb_core_perf__DOT__A[11U][22U];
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
            = vlSelfRef.tb_core_perf__DOT__A[11U][23U];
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
            = vlSelfRef.tb_core_perf__DOT__A[11U][24U];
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
            = vlSelfRef.tb_core_perf__DOT__A[11U][25U];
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
            = vlSelfRef.tb_core_perf__DOT__A[11U][26U];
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
            = vlSelfRef.tb_core_perf__DOT__A[11U][27U];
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
            = vlSelfRef.tb_core_perf__DOT__A[11U][28U];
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
            = vlSelfRef.tb_core_perf__DOT__A[11U][29U];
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
            = vlSelfRef.tb_core_perf__DOT__A[11U][30U];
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
            = vlSelfRef.tb_core_perf__DOT__A[11U][31U];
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
                                                        ((IData)(0x00000160U) 
                                                         + vlSelfRef.tb_core_perf__DOT__c)));
        vlSelfRef.tb_core_perf__DOT__got = (((0U == 
                                              (0x0000001fU 
                                               & VL_MULS_III(32, (IData)(0x00000020U), 
                                                             ((IData)(0x00000160U) 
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
                                                                 ((IData)(0x00000160U) 
                                                                  + vlSelfRef.tb_core_perf__DOT__c)))))) 
                                            | (vlSelfRef.tb_core_perf__DOT__c_out
                                               [(__VExpandSel_Lsb_5 
                                                 >> 5U)] 
                                               >> (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(0x00000020U), 
                                                                 ((IData)(0x00000160U) 
                                                                  + vlSelfRef.tb_core_perf__DOT__c)))));
        if (VL_UNLIKELY(((vlSelfRef.tb_core_perf__DOT__got 
                          != vlSelfRef.tb_core_perf__DOT__expected)))) {
            VL_WRITEF_NX("[%0t] %%Fatal: tb_core_perf.sv:137: Assertion failed in %m: Core GEMM mismatch C[11][%0d]: got=%0d expected=%0d\n",6, 'M',vlSymsp->name(),"tb_core_perf", 'T',-9
                         , '#',64,VL_TIME_UNITED_Q(1000)
                         , '~',32,vlSelfRef.tb_core_perf__DOT__c
                         , '~',32,vlSelfRef.tb_core_perf__DOT__got
                         , '~',32,vlSelfRef.tb_core_perf__DOT__expected);
            VL_STOP_MT("sim\\testbenches\\tb_core_perf.sv", 137, "", false);
        }
        vlSelfRef.tb_core_perf__DOT__c = ((IData)(1U) 
                                          + vlSelfRef.tb_core_perf__DOT__c);
    }
    vlSelfRef.tb_core_perf__DOT__r = 0x0000000cU;
    vlSelfRef.tb_core_perf__DOT__c = 0U;
    while (VL_GTS_III(32, 0x00000020U, vlSelfRef.tb_core_perf__DOT__c)) {
        vlSelfRef.tb_core_perf__DOT__expected = 0U;
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[12U][0U];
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
            = vlSelfRef.tb_core_perf__DOT__A[12U][1U];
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
            = vlSelfRef.tb_core_perf__DOT__A[12U][2U];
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
            = vlSelfRef.tb_core_perf__DOT__A[12U][3U];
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
            = vlSelfRef.tb_core_perf__DOT__A[12U][4U];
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
            = vlSelfRef.tb_core_perf__DOT__A[12U][5U];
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
            = vlSelfRef.tb_core_perf__DOT__A[12U][6U];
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
            = vlSelfRef.tb_core_perf__DOT__A[12U][7U];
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
            = vlSelfRef.tb_core_perf__DOT__A[12U][8U];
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
            = vlSelfRef.tb_core_perf__DOT__A[12U][9U];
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
            = vlSelfRef.tb_core_perf__DOT__A[12U][10U];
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
            = vlSelfRef.tb_core_perf__DOT__A[12U][11U];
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
            = vlSelfRef.tb_core_perf__DOT__A[12U][12U];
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
            = vlSelfRef.tb_core_perf__DOT__A[12U][13U];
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
            = vlSelfRef.tb_core_perf__DOT__A[12U][14U];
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
            = vlSelfRef.tb_core_perf__DOT__A[12U][15U];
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
            = vlSelfRef.tb_core_perf__DOT__A[12U][16U];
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
            = vlSelfRef.tb_core_perf__DOT__A[12U][17U];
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
            = vlSelfRef.tb_core_perf__DOT__A[12U][18U];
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
            = vlSelfRef.tb_core_perf__DOT__A[12U][19U];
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
            = vlSelfRef.tb_core_perf__DOT__A[12U][20U];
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
            = vlSelfRef.tb_core_perf__DOT__A[12U][21U];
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
            = vlSelfRef.tb_core_perf__DOT__A[12U][22U];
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
            = vlSelfRef.tb_core_perf__DOT__A[12U][23U];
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
            = vlSelfRef.tb_core_perf__DOT__A[12U][24U];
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
            = vlSelfRef.tb_core_perf__DOT__A[12U][25U];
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
            = vlSelfRef.tb_core_perf__DOT__A[12U][26U];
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
            = vlSelfRef.tb_core_perf__DOT__A[12U][27U];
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
            = vlSelfRef.tb_core_perf__DOT__A[12U][28U];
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
            = vlSelfRef.tb_core_perf__DOT__A[12U][29U];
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
            = vlSelfRef.tb_core_perf__DOT__A[12U][30U];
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
            = vlSelfRef.tb_core_perf__DOT__A[12U][31U];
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
                                                        ((IData)(0x00000180U) 
                                                         + vlSelfRef.tb_core_perf__DOT__c)));
        vlSelfRef.tb_core_perf__DOT__got = (((0U == 
                                              (0x0000001fU 
                                               & VL_MULS_III(32, (IData)(0x00000020U), 
                                                             ((IData)(0x00000180U) 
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
                                                                 ((IData)(0x00000180U) 
                                                                  + vlSelfRef.tb_core_perf__DOT__c)))))) 
                                            | (vlSelfRef.tb_core_perf__DOT__c_out
                                               [(__VExpandSel_Lsb_6 
                                                 >> 5U)] 
                                               >> (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(0x00000020U), 
                                                                 ((IData)(0x00000180U) 
                                                                  + vlSelfRef.tb_core_perf__DOT__c)))));
        if (VL_UNLIKELY(((vlSelfRef.tb_core_perf__DOT__got 
                          != vlSelfRef.tb_core_perf__DOT__expected)))) {
            VL_WRITEF_NX("[%0t] %%Fatal: tb_core_perf.sv:137: Assertion failed in %m: Core GEMM mismatch C[12][%0d]: got=%0d expected=%0d\n",6, 'M',vlSymsp->name(),"tb_core_perf", 'T',-9
                         , '#',64,VL_TIME_UNITED_Q(1000)
                         , '~',32,vlSelfRef.tb_core_perf__DOT__c
                         , '~',32,vlSelfRef.tb_core_perf__DOT__got
                         , '~',32,vlSelfRef.tb_core_perf__DOT__expected);
            VL_STOP_MT("sim\\testbenches\\tb_core_perf.sv", 137, "", false);
        }
        vlSelfRef.tb_core_perf__DOT__c = ((IData)(1U) 
                                          + vlSelfRef.tb_core_perf__DOT__c);
    }
    vlSelfRef.tb_core_perf__DOT__r = 0x0000000dU;
    vlSelfRef.tb_core_perf__DOT__c = 0U;
    while (VL_GTS_III(32, 0x00000020U, vlSelfRef.tb_core_perf__DOT__c)) {
        vlSelfRef.tb_core_perf__DOT__expected = 0U;
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[13U][0U];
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
            = vlSelfRef.tb_core_perf__DOT__A[13U][1U];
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
            = vlSelfRef.tb_core_perf__DOT__A[13U][2U];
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
            = vlSelfRef.tb_core_perf__DOT__A[13U][3U];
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
            = vlSelfRef.tb_core_perf__DOT__A[13U][4U];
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
            = vlSelfRef.tb_core_perf__DOT__A[13U][5U];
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
            = vlSelfRef.tb_core_perf__DOT__A[13U][6U];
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
            = vlSelfRef.tb_core_perf__DOT__A[13U][7U];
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
            = vlSelfRef.tb_core_perf__DOT__A[13U][8U];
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
            = vlSelfRef.tb_core_perf__DOT__A[13U][9U];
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
            = vlSelfRef.tb_core_perf__DOT__A[13U][10U];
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
            = vlSelfRef.tb_core_perf__DOT__A[13U][11U];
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
            = vlSelfRef.tb_core_perf__DOT__A[13U][12U];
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
            = vlSelfRef.tb_core_perf__DOT__A[13U][13U];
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
            = vlSelfRef.tb_core_perf__DOT__A[13U][14U];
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
            = vlSelfRef.tb_core_perf__DOT__A[13U][15U];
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
            = vlSelfRef.tb_core_perf__DOT__A[13U][16U];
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
            = vlSelfRef.tb_core_perf__DOT__A[13U][17U];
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
            = vlSelfRef.tb_core_perf__DOT__A[13U][18U];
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
            = vlSelfRef.tb_core_perf__DOT__A[13U][19U];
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
            = vlSelfRef.tb_core_perf__DOT__A[13U][20U];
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
            = vlSelfRef.tb_core_perf__DOT__A[13U][21U];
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
            = vlSelfRef.tb_core_perf__DOT__A[13U][22U];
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
            = vlSelfRef.tb_core_perf__DOT__A[13U][23U];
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
            = vlSelfRef.tb_core_perf__DOT__A[13U][24U];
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
            = vlSelfRef.tb_core_perf__DOT__A[13U][25U];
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
            = vlSelfRef.tb_core_perf__DOT__A[13U][26U];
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
            = vlSelfRef.tb_core_perf__DOT__A[13U][27U];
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
            = vlSelfRef.tb_core_perf__DOT__A[13U][28U];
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
            = vlSelfRef.tb_core_perf__DOT__A[13U][29U];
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
            = vlSelfRef.tb_core_perf__DOT__A[13U][30U];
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
            = vlSelfRef.tb_core_perf__DOT__A[13U][31U];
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
                                                        ((IData)(0x000001a0U) 
                                                         + vlSelfRef.tb_core_perf__DOT__c)));
        vlSelfRef.tb_core_perf__DOT__got = (((0U == 
                                              (0x0000001fU 
                                               & VL_MULS_III(32, (IData)(0x00000020U), 
                                                             ((IData)(0x000001a0U) 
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
                                                                 ((IData)(0x000001a0U) 
                                                                  + vlSelfRef.tb_core_perf__DOT__c)))))) 
                                            | (vlSelfRef.tb_core_perf__DOT__c_out
                                               [(__VExpandSel_Lsb_7 
                                                 >> 5U)] 
                                               >> (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(0x00000020U), 
                                                                 ((IData)(0x000001a0U) 
                                                                  + vlSelfRef.tb_core_perf__DOT__c)))));
        if (VL_UNLIKELY(((vlSelfRef.tb_core_perf__DOT__got 
                          != vlSelfRef.tb_core_perf__DOT__expected)))) {
            VL_WRITEF_NX("[%0t] %%Fatal: tb_core_perf.sv:137: Assertion failed in %m: Core GEMM mismatch C[13][%0d]: got=%0d expected=%0d\n",6, 'M',vlSymsp->name(),"tb_core_perf", 'T',-9
                         , '#',64,VL_TIME_UNITED_Q(1000)
                         , '~',32,vlSelfRef.tb_core_perf__DOT__c
                         , '~',32,vlSelfRef.tb_core_perf__DOT__got
                         , '~',32,vlSelfRef.tb_core_perf__DOT__expected);
            VL_STOP_MT("sim\\testbenches\\tb_core_perf.sv", 137, "", false);
        }
        vlSelfRef.tb_core_perf__DOT__c = ((IData)(1U) 
                                          + vlSelfRef.tb_core_perf__DOT__c);
    }
    vlSelfRef.tb_core_perf__DOT__r = 0x0000000eU;
    vlSelfRef.tb_core_perf__DOT__c = 0U;
    while (VL_GTS_III(32, 0x00000020U, vlSelfRef.tb_core_perf__DOT__c)) {
        vlSelfRef.tb_core_perf__DOT__expected = 0U;
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[14U][0U];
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
            = vlSelfRef.tb_core_perf__DOT__A[14U][1U];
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
            = vlSelfRef.tb_core_perf__DOT__A[14U][2U];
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
            = vlSelfRef.tb_core_perf__DOT__A[14U][3U];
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
            = vlSelfRef.tb_core_perf__DOT__A[14U][4U];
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
            = vlSelfRef.tb_core_perf__DOT__A[14U][5U];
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
            = vlSelfRef.tb_core_perf__DOT__A[14U][6U];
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
            = vlSelfRef.tb_core_perf__DOT__A[14U][7U];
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
            = vlSelfRef.tb_core_perf__DOT__A[14U][8U];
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
            = vlSelfRef.tb_core_perf__DOT__A[14U][9U];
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
            = vlSelfRef.tb_core_perf__DOT__A[14U][10U];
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
            = vlSelfRef.tb_core_perf__DOT__A[14U][11U];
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
            = vlSelfRef.tb_core_perf__DOT__A[14U][12U];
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
            = vlSelfRef.tb_core_perf__DOT__A[14U][13U];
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
            = vlSelfRef.tb_core_perf__DOT__A[14U][14U];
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
            = vlSelfRef.tb_core_perf__DOT__A[14U][15U];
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
            = vlSelfRef.tb_core_perf__DOT__A[14U][16U];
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
            = vlSelfRef.tb_core_perf__DOT__A[14U][17U];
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
            = vlSelfRef.tb_core_perf__DOT__A[14U][18U];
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
            = vlSelfRef.tb_core_perf__DOT__A[14U][19U];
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
            = vlSelfRef.tb_core_perf__DOT__A[14U][20U];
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
            = vlSelfRef.tb_core_perf__DOT__A[14U][21U];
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
            = vlSelfRef.tb_core_perf__DOT__A[14U][22U];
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
            = vlSelfRef.tb_core_perf__DOT__A[14U][23U];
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
            = vlSelfRef.tb_core_perf__DOT__A[14U][24U];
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
            = vlSelfRef.tb_core_perf__DOT__A[14U][25U];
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
            = vlSelfRef.tb_core_perf__DOT__A[14U][26U];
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
            = vlSelfRef.tb_core_perf__DOT__A[14U][27U];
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
            = vlSelfRef.tb_core_perf__DOT__A[14U][28U];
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
            = vlSelfRef.tb_core_perf__DOT__A[14U][29U];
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
            = vlSelfRef.tb_core_perf__DOT__A[14U][30U];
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
            = vlSelfRef.tb_core_perf__DOT__A[14U][31U];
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
                                                        ((IData)(0x000001c0U) 
                                                         + vlSelfRef.tb_core_perf__DOT__c)));
        vlSelfRef.tb_core_perf__DOT__got = (((0U == 
                                              (0x0000001fU 
                                               & VL_MULS_III(32, (IData)(0x00000020U), 
                                                             ((IData)(0x000001c0U) 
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
                                                                 ((IData)(0x000001c0U) 
                                                                  + vlSelfRef.tb_core_perf__DOT__c)))))) 
                                            | (vlSelfRef.tb_core_perf__DOT__c_out
                                               [(__VExpandSel_Lsb_8 
                                                 >> 5U)] 
                                               >> (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(0x00000020U), 
                                                                 ((IData)(0x000001c0U) 
                                                                  + vlSelfRef.tb_core_perf__DOT__c)))));
        if (VL_UNLIKELY(((vlSelfRef.tb_core_perf__DOT__got 
                          != vlSelfRef.tb_core_perf__DOT__expected)))) {
            VL_WRITEF_NX("[%0t] %%Fatal: tb_core_perf.sv:137: Assertion failed in %m: Core GEMM mismatch C[14][%0d]: got=%0d expected=%0d\n",6, 'M',vlSymsp->name(),"tb_core_perf", 'T',-9
                         , '#',64,VL_TIME_UNITED_Q(1000)
                         , '~',32,vlSelfRef.tb_core_perf__DOT__c
                         , '~',32,vlSelfRef.tb_core_perf__DOT__got
                         , '~',32,vlSelfRef.tb_core_perf__DOT__expected);
            VL_STOP_MT("sim\\testbenches\\tb_core_perf.sv", 137, "", false);
        }
        vlSelfRef.tb_core_perf__DOT__c = ((IData)(1U) 
                                          + vlSelfRef.tb_core_perf__DOT__c);
    }
    vlSelfRef.tb_core_perf__DOT__r = 0x0000000fU;
    vlSelfRef.tb_core_perf__DOT__c = 0U;
    while (VL_GTS_III(32, 0x00000020U, vlSelfRef.tb_core_perf__DOT__c)) {
        vlSelfRef.tb_core_perf__DOT__expected = 0U;
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[15U][0U];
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
            = vlSelfRef.tb_core_perf__DOT__A[15U][1U];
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
            = vlSelfRef.tb_core_perf__DOT__A[15U][2U];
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
            = vlSelfRef.tb_core_perf__DOT__A[15U][3U];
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
            = vlSelfRef.tb_core_perf__DOT__A[15U][4U];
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
            = vlSelfRef.tb_core_perf__DOT__A[15U][5U];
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
            = vlSelfRef.tb_core_perf__DOT__A[15U][6U];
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
            = vlSelfRef.tb_core_perf__DOT__A[15U][7U];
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
            = vlSelfRef.tb_core_perf__DOT__A[15U][8U];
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
            = vlSelfRef.tb_core_perf__DOT__A[15U][9U];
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
            = vlSelfRef.tb_core_perf__DOT__A[15U][10U];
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
            = vlSelfRef.tb_core_perf__DOT__A[15U][11U];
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
            = vlSelfRef.tb_core_perf__DOT__A[15U][12U];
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
            = vlSelfRef.tb_core_perf__DOT__A[15U][13U];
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
            = vlSelfRef.tb_core_perf__DOT__A[15U][14U];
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
            = vlSelfRef.tb_core_perf__DOT__A[15U][15U];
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
            = vlSelfRef.tb_core_perf__DOT__A[15U][16U];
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
            = vlSelfRef.tb_core_perf__DOT__A[15U][17U];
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
            = vlSelfRef.tb_core_perf__DOT__A[15U][18U];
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
            = vlSelfRef.tb_core_perf__DOT__A[15U][19U];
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
            = vlSelfRef.tb_core_perf__DOT__A[15U][20U];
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
            = vlSelfRef.tb_core_perf__DOT__A[15U][21U];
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
            = vlSelfRef.tb_core_perf__DOT__A[15U][22U];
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
            = vlSelfRef.tb_core_perf__DOT__A[15U][23U];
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
            = vlSelfRef.tb_core_perf__DOT__A[15U][24U];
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
            = vlSelfRef.tb_core_perf__DOT__A[15U][25U];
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
            = vlSelfRef.tb_core_perf__DOT__A[15U][26U];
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
            = vlSelfRef.tb_core_perf__DOT__A[15U][27U];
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
            = vlSelfRef.tb_core_perf__DOT__A[15U][28U];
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
            = vlSelfRef.tb_core_perf__DOT__A[15U][29U];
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
            = vlSelfRef.tb_core_perf__DOT__A[15U][30U];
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
            = vlSelfRef.tb_core_perf__DOT__A[15U][31U];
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
                                                        ((IData)(0x000001e0U) 
                                                         + vlSelfRef.tb_core_perf__DOT__c)));
        vlSelfRef.tb_core_perf__DOT__got = (((0U == 
                                              (0x0000001fU 
                                               & VL_MULS_III(32, (IData)(0x00000020U), 
                                                             ((IData)(0x000001e0U) 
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
                                                                 ((IData)(0x000001e0U) 
                                                                  + vlSelfRef.tb_core_perf__DOT__c)))))) 
                                            | (vlSelfRef.tb_core_perf__DOT__c_out
                                               [(__VExpandSel_Lsb_9 
                                                 >> 5U)] 
                                               >> (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(0x00000020U), 
                                                                 ((IData)(0x000001e0U) 
                                                                  + vlSelfRef.tb_core_perf__DOT__c)))));
        if (VL_UNLIKELY(((vlSelfRef.tb_core_perf__DOT__got 
                          != vlSelfRef.tb_core_perf__DOT__expected)))) {
            VL_WRITEF_NX("[%0t] %%Fatal: tb_core_perf.sv:137: Assertion failed in %m: Core GEMM mismatch C[15][%0d]: got=%0d expected=%0d\n",6, 'M',vlSymsp->name(),"tb_core_perf", 'T',-9
                         , '#',64,VL_TIME_UNITED_Q(1000)
                         , '~',32,vlSelfRef.tb_core_perf__DOT__c
                         , '~',32,vlSelfRef.tb_core_perf__DOT__got
                         , '~',32,vlSelfRef.tb_core_perf__DOT__expected);
            VL_STOP_MT("sim\\testbenches\\tb_core_perf.sv", 137, "", false);
        }
        vlSelfRef.tb_core_perf__DOT__c = ((IData)(1U) 
                                          + vlSelfRef.tb_core_perf__DOT__c);
    }
    vlSelfRef.tb_core_perf__DOT__r = 0x00000010U;
    vlSelfRef.tb_core_perf__DOT__c = 0U;
}
