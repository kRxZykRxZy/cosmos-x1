// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_core_perf.h for the primary calling header

#include "Vtb_core_perf__pch.h"

extern const VlWide<8>/*255:0*/ Vtb_core_perf__ConstPool__CONST_hdc5339a4_0;

void Vtb_core_perf___024root___nba_sequent__TOP__12(Vtb_core_perf___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core_perf___024root___nba_sequent__TOP__12\n"); );
    Vtb_core_perf__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5716__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5716__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5716__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5716__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5716____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5716____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5716____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5716____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5716__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5716__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5717__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5717__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5717__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5717__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5718__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5718__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5718__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5718__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5719__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5719__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5719__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5719__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5719____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5719____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5719____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5719____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5719__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5719__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5720__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5720__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5720__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5720__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5721__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5721__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5721__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5721__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5722__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5722__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5722__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5722__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5722____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5722____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5722____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5722____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5722__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5722__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5723__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5723__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5723__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5723__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5724__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5724__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5724__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5724__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5725__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5725__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5725__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5725__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5725____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5725____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5725____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5725____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5725__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5725__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5726__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5726__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5726__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5726__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5727__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5727__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5727__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5727__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5728__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5728__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5728__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5728__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5728____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5728____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5728____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5728____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5728__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5728__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5729__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5729__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5729__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5729__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5730__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5730__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5730__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5730__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5731__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5731__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5731__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5731__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5731____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5731____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5731____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5731____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5731__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5731__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5732__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5732__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5732__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5732__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5733__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5733__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5733__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5733__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5734__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5734__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5734__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5734__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5734____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5734____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5734____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5734____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5734__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5734__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5735__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5735__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5735__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5735__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5736__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5736__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5736__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5736__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5737__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5737__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5737__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5737__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5737____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5737____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5737____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5737____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5737__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5737__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5738__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5738__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5738__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5738__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5739__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5739__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5739__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5739__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5740__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5740__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5740__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5740__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5740____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5740____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5740____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5740____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5740__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5740__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5741__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5741__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5741__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5741__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5742__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5742__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5742__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5742__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5743__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5743__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5743__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5743__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5743____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5743____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5743____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5743____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5743__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5743__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5744__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5744__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5744__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5744__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5745__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5745__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5745__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5745__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5746__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5746__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5746__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5746__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5746____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5746____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5746____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5746____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5746__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5746__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5747__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5747__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5747__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5747__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5748__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5748__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5748__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5748__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5749__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5749__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5749__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5749__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5749____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5749____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5749____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5749____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5749__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5749__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5750__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5750__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5750__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5750__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5751__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5751__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5751__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5751__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5752__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5752__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5752__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5752__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5752____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5752____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5752____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5752____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5752__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5752__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5753__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5753__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5753__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5753__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5754__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5754__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5754__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5754__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5755__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5755__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5755__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5755__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5755____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5755____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5755____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5755____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5755__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5755__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5756__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5756__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5756__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5756__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5757__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5757__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5757__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5757__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5758__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5758__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5758__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5758__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5758____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5758____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5758____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5758____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5758__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5758__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5759__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5759__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5759__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5759__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5760__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5760__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5760__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5760__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5761__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5761__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5761__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5761__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5761____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5761____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5761____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5761____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5761__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5761__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5762__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5762__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5762__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5762__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5763__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5763__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5763__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5763__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5770__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5770__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5770__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5770__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5770____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5770____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5770____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5770____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5770__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5770__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5771__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5771__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5771__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5771__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5772__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5772__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5772__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5772__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5773__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5773__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5773__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5773__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5773____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5773____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5773____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5773____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5773__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5773__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5774__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5774__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5774__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5774__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5775__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5775__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5775__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5775__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5776__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5776__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5776__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5776__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5776____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5776____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5776____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5776____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5776__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5776__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5777__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5777__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5777__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5777__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5778__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5778__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5778__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5778__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5779__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5779__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5779__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5779__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5779____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5779____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5779____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5779____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5779__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5779__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5780__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5780__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5780__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5780__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5781__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5781__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5781__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5781__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5782__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5782__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5782__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5782__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5782____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5782____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5782____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5782____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5782__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5782__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5783__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5783__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5783__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5783__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5784__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5784__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5784__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5784__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5785__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5785__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5785__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5785__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5785____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5785____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5785____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5785____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5785__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5785__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5786__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5786__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5786__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5786__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5787__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5787__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5787__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5787__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5788__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5788__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5788__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5788__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5788____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5788____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5788____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5788____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5788__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5788__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5789__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5789__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5789__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5789__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5790__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5790__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5790__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5790__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5791__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5791__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5791__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5791__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5791____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5791____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5791____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5791____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5791__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5791__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5792__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5792__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5792__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5792__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5793__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5793__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5793__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5793__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5794__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5794__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5794__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5794__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5794____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5794____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5794____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5794____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5794__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5794__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5795__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5795__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5795__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5795__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5796__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5796__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5796__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5796__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5797__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5797__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5797__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5797__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5797____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5797____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5797____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5797____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5797__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5797__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5798__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5798__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5798__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5798__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5799__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5799__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5799__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5799__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5800__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5800__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5800__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5800__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5800____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5800____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5800____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5800____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5800__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5800__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5801__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5801__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5801__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5801__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5802__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5802__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5802__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5802__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5803__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5803__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5803__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5803__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5803____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5803____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5803____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5803____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5803__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5803__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5804__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5804__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5804__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5804__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5805__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5805__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5805__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5805__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5806__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5806__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5806__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5806__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5806____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5806____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5806____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5806____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5806__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5806__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5807__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5807__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5807__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5807__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5808__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5808__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5808__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5808__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5809__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5809__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5809__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5809__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5809____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5809____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5809____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5809____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5809__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5809__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5810__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5810__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5810__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5810__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5811__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5811__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5811__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5811__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5812__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5812__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5812__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5812__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5812____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5812____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5812____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5812____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5812__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5812__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5813__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5813__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5813__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5813__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5814__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5814__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5814__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5814__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5815__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5815__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5815__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5815__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5815____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5815____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5815____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5815____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5815__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5815__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5816__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5816__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5816__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5816__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5817__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5817__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5817__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5817__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5818__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5818__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5818__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5818__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5818____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5818____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5818____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5818____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5818__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5818__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5819__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5819__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5819__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5819__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5820__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5820__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5820__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5820__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5821__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5821__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5821__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5821__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5821____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5821____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5821____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5821____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5821__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5821__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5822__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5822__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5822__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5822__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5823__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5823__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5823__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5823__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5824__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5824__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5824__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5824__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5824____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5824____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5824____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5824____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5824__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5824__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5825__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5825__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5825__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5825__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5826__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5826__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5826__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5826__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5827__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5827__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5827__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5827__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5827____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5827____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5827____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5827____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5827__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5827__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5828__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5828__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5828__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5828__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5829__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5829__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5829__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5829__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5830__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5830__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5830__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5830__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5830____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5830____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5830____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5830____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5830__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5830__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5831__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5831__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5831__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5831__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5832__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5832__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5832__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5832__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5833__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5833__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5833__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5833__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5833____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5833____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5833____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5833____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5833__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5833__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5834__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5834__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5834__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5834__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5835__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5835__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5835__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5835__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5836__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5836__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5836__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5836__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5836____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5836____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5836____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5836____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5836__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5836__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5837__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5837__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5837__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5837__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5838__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5838__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5838__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5838__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5839__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5839__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5839__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5839__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5839____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5839____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5839____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5839____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5839__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5839__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5840__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5840__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5840__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5840__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5841__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5841__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5841__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5841__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5842__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5842__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5842__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5842__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5842____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5842____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5842____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5842____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5842__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5842__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5843__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5843__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5843__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5843__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5844__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5844__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5844__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5844__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5845__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5845__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5845__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5845__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5845____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5845____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5845____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5845____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5845__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5845__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5846__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5846__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5846__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5846__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5847__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5847__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5847__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5847__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5848__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5848__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5848__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5848__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5848____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5848____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5848____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5848____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5848__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5848__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5849__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5849__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5849__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5849__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5850__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5850__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5850__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5850__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5851__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5851__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5851__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5851__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5851____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5851____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5851____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5851____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5851__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5851__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5852__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5852__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5852__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5852__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5853__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5853__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5853__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5853__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5854__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5854__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5854__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5854__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5854____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5854____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5854____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5854____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5854__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5854__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5855__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5855__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5855__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5855__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5856__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5856__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5856__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5856__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5857__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5857__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5857__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5857__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5857____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5857____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5857____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5857____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5857__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5857__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5858__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5858__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5858__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5858__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5859__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5859__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5859__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5859__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5860__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5860__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5860__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5860__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5860____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5860____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5860____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5860____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5860__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5860__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5861__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5861__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5861__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5861__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5862__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5862__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5862__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5862__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5863__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5863__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5863__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5863__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5863____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5863____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5863____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5863____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5863__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5863__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5864__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5864__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5864__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5864__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5865__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5865__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5865__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5865__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5866__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5866__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5866__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5866__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5866____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5866____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5866____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5866____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5866__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5866__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5867__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5867__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5867__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5867__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5868__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5868__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5868__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5868__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5869__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5869__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5869__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5869__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5869____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5869____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5869____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5869____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5869__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5869__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5870__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5870__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5870__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5870__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5871__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5871__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5871__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5871__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5872__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5872__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5872__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5872__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5872____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5872____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5872____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5872____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5872__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5872__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5873__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5873__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5873__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5873__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5874__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5874__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5874__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5874__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5875__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5875__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5875__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5875__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5875____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5875____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5875____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5875____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5875__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5875__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5876__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5876__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5876__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5876__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5877__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5877__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5877__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5877__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5878__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5878__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5878__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5878__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5878____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5878____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5878____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5878____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5878__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5878__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5879__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5879__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5879__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5879__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5880__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5880__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5880__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5880__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5881__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5881__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5881__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5881__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5881____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5881____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5881____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5881____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5881__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5881__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5882__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5882__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5882__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5882__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5883__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5883__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5883__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5883__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5884__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5884__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5884__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5884__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5884____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5884____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5884____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5884____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5884__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5884__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5885__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5885__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5885__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5885__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5886__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5886__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5886__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5886__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5887__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5887__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5887__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5887__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5887____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5887____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5887____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5887____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5887__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5887__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5888__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5888__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5888__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5888__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5889__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5889__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5889__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5889__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5890__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5890__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5890__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5890__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5890____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5890____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5890____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5890____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5890__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5890__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5891__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5891__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5891__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5891__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5892__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5892__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5892__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5892__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5893__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5893__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5893__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5893__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5893____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5893____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5893____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5893____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5893__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5893__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5894__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5894__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5894__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5894__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5895__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5895__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5895__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5895__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5896__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5896__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5896__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5896__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5896____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5896____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5896____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5896____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5896__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5896__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5897__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5897__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5897__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5897__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5898__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5898__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5898__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5898__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5899__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5899__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5899__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5899__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5899____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5899____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5899____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5899____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5899__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5899__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5900__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5900__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5900__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5900__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5901__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5901__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5901__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5901__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5902__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5902__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5902__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5902__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5902____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5902____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5902____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5902____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5902__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5902__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5903__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5903__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5903__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5903__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5904__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5904__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5904__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5904__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5905__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5905__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5905__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5905__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5905____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5905____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5905____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5905____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5905__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5905__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5906__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5906__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5906__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5906__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5907__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5907__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5907__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5907__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5908__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5908__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5908__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5908__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5908____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5908____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5908____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5908____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5908__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5908__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5909__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5909__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5909__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5909__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5910__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5910__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5910__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5910__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5911__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5911__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5911__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5911__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5911____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5911____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5911____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5911____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5911__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5911__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5912__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5912__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5912__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5912__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5913__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5913__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5913__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5913__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5914__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5914__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5914__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5914__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5914____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5914____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5914____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5914____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5914__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5914__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5915__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5915__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5915__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5915__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5916__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5916__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5916__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5916__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5917__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5917__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5917__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5917__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5917____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5917____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5917____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5917____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5917__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5917__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5918__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5918__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5918__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5918__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5919__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5919__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5919__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5919__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5920__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5920__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5920__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5920__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5920____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5920____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5920____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5920____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5920__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5920__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5921__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5921__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5921__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5921__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5922__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5922__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5922__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5922__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5923__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5923__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5923__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5923__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5923____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5923____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5923____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5923____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5923__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5923__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5924__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5924__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5924__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5924__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5925__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5925__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5925__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5925__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5926__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5926__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5926__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5926__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5926____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5926____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5926____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5926____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5926__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5926__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5927__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5927__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5927__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5927__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5928__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5928__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5928__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5928__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5929__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5929__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5929__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5929__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5929____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5929____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5929____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5929____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5929__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5929__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5930__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5930__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5930__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5930__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5931__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5931__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5931__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5931__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5932__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5932__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5932__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5932__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5932____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5932____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5932____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5932____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5932__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5932__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5933__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5933__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5933__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5933__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5934__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5934__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5934__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5934__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5935__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5935__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5935__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5935__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5935____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5935____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5935____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5935____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5935__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5935__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5936__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5936__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5936__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5936__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5937__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5937__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5937__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5937__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5938__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5938__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5938__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5938__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5938____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5938____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5938____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5938____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5938__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5938__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5939__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5939__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5939__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5939__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5940__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5940__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5940__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5940__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5941__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5941__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5941__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5941__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5941____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5941____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5941____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5941____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5941__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5941__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5942__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5942__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5942__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5942__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5943__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5943__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5943__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5943__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5944__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5944__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5944__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5944__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5944____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5944____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5944____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5944____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5944__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5944__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5945__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5945__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5945__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5945__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5946__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5946__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5946__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5946__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5947__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5947__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5947__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5947__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5947____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5947____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5947____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5947____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5947__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5947__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5948__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5948__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5948__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5948__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5949__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5949__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5949__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5949__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5950__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5950__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5950__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5950__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5950____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5950____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5950____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5950____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5950__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5950__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5951__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5951__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5951__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5951__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5952__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5952__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5952__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5952__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5953__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5953__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5953__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5953__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5953____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5953____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5953____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5953____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5953__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5953__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5954__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5954__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5954__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5954__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5955__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5955__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5955__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5955__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5962__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5962__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5962__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5962__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5962____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5962____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5962____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5962____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5962__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5962__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5963__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5963__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5963__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5963__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5964__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5964__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5964__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5964__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5965__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5965__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5965__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5965__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5965____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5965____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5965____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5965____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5965__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5965__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5966__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5966__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5966__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5966__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5967__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5967__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5967__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5967__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5968__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5968__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5968__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5968__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5968____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5968____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5968____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5968____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5968__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5968__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5969__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5969__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5969__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5969__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5970__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5970__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5970__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5970__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5971__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5971__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5971__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5971__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5971____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5971____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5971____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5971____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5971__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5971__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5972__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5972__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5972__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5972__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5973__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5973__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5973__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5973__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5974__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5974__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5974__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5974__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5974____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5974____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5974____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5974____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5974__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5974__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5975__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5975__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5975__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5975__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5976__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5976__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5976__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5976__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5977__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5977__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5977__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5977__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5977____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5977____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5977____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5977____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5977__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5977__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5978__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5978__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5978__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5978__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5979__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5979__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5979__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5979__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5980__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5980__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5980__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5980__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5980____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5980____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5980____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5980____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5980__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5980__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5981__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5981__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5981__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5981__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5982__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5982__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5982__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5982__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5983__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5983__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5983__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5983__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5983____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5983____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5983____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5983____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5983__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5983__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5984__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5984__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5984__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5984__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5985__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5985__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5985__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5985__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5986__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5986__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5986__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5986__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5986____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5986____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5986____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5986____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5986__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5986__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5987__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5987__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5987__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5987__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5988__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5988__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5988__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5988__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5989__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5989__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5989__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5989__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5989____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5989____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5989____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5989____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5989__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5989__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5990__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5990__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5990__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5990__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5991__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5991__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5991__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5991__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5992__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5992__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5992__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5992__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5992____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5992____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5992____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5992____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5992__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5992__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5993__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5993__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5993__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5993__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5994__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5994__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5994__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5994__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5995__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5995__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5995__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5995__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5995____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5995____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5995____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5995____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5995__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5995__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5996__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5996__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5996__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5996__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5997__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5997__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5997__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5997__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5998__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5998__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5998__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5998__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5998____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5998____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5998____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5998____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5998__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5998__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5999__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5999__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5999__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5999__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6000__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6000__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6000__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6000__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6001__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6001__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6001__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6001__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6001____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6001____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6001____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6001____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6001__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6001__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6002__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6002__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6002__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6002__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6003__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6003__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6003__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6003__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6004__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6004__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6004__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6004__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6004____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6004____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6004____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6004____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6004__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6004__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6005__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6005__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6005__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6005__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6006__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6006__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6006__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6006__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6007__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6007__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6007__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6007__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6007____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6007____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6007____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6007____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6007__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6007__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6008__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6008__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6008__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6008__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6009__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6009__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6009__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6009__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6010__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6010__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6010__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6010__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6010____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6010____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6010____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6010____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6010__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6010__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6011__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6011__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6011__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6011__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6012__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6012__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6012__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6012__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6013__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6013__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6013__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6013__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6013____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6013____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6013____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6013____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6013__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6013__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6014__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6014__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6014__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6014__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6015__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6015__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6015__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6015__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6016__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6016__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6016__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6016__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6016____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6016____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6016____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6016____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6016__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6016__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6017__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6017__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6017__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6017__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6018__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6018__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6018__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6018__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6019__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6019__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6019__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6019__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6019____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6019____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6019____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6019____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6019__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6019__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6020__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6020__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6020__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6020__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6021__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6021__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6021__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6021__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6022__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6022__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6022__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6022__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6022____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6022____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6022____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6022____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6022__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6022__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6023__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6023__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6023__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6023__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6024__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6024__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6024__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6024__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6025__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6025__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6025__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6025__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6025____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6025____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6025____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6025____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6025__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6025__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6026__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6026__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6026__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6026__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6027__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6027__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6027__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6027__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6028__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6028__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6028__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6028__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6028____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6028____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6028____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6028____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6028__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6028__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6029__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6029__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6029__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6029__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6030__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6030__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6030__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6030__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6031__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6031__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6031__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6031__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6031____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6031____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6031____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6031____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6031__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6031__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6032__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6032__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6032__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6032__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6033__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6033__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6033__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6033__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6034__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6034__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6034__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6034__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6034____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6034____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6034____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6034____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6034__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6034__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6035__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6035__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6035__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6035__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6036__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6036__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6036__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6036__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6037__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6037__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6037__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6037__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6037____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6037____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6037____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6037____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6037__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6037__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6038__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6038__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6038__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6038__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6039__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6039__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6039__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6039__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6040__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6040__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6040__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6040__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6040____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6040____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6040____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6040____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6040__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6040__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6041__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6041__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6041__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6041__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6042__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6042__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6042__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6042__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6043__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6043__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6043__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6043__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6043____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6043____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6043____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6043____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6043__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6043__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6044__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6044__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6044__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6044__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6045__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6045__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6045__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6045__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6046__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6046__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6046__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6046__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6046____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6046____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6046____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6046____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6046__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6046__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6047__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6047__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6047__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6047__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6048__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6048__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6048__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6048__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6049__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6049__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6049__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6049__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6049____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6049____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6049____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6049____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6049__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6049__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6050__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6050__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6050__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6050__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6051__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6051__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6051__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6051__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6052__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6052__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6052__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6052__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6052____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6052____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6052____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6052____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6052__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6052__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6053__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6053__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6053__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6053__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6054__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6054__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6054__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6054__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6055__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6055__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6055__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6055__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6055____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6055____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6055____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6055____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6055__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6055__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6056__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6056__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6056__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6056__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6057__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6057__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6057__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6057__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6058__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6058__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6058__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6058__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6058____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6058____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6058____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6058____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6058__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6058__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6059__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6059__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6059__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6059__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6060__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6060__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6060__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6060__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6061__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6061__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6061__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6061__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6061____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6061____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6061____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6061____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6061__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6061__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6062__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6062__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6062__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6062__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6063__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6063__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6063__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6063__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6064__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6064__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6064__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6064__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6064____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6064____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6064____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6064____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6064__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6064__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6065__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6065__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6065__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6065__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6066__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6066__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6066__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6066__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6067__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6067__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6067__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6067__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6067____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6067____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6067____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6067____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6067__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6067__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6068__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6068__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6068__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6068__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6069__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6069__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6069__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6069__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6070__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6070__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6070__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6070__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6070____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6070____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6070____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6070____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6070__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6070__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6071__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6071__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6071__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6071__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6072__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6072__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6072__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6072__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6073__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6073__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6073__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6073__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6073____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6073____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6073____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6073____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6073__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6073__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6074__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6074__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6074__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6074__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6075__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6075__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6075__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6075__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6076__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6076__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6076__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6076__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6076____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6076____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6076____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6076____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6076__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6076__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6077__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6077__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6077__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6077__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6078__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6078__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6078__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6078__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6079__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6079__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6079__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6079__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6079____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6079____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6079____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6079____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6079__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6079__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6080__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6080__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6080__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6080__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6081__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6081__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6081__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6081__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6082__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6082__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6082__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6082__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6082____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6082____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6082____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6082____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6082__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6082__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6083__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6083__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6083__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6083__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6084__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6084__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6084__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6084__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6085__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6085__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6085__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6085__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6085____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6085____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6085____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6085____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6085__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6085__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6086__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6086__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6086__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6086__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6087__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6087__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6087__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6087__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6088__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6088__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6088__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6088__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6088____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6088____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6088____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6088____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6088__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6088__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6089__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6089__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6089__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6089__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6090__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6090__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6090__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6090__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6091__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6091__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6091__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6091__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6091____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6091____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6091____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6091____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6091__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6091__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6092__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6092__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6092__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6092__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6093__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6093__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6093__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6093__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6094__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6094__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6094__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6094__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6094____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6094____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6094____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6094____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6094__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6094__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6095__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6095__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6095__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6095__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6096__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6096__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6096__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6096__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6097__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6097__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6097__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6097__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6097____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6097____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6097____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6097____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6097__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6097__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6098__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6098__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6098__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6098__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6099__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6099__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6099__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6099__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6100__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6100__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6100__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6100__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6100____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6100____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6100____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6100____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6100__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6100__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6101__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6101__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6101__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6101__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6102__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6102__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6102__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6102__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6103__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6103__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6103__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6103__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6103____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6103____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6103____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6103____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6103__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6103__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6104__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6104__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6104__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6104__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6105__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6105__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6105__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6105__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6106__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6106__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6106__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6106__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6106____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6106____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6106____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6106____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6106__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6106__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6107__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6107__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6107__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6107__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6108__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6108__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6108__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6108__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6109__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6109__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6109__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6109__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6109____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6109____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6109____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6109____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6109__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6109__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6110__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6110__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6110__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6110__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6111__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6111__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6111__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6111__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6112__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6112__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6112__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6112__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6112____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6112____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6112____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6112____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6112__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6112__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6113__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6113__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6113__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6113__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6114__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6114__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6114__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6114__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6115__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6115__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6115__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6115__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6115____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6115____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6115____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6115____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6115__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6115__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6116__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6116__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6116__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6116__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6117__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6117__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6117__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6117__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6118__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6118__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6118__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6118__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6118____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6118____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6118____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6118____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6118__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6118__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6119__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6119__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6119__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6119__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6120__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6120__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6120__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6120__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6121__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6121__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6121__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6121__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6121____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6121____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6121____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6121____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6121__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6121__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6122__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6122__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6122__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6122__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6123__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6123__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6123__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6123__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6124__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6124__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6124__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6124__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6124____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6124____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6124____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6124____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6124__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6124__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6125__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6125__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6125__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6125__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6126__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6126__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6126__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6126__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6127__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6127__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6127__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6127__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6127____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6127____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6127____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6127____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6127__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6127__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6128__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6128__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6128__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6128__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6129__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6129__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6129__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6129__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6130__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6130__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6130__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6130__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6130____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6130____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6130____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6130____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6130__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6130__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6131__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6131__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6131__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6131__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6132__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6132__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6132__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6132__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6133__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6133__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6133__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6133__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6133____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6133____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6133____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6133____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6133__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6133__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6134__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6134__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6134__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6134__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6135__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6135__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6135__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6135__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6136__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6136__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6136__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6136__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6136____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6136____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6136____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6136____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6136__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6136__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6137__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6137__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6137__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6137__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6138__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6138__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6138__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6138__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6139__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6139__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6139__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6139__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6139____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6139____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6139____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6139____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6139__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6139__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6140__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6140__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6140__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6140__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6141__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6141__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6141__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6141__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6142__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6142__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6142__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6142__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6142____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6142____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6142____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6142____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6142__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6142__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6143__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6143__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6143__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6143__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6144__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6144__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6144__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6144__mag = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6145__a;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6145__a = 0;
    CData/*3:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6145__b;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6145__b = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6145____VlefCall_1__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6145____VlefCall_1__fp4_mag_half = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6145____VlefCall_0__fp4_mag_half;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6145____VlefCall_0__fp4_mag_half = 0;
    SData/*11:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6145__p;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6145__p = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6146__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6146__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6146__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6146__mag = 0;
    CData/*5:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6147__Vfuncout;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6147__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6147__mag;
    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6147__mag = 0;
    // Body
    if (vlSelfRef.tb_core_perf__DOT__rst_n) {
        if (vlSelfRef.tb_core_perf__DOT__clear_acc_i) {
            vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2856 = 1U;
            vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2859 = 1U;
            vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2862 = 1U;
            vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2865 = 1U;
            vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2868 = 1U;
            vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2871 = 1U;
            vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2874 = 1U;
            vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2877 = 1U;
            vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2883 = 1U;
            vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2886 = 1U;
            vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2889 = 1U;
            vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2892 = 1U;
            vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2895 = 1U;
            vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2898 = 1U;
            vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2901 = 1U;
            vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2904 = 1U;
            vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2907 = 1U;
            vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2910 = 1U;
            vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2913 = 1U;
            vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2916 = 1U;
            vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2919 = 1U;
            vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2922 = 1U;
            vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2925 = 1U;
            vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2928 = 1U;
            vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2931 = 1U;
            vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2934 = 1U;
            vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2937 = 1U;
            vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2940 = 1U;
            vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2943 = 1U;
            vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2946 = 1U;
            vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2949 = 1U;
            vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2952 = 1U;
            vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2955 = 1U;
            vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2958 = 1U;
            vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2961 = 1U;
            vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2964 = 1U;
            vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2967 = 1U;
            vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2970 = 1U;
            vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2973 = 1U;
            vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2979 = 1U;
            vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2982 = 1U;
            vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2985 = 1U;
            vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2988 = 1U;
            vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2991 = 1U;
            vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2994 = 1U;
            vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2997 = 1U;
            vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v3000 = 1U;
            vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v3003 = 1U;
            vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v3006 = 1U;
            vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v3009 = 1U;
            vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v3012 = 1U;
            vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v3015 = 1U;
            vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v3018 = 1U;
            vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v3021 = 1U;
            vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v3024 = 1U;
            vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v3027 = 1U;
            vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v3030 = 1U;
            vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v3033 = 1U;
            vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v3036 = 1U;
            vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v3039 = 1U;
            vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v3042 = 1U;
            vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v3045 = 1U;
            vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v3048 = 1U;
            vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v3051 = 1U;
            vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v3054 = 1U;
            vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v3057 = 1U;
            vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v3060 = 1U;
            vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v3063 = 1U;
            vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v3066 = 1U;
            vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v3069 = 1U;
        } else {
            if ((vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[29U][24U] 
                 & vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[29U][24U])) {
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5716__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[29U][24U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5716__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[29U][24U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5716__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5716__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5716__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1904__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5717__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5716__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5717__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5717__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5716____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5717__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5718__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5716__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5718__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5718__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5716____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5718__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5716__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5716____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5716____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1904__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5716__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5716__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5716__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5716__p)));
                }
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5719__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[29U][24U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5719__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[29U][24U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5719__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5719__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5719__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1905__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5720__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5719__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5720__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5720__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5719____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5720__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5721__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5719__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5721__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5721__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5719____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5721__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5719__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5719____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5719____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1905__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5719__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5719__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5719__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5719__p)));
                }
                vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2857 
                    = (vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[29U][24U] 
                       + (((- (IData)((1U & ((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1904__fp4_mul_q2) 
                                             >> 0x0bU)))) 
                           << 0x0000000cU) | (IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1905__fp4_mul_q2)));
                vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2857 = 1U;
            }
            if ((vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[29U][25U] 
                 & vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[29U][25U])) {
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5722__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[29U][25U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5722__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[29U][25U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5722__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5722__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5722__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1906__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5723__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5722__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5723__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5723__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5722____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5723__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5724__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5722__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5724__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5724__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5722____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5724__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5722__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5722____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5722____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1906__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5722__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5722__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5722__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5722__p)));
                }
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5725__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[29U][25U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5725__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[29U][25U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5725__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5725__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5725__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1907__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5726__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5725__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5726__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5726__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5725____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5726__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5727__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5725__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5727__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5727__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5725____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5727__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5725__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5725____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5725____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1907__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5725__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5725__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5725__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5725__p)));
                }
                vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2860 
                    = (vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[29U][25U] 
                       + (((- (IData)((1U & ((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1906__fp4_mul_q2) 
                                             >> 0x0bU)))) 
                           << 0x0000000cU) | (IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1907__fp4_mul_q2)));
                vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2860 = 1U;
            }
            if ((vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[29U][26U] 
                 & vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[29U][26U])) {
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5728__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[29U][26U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5728__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[29U][26U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5728__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5728__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5728__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1908__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5729__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5728__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5729__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5729__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5728____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5729__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5730__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5728__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5730__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5730__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5728____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5730__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5728__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5728____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5728____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1908__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5728__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5728__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5728__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5728__p)));
                }
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5731__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[29U][26U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5731__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[29U][26U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5731__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5731__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5731__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1909__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5732__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5731__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5732__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5732__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5731____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5732__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5733__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5731__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5733__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5733__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5731____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5733__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5731__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5731____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5731____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1909__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5731__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5731__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5731__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5731__p)));
                }
                vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2863 
                    = (vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[29U][26U] 
                       + (((- (IData)((1U & ((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1908__fp4_mul_q2) 
                                             >> 0x0bU)))) 
                           << 0x0000000cU) | (IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1909__fp4_mul_q2)));
                vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2863 = 1U;
            }
            if ((vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[29U][27U] 
                 & vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[29U][27U])) {
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5734__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[29U][27U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5734__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[29U][27U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5734__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5734__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5734__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1910__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5735__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5734__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5735__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5735__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5734____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5735__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5736__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5734__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5736__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5736__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5734____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5736__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5734__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5734____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5734____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1910__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5734__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5734__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5734__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5734__p)));
                }
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5737__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[29U][27U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5737__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[29U][27U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5737__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5737__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5737__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1911__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5738__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5737__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5738__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5738__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5737____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5738__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5739__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5737__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5739__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5739__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5737____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5739__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5737__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5737____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5737____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1911__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5737__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5737__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5737__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5737__p)));
                }
                vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2866 
                    = (vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[29U][27U] 
                       + (((- (IData)((1U & ((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1910__fp4_mul_q2) 
                                             >> 0x0bU)))) 
                           << 0x0000000cU) | (IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1911__fp4_mul_q2)));
                vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2866 = 1U;
            }
            if ((vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[29U][28U] 
                 & vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[29U][28U])) {
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5740__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[29U][28U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5740__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[29U][28U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5740__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5740__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5740__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1912__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5741__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5740__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5741__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5741__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5740____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5741__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5742__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5740__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5742__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5742__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5740____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5742__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5740__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5740____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5740____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1912__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5740__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5740__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5740__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5740__p)));
                }
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5743__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[29U][28U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5743__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[29U][28U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5743__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5743__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5743__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1913__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5744__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5743__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5744__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5744__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5743____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5744__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5745__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5743__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5745__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5745__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5743____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5745__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5743__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5743____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5743____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1913__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5743__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5743__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5743__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5743__p)));
                }
                vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2869 
                    = (vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[29U][28U] 
                       + (((- (IData)((1U & ((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1912__fp4_mul_q2) 
                                             >> 0x0bU)))) 
                           << 0x0000000cU) | (IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1913__fp4_mul_q2)));
                vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2869 = 1U;
            }
            if ((vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[29U][29U] 
                 & vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[29U][29U])) {
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5746__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[29U][29U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5746__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[29U][29U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5746__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5746__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5746__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1914__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5747__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5746__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5747__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5747__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5746____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5747__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5748__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5746__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5748__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5748__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5746____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5748__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5746__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5746____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5746____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1914__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5746__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5746__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5746__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5746__p)));
                }
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5749__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[29U][29U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5749__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[29U][29U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5749__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5749__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5749__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1915__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5750__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5749__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5750__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5750__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5749____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5750__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5751__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5749__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5751__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5751__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5749____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5751__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5749__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5749____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5749____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1915__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5749__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5749__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5749__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5749__p)));
                }
                vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2872 
                    = (vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[29U][29U] 
                       + (((- (IData)((1U & ((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1914__fp4_mul_q2) 
                                             >> 0x0bU)))) 
                           << 0x0000000cU) | (IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1915__fp4_mul_q2)));
                vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2872 = 1U;
            }
            if ((vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[29U][30U] 
                 & vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[29U][30U])) {
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5752__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[29U][30U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5752__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[29U][30U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5752__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5752__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5752__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1916__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5753__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5752__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5753__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5753__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5752____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5753__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5754__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5752__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5754__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5754__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5752____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5754__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5752__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5752____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5752____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1916__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5752__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5752__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5752__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5752__p)));
                }
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5755__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[29U][30U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5755__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[29U][30U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5755__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5755__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5755__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1917__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5756__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5755__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5756__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5756__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5755____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5756__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5757__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5755__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5757__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5757__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5755____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5757__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5755__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5755____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5755____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1917__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5755__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5755__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5755__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5755__p)));
                }
                vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2875 
                    = (vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[29U][30U] 
                       + (((- (IData)((1U & ((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1916__fp4_mul_q2) 
                                             >> 0x0bU)))) 
                           << 0x0000000cU) | (IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1917__fp4_mul_q2)));
                vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2875 = 1U;
            }
            if ((vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[29U][31U] 
                 & vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[29U][31U])) {
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5758__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[29U][31U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5758__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[29U][31U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5758__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5758__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5758__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1918__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5759__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5758__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5759__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5759__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5758____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5759__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5760__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5758__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5760__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5760__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5758____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5760__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5758__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5758____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5758____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1918__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5758__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5758__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5758__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5758__p)));
                }
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5761__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[29U][31U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5761__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[29U][31U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5761__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5761__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5761__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1919__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5762__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5761__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5762__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5762__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5761____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5762__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5763__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5761__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5763__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5763__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5761____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5763__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5761__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5761____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5761____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1919__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5761__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5761__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5761__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5761__p)));
                }
                vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2878 
                    = (vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[29U][31U] 
                       + (((- (IData)((1U & ((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1918__fp4_mul_q2) 
                                             >> 0x0bU)))) 
                           << 0x0000000cU) | (IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1919__fp4_mul_q2)));
                vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2878 = 1U;
            }
            if ((vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[30U][1U] 
                 & vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[30U][1U])) {
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5770__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[30U][1U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5770__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[30U][1U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5770__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5770__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5770__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1922__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5771__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5770__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5771__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5771__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5770____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5771__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5772__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5770__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5772__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5772__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5770____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5772__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5770__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5770____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5770____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1922__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5770__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5770__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5770__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5770__p)));
                }
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5773__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[30U][1U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5773__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[30U][1U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5773__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5773__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5773__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1923__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5774__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5773__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5774__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5774__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5773____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5774__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5775__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5773__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5775__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5775__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5773____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5775__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5773__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5773____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5773____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1923__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5773__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5773__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5773__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5773__p)));
                }
                vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2884 
                    = (vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[30U][1U] 
                       + (((- (IData)((1U & ((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1922__fp4_mul_q2) 
                                             >> 0x0bU)))) 
                           << 0x0000000cU) | (IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1923__fp4_mul_q2)));
                vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2884 = 1U;
            }
            if ((vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[30U][2U] 
                 & vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[30U][2U])) {
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5776__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[30U][2U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5776__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[30U][2U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5776__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5776__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5776__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1924__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5777__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5776__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5777__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5777__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5776____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5777__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5778__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5776__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5778__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5778__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5776____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5778__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5776__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5776____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5776____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1924__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5776__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5776__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5776__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5776__p)));
                }
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5779__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[30U][2U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5779__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[30U][2U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5779__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5779__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5779__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1925__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5780__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5779__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5780__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5780__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5779____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5780__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5781__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5779__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5781__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5781__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5779____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5781__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5779__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5779____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5779____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1925__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5779__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5779__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5779__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5779__p)));
                }
                vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2887 
                    = (vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[30U][2U] 
                       + (((- (IData)((1U & ((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1924__fp4_mul_q2) 
                                             >> 0x0bU)))) 
                           << 0x0000000cU) | (IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1925__fp4_mul_q2)));
                vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2887 = 1U;
            }
            if ((vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[30U][3U] 
                 & vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[30U][3U])) {
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5782__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[30U][3U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5782__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[30U][3U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5782__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5782__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5782__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1926__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5783__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5782__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5783__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5783__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5782____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5783__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5784__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5782__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5784__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5784__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5782____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5784__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5782__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5782____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5782____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1926__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5782__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5782__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5782__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5782__p)));
                }
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5785__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[30U][3U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5785__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[30U][3U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5785__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5785__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5785__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1927__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5786__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5785__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5786__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5786__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5785____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5786__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5787__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5785__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5787__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5787__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5785____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5787__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5785__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5785____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5785____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1927__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5785__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5785__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5785__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5785__p)));
                }
                vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2890 
                    = (vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[30U][3U] 
                       + (((- (IData)((1U & ((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1926__fp4_mul_q2) 
                                             >> 0x0bU)))) 
                           << 0x0000000cU) | (IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1927__fp4_mul_q2)));
                vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2890 = 1U;
            }
            if ((vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[30U][4U] 
                 & vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[30U][4U])) {
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5788__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[30U][4U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5788__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[30U][4U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5788__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5788__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5788__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1928__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5789__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5788__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5789__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5789__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5788____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5789__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5790__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5788__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5790__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5790__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5788____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5790__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5788__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5788____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5788____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1928__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5788__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5788__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5788__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5788__p)));
                }
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5791__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[30U][4U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5791__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[30U][4U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5791__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5791__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5791__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1929__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5792__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5791__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5792__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5792__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5791____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5792__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5793__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5791__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5793__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5793__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5791____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5793__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5791__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5791____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5791____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1929__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5791__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5791__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5791__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5791__p)));
                }
                vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2893 
                    = (vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[30U][4U] 
                       + (((- (IData)((1U & ((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1928__fp4_mul_q2) 
                                             >> 0x0bU)))) 
                           << 0x0000000cU) | (IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1929__fp4_mul_q2)));
                vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2893 = 1U;
            }
            if ((vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[30U][5U] 
                 & vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[30U][5U])) {
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5794__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[30U][5U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5794__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[30U][5U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5794__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5794__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5794__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1930__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5795__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5794__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5795__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5795__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5794____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5795__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5796__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5794__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5796__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5796__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5794____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5796__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5794__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5794____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5794____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1930__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5794__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5794__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5794__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5794__p)));
                }
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5797__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[30U][5U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5797__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[30U][5U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5797__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5797__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5797__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1931__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5798__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5797__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5798__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5798__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5797____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5798__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5799__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5797__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5799__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5799__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5797____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5799__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5797__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5797____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5797____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1931__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5797__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5797__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5797__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5797__p)));
                }
                vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2896 
                    = (vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[30U][5U] 
                       + (((- (IData)((1U & ((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1930__fp4_mul_q2) 
                                             >> 0x0bU)))) 
                           << 0x0000000cU) | (IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1931__fp4_mul_q2)));
                vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2896 = 1U;
            }
            if ((vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[30U][6U] 
                 & vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[30U][6U])) {
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5800__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[30U][6U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5800__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[30U][6U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5800__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5800__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5800__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1932__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5801__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5800__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5801__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5801__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5800____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5801__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5802__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5800__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5802__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5802__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5800____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5802__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5800__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5800____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5800____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1932__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5800__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5800__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5800__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5800__p)));
                }
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5803__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[30U][6U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5803__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[30U][6U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5803__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5803__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5803__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1933__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5804__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5803__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5804__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5804__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5803____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5804__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5805__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5803__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5805__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5805__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5803____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5805__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5803__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5803____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5803____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1933__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5803__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5803__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5803__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5803__p)));
                }
                vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2899 
                    = (vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[30U][6U] 
                       + (((- (IData)((1U & ((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1932__fp4_mul_q2) 
                                             >> 0x0bU)))) 
                           << 0x0000000cU) | (IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1933__fp4_mul_q2)));
                vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2899 = 1U;
            }
            if ((vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[30U][7U] 
                 & vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[30U][7U])) {
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5806__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[30U][7U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5806__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[30U][7U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5806__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5806__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5806__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1934__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5807__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5806__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5807__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5807__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5806____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5807__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5808__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5806__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5808__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5808__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5806____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5808__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5806__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5806____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5806____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1934__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5806__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5806__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5806__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5806__p)));
                }
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5809__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[30U][7U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5809__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[30U][7U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5809__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5809__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5809__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1935__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5810__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5809__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5810__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5810__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5809____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5810__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5811__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5809__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5811__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5811__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5809____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5811__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5809__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5809____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5809____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1935__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5809__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5809__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5809__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5809__p)));
                }
                vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2902 
                    = (vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[30U][7U] 
                       + (((- (IData)((1U & ((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1934__fp4_mul_q2) 
                                             >> 0x0bU)))) 
                           << 0x0000000cU) | (IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1935__fp4_mul_q2)));
                vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2902 = 1U;
            }
            if ((vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[30U][8U] 
                 & vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[30U][8U])) {
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5812__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[30U][8U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5812__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[30U][8U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5812__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5812__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5812__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1936__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5813__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5812__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5813__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5813__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5812____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5813__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5814__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5812__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5814__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5814__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5812____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5814__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5812__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5812____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5812____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1936__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5812__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5812__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5812__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5812__p)));
                }
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5815__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[30U][8U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5815__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[30U][8U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5815__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5815__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5815__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1937__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5816__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5815__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5816__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5816__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5815____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5816__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5817__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5815__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5817__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5817__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5815____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5817__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5815__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5815____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5815____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1937__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5815__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5815__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5815__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5815__p)));
                }
                vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2905 
                    = (vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[30U][8U] 
                       + (((- (IData)((1U & ((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1936__fp4_mul_q2) 
                                             >> 0x0bU)))) 
                           << 0x0000000cU) | (IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1937__fp4_mul_q2)));
                vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2905 = 1U;
            }
            if ((vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[30U][9U] 
                 & vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[30U][9U])) {
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5818__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[30U][9U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5818__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[30U][9U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5818__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5818__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5818__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1938__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5819__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5818__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5819__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5819__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5818____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5819__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5820__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5818__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5820__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5820__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5818____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5820__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5818__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5818____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5818____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1938__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5818__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5818__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5818__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5818__p)));
                }
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5821__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[30U][9U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5821__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[30U][9U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5821__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5821__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5821__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1939__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5822__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5821__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5822__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5822__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5821____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5822__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5823__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5821__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5823__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5823__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5821____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5823__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5821__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5821____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5821____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1939__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5821__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5821__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5821__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5821__p)));
                }
                vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2908 
                    = (vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[30U][9U] 
                       + (((- (IData)((1U & ((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1938__fp4_mul_q2) 
                                             >> 0x0bU)))) 
                           << 0x0000000cU) | (IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1939__fp4_mul_q2)));
                vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2908 = 1U;
            }
            if ((vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[30U][10U] 
                 & vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[30U][10U])) {
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5824__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[30U][10U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5824__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[30U][10U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5824__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5824__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5824__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1940__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5825__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5824__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5825__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5825__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5824____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5825__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5826__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5824__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5826__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5826__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5824____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5826__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5824__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5824____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5824____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1940__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5824__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5824__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5824__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5824__p)));
                }
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5827__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[30U][10U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5827__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[30U][10U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5827__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5827__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5827__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1941__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5828__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5827__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5828__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5828__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5827____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5828__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5829__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5827__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5829__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5829__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5827____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5829__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5827__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5827____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5827____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1941__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5827__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5827__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5827__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5827__p)));
                }
                vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2911 
                    = (vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[30U][10U] 
                       + (((- (IData)((1U & ((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1940__fp4_mul_q2) 
                                             >> 0x0bU)))) 
                           << 0x0000000cU) | (IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1941__fp4_mul_q2)));
                vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2911 = 1U;
            }
            if ((vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[30U][11U] 
                 & vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[30U][11U])) {
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5830__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[30U][11U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5830__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[30U][11U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5830__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5830__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5830__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1942__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5831__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5830__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5831__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5831__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5830____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5831__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5832__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5830__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5832__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5832__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5830____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5832__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5830__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5830____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5830____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1942__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5830__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5830__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5830__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5830__p)));
                }
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5833__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[30U][11U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5833__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[30U][11U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5833__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5833__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5833__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1943__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5834__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5833__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5834__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5834__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5833____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5834__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5835__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5833__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5835__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5835__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5833____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5835__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5833__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5833____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5833____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1943__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5833__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5833__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5833__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5833__p)));
                }
                vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2914 
                    = (vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[30U][11U] 
                       + (((- (IData)((1U & ((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1942__fp4_mul_q2) 
                                             >> 0x0bU)))) 
                           << 0x0000000cU) | (IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1943__fp4_mul_q2)));
                vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2914 = 1U;
            }
            if ((vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[30U][12U] 
                 & vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[30U][12U])) {
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5836__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[30U][12U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5836__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[30U][12U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5836__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5836__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5836__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1944__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5837__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5836__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5837__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5837__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5836____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5837__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5838__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5836__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5838__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5838__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5836____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5838__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5836__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5836____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5836____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1944__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5836__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5836__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5836__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5836__p)));
                }
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5839__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[30U][12U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5839__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[30U][12U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5839__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5839__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5839__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1945__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5840__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5839__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5840__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5840__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5839____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5840__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5841__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5839__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5841__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5841__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5839____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5841__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5839__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5839____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5839____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1945__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5839__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5839__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5839__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5839__p)));
                }
                vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2917 
                    = (vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[30U][12U] 
                       + (((- (IData)((1U & ((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1944__fp4_mul_q2) 
                                             >> 0x0bU)))) 
                           << 0x0000000cU) | (IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1945__fp4_mul_q2)));
                vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2917 = 1U;
            }
            if ((vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[30U][13U] 
                 & vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[30U][13U])) {
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5842__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[30U][13U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5842__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[30U][13U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5842__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5842__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5842__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1946__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5843__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5842__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5843__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5843__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5842____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5843__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5844__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5842__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5844__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5844__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5842____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5844__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5842__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5842____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5842____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1946__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5842__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5842__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5842__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5842__p)));
                }
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5845__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[30U][13U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5845__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[30U][13U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5845__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5845__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5845__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1947__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5846__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5845__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5846__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5846__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5845____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5846__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5847__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5845__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5847__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5847__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5845____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5847__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5845__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5845____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5845____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1947__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5845__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5845__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5845__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5845__p)));
                }
                vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2920 
                    = (vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[30U][13U] 
                       + (((- (IData)((1U & ((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1946__fp4_mul_q2) 
                                             >> 0x0bU)))) 
                           << 0x0000000cU) | (IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1947__fp4_mul_q2)));
                vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2920 = 1U;
            }
            if ((vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[30U][14U] 
                 & vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[30U][14U])) {
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5848__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[30U][14U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5848__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[30U][14U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5848__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5848__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5848__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1948__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5849__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5848__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5849__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5849__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5848____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5849__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5850__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5848__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5850__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5850__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5848____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5850__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5848__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5848____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5848____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1948__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5848__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5848__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5848__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5848__p)));
                }
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5851__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[30U][14U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5851__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[30U][14U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5851__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5851__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5851__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1949__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5852__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5851__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5852__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5852__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5851____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5852__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5853__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5851__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5853__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5853__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5851____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5853__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5851__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5851____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5851____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1949__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5851__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5851__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5851__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5851__p)));
                }
                vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2923 
                    = (vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[30U][14U] 
                       + (((- (IData)((1U & ((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1948__fp4_mul_q2) 
                                             >> 0x0bU)))) 
                           << 0x0000000cU) | (IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1949__fp4_mul_q2)));
                vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2923 = 1U;
            }
            if ((vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[30U][15U] 
                 & vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[30U][15U])) {
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5854__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[30U][15U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5854__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[30U][15U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5854__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5854__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5854__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1950__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5855__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5854__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5855__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5855__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5854____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5855__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5856__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5854__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5856__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5856__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5854____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5856__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5854__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5854____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5854____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1950__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5854__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5854__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5854__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5854__p)));
                }
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5857__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[30U][15U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5857__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[30U][15U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5857__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5857__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5857__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1951__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5858__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5857__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5858__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5858__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5857____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5858__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5859__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5857__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5859__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5859__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5857____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5859__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5857__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5857____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5857____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1951__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5857__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5857__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5857__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5857__p)));
                }
                vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2926 
                    = (vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[30U][15U] 
                       + (((- (IData)((1U & ((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1950__fp4_mul_q2) 
                                             >> 0x0bU)))) 
                           << 0x0000000cU) | (IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1951__fp4_mul_q2)));
                vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2926 = 1U;
            }
            if ((vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[30U][16U] 
                 & vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[30U][16U])) {
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5860__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[30U][16U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5860__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[30U][16U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5860__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5860__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5860__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1952__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5861__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5860__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5861__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5861__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5860____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5861__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5862__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5860__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5862__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5862__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5860____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5862__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5860__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5860____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5860____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1952__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5860__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5860__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5860__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5860__p)));
                }
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5863__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[30U][16U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5863__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[30U][16U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5863__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5863__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5863__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1953__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5864__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5863__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5864__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5864__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5863____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5864__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5865__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5863__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5865__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5865__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5863____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5865__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5863__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5863____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5863____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1953__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5863__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5863__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5863__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5863__p)));
                }
                vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2929 
                    = (vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[30U][16U] 
                       + (((- (IData)((1U & ((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1952__fp4_mul_q2) 
                                             >> 0x0bU)))) 
                           << 0x0000000cU) | (IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1953__fp4_mul_q2)));
                vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2929 = 1U;
            }
            if ((vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[30U][17U] 
                 & vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[30U][17U])) {
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5866__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[30U][17U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5866__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[30U][17U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5866__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5866__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5866__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1954__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5867__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5866__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5867__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5867__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5866____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5867__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5868__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5866__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5868__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5868__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5866____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5868__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5866__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5866____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5866____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1954__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5866__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5866__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5866__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5866__p)));
                }
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5869__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[30U][17U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5869__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[30U][17U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5869__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5869__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5869__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1955__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5870__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5869__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5870__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5870__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5869____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5870__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5871__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5869__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5871__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5871__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5869____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5871__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5869__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5869____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5869____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1955__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5869__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5869__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5869__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5869__p)));
                }
                vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2932 
                    = (vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[30U][17U] 
                       + (((- (IData)((1U & ((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1954__fp4_mul_q2) 
                                             >> 0x0bU)))) 
                           << 0x0000000cU) | (IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1955__fp4_mul_q2)));
                vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2932 = 1U;
            }
            if ((vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[30U][18U] 
                 & vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[30U][18U])) {
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5872__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[30U][18U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5872__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[30U][18U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5872__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5872__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5872__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1956__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5873__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5872__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5873__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5873__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5872____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5873__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5874__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5872__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5874__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5874__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5872____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5874__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5872__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5872____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5872____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1956__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5872__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5872__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5872__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5872__p)));
                }
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5875__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[30U][18U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5875__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[30U][18U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5875__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5875__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5875__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1957__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5876__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5875__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5876__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5876__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5875____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5876__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5877__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5875__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5877__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5877__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5875____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5877__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5875__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5875____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5875____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1957__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5875__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5875__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5875__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5875__p)));
                }
                vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2935 
                    = (vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[30U][18U] 
                       + (((- (IData)((1U & ((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1956__fp4_mul_q2) 
                                             >> 0x0bU)))) 
                           << 0x0000000cU) | (IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1957__fp4_mul_q2)));
                vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2935 = 1U;
            }
            if ((vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[30U][19U] 
                 & vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[30U][19U])) {
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5878__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[30U][19U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5878__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[30U][19U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5878__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5878__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5878__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1958__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5879__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5878__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5879__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5879__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5878____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5879__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5880__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5878__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5880__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5880__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5878____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5880__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5878__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5878____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5878____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1958__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5878__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5878__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5878__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5878__p)));
                }
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5881__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[30U][19U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5881__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[30U][19U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5881__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5881__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5881__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1959__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5882__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5881__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5882__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5882__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5881____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5882__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5883__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5881__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5883__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5883__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5881____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5883__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5881__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5881____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5881____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1959__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5881__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5881__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5881__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5881__p)));
                }
                vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2938 
                    = (vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[30U][19U] 
                       + (((- (IData)((1U & ((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1958__fp4_mul_q2) 
                                             >> 0x0bU)))) 
                           << 0x0000000cU) | (IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1959__fp4_mul_q2)));
                vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2938 = 1U;
            }
            if ((vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[30U][20U] 
                 & vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[30U][20U])) {
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5884__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[30U][20U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5884__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[30U][20U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5884__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5884__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5884__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1960__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5885__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5884__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5885__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5885__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5884____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5885__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5886__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5884__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5886__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5886__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5884____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5886__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5884__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5884____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5884____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1960__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5884__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5884__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5884__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5884__p)));
                }
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5887__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[30U][20U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5887__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[30U][20U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5887__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5887__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5887__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1961__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5888__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5887__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5888__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5888__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5887____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5888__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5889__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5887__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5889__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5889__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5887____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5889__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5887__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5887____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5887____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1961__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5887__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5887__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5887__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5887__p)));
                }
                vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2941 
                    = (vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[30U][20U] 
                       + (((- (IData)((1U & ((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1960__fp4_mul_q2) 
                                             >> 0x0bU)))) 
                           << 0x0000000cU) | (IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1961__fp4_mul_q2)));
                vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2941 = 1U;
            }
            if ((vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[30U][21U] 
                 & vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[30U][21U])) {
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5890__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[30U][21U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5890__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[30U][21U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5890__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5890__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5890__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1962__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5891__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5890__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5891__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5891__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5890____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5891__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5892__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5890__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5892__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5892__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5890____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5892__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5890__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5890____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5890____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1962__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5890__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5890__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5890__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5890__p)));
                }
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5893__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[30U][21U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5893__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[30U][21U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5893__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5893__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5893__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1963__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5894__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5893__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5894__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5894__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5893____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5894__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5895__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5893__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5895__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5895__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5893____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5895__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5893__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5893____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5893____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1963__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5893__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5893__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5893__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5893__p)));
                }
                vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2944 
                    = (vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[30U][21U] 
                       + (((- (IData)((1U & ((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1962__fp4_mul_q2) 
                                             >> 0x0bU)))) 
                           << 0x0000000cU) | (IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1963__fp4_mul_q2)));
                vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2944 = 1U;
            }
            if ((vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[30U][22U] 
                 & vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[30U][22U])) {
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5896__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[30U][22U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5896__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[30U][22U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5896__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5896__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5896__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1964__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5897__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5896__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5897__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5897__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5896____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5897__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5898__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5896__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5898__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5898__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5896____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5898__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5896__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5896____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5896____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1964__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5896__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5896__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5896__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5896__p)));
                }
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5899__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[30U][22U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5899__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[30U][22U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5899__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5899__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5899__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1965__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5900__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5899__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5900__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5900__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5899____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5900__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5901__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5899__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5901__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5901__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5899____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5901__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5899__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5899____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5899____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1965__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5899__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5899__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5899__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5899__p)));
                }
                vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2947 
                    = (vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[30U][22U] 
                       + (((- (IData)((1U & ((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1964__fp4_mul_q2) 
                                             >> 0x0bU)))) 
                           << 0x0000000cU) | (IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1965__fp4_mul_q2)));
                vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2947 = 1U;
            }
            if ((vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[30U][23U] 
                 & vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[30U][23U])) {
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5902__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[30U][23U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5902__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[30U][23U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5902__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5902__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5902__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1966__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5903__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5902__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5903__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5903__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5902____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5903__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5904__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5902__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5904__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5904__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5902____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5904__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5902__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5902____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5902____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1966__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5902__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5902__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5902__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5902__p)));
                }
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5905__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[30U][23U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5905__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[30U][23U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5905__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5905__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5905__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1967__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5906__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5905__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5906__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5906__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5905____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5906__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5907__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5905__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5907__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5907__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5905____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5907__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5905__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5905____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5905____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1967__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5905__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5905__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5905__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5905__p)));
                }
                vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2950 
                    = (vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[30U][23U] 
                       + (((- (IData)((1U & ((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1966__fp4_mul_q2) 
                                             >> 0x0bU)))) 
                           << 0x0000000cU) | (IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1967__fp4_mul_q2)));
                vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2950 = 1U;
            }
            if ((vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[30U][24U] 
                 & vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[30U][24U])) {
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5908__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[30U][24U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5908__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[30U][24U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5908__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5908__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5908__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1968__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5909__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5908__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5909__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5909__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5908____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5909__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5910__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5908__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5910__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5910__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5908____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5910__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5908__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5908____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5908____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1968__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5908__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5908__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5908__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5908__p)));
                }
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5911__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[30U][24U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5911__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[30U][24U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5911__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5911__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5911__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1969__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5912__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5911__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5912__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5912__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5911____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5912__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5913__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5911__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5913__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5913__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5911____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5913__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5911__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5911____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5911____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1969__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5911__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5911__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5911__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5911__p)));
                }
                vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2953 
                    = (vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[30U][24U] 
                       + (((- (IData)((1U & ((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1968__fp4_mul_q2) 
                                             >> 0x0bU)))) 
                           << 0x0000000cU) | (IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1969__fp4_mul_q2)));
                vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2953 = 1U;
            }
            if ((vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[30U][25U] 
                 & vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[30U][25U])) {
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5914__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[30U][25U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5914__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[30U][25U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5914__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5914__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5914__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1970__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5915__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5914__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5915__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5915__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5914____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5915__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5916__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5914__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5916__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5916__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5914____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5916__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5914__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5914____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5914____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1970__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5914__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5914__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5914__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5914__p)));
                }
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5917__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[30U][25U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5917__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[30U][25U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5917__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5917__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5917__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1971__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5918__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5917__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5918__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5918__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5917____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5918__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5919__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5917__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5919__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5919__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5917____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5919__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5917__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5917____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5917____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1971__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5917__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5917__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5917__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5917__p)));
                }
                vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2956 
                    = (vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[30U][25U] 
                       + (((- (IData)((1U & ((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1970__fp4_mul_q2) 
                                             >> 0x0bU)))) 
                           << 0x0000000cU) | (IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1971__fp4_mul_q2)));
                vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2956 = 1U;
            }
            if ((vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[30U][26U] 
                 & vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[30U][26U])) {
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5920__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[30U][26U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5920__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[30U][26U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5920__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5920__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5920__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1972__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5921__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5920__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5921__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5921__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5920____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5921__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5922__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5920__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5922__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5922__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5920____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5922__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5920__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5920____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5920____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1972__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5920__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5920__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5920__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5920__p)));
                }
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5923__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[30U][26U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5923__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[30U][26U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5923__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5923__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5923__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1973__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5924__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5923__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5924__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5924__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5923____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5924__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5925__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5923__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5925__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5925__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5923____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5925__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5923__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5923____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5923____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1973__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5923__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5923__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5923__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5923__p)));
                }
                vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2959 
                    = (vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[30U][26U] 
                       + (((- (IData)((1U & ((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1972__fp4_mul_q2) 
                                             >> 0x0bU)))) 
                           << 0x0000000cU) | (IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1973__fp4_mul_q2)));
                vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2959 = 1U;
            }
            if ((vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[30U][27U] 
                 & vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[30U][27U])) {
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5926__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[30U][27U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5926__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[30U][27U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5926__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5926__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5926__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1974__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5927__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5926__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5927__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5927__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5926____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5927__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5928__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5926__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5928__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5928__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5926____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5928__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5926__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5926____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5926____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1974__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5926__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5926__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5926__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5926__p)));
                }
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5929__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[30U][27U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5929__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[30U][27U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5929__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5929__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5929__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1975__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5930__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5929__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5930__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5930__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5929____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5930__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5931__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5929__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5931__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5931__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5929____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5931__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5929__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5929____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5929____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1975__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5929__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5929__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5929__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5929__p)));
                }
                vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2962 
                    = (vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[30U][27U] 
                       + (((- (IData)((1U & ((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1974__fp4_mul_q2) 
                                             >> 0x0bU)))) 
                           << 0x0000000cU) | (IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1975__fp4_mul_q2)));
                vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2962 = 1U;
            }
            if ((vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[30U][28U] 
                 & vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[30U][28U])) {
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5932__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[30U][28U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5932__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[30U][28U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5932__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5932__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5932__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1976__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5933__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5932__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5933__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5933__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5932____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5933__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5934__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5932__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5934__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5934__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5932____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5934__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5932__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5932____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5932____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1976__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5932__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5932__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5932__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5932__p)));
                }
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5935__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[30U][28U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5935__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[30U][28U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5935__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5935__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5935__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1977__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5936__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5935__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5936__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5936__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5935____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5936__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5937__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5935__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5937__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5937__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5935____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5937__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5935__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5935____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5935____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1977__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5935__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5935__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5935__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5935__p)));
                }
                vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2965 
                    = (vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[30U][28U] 
                       + (((- (IData)((1U & ((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1976__fp4_mul_q2) 
                                             >> 0x0bU)))) 
                           << 0x0000000cU) | (IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1977__fp4_mul_q2)));
                vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2965 = 1U;
            }
            if ((vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[30U][29U] 
                 & vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[30U][29U])) {
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5938__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[30U][29U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5938__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[30U][29U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5938__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5938__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5938__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1978__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5939__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5938__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5939__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5939__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5938____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5939__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5940__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5938__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5940__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5940__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5938____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5940__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5938__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5938____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5938____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1978__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5938__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5938__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5938__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5938__p)));
                }
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5941__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[30U][29U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5941__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[30U][29U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5941__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5941__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5941__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1979__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5942__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5941__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5942__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5942__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5941____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5942__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5943__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5941__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5943__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5943__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5941____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5943__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5941__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5941____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5941____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1979__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5941__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5941__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5941__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5941__p)));
                }
                vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2968 
                    = (vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[30U][29U] 
                       + (((- (IData)((1U & ((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1978__fp4_mul_q2) 
                                             >> 0x0bU)))) 
                           << 0x0000000cU) | (IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1979__fp4_mul_q2)));
                vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2968 = 1U;
            }
            if ((vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[30U][30U] 
                 & vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[30U][30U])) {
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5944__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[30U][30U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5944__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[30U][30U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5944__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5944__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5944__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1980__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5945__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5944__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5945__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5945__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5944____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5945__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5946__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5944__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5946__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5946__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5944____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5946__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5944__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5944____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5944____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1980__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5944__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5944__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5944__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5944__p)));
                }
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5947__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[30U][30U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5947__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[30U][30U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5947__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5947__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5947__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1981__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5948__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5947__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5948__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5948__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5947____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5948__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5949__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5947__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5949__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5949__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5947____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5949__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5947__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5947____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5947____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1981__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5947__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5947__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5947__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5947__p)));
                }
                vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2971 
                    = (vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[30U][30U] 
                       + (((- (IData)((1U & ((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1980__fp4_mul_q2) 
                                             >> 0x0bU)))) 
                           << 0x0000000cU) | (IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1981__fp4_mul_q2)));
                vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2971 = 1U;
            }
            if ((vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[30U][31U] 
                 & vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[30U][31U])) {
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5950__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[30U][31U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5950__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[30U][31U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5950__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5950__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5950__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1982__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5951__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5950__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5951__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5951__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5950____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5951__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5952__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5950__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5952__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5952__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5950____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5952__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5950__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5950____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5950____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1982__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5950__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5950__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5950__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5950__p)));
                }
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5953__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[30U][31U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5953__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[30U][31U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5953__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5953__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5953__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1983__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5954__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5953__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5954__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5954__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5953____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5954__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5955__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5953__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5955__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5955__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5953____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5955__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5953__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5953____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5953____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1983__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5953__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5953__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5953__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5953__p)));
                }
                vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2974 
                    = (vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[30U][31U] 
                       + (((- (IData)((1U & ((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1982__fp4_mul_q2) 
                                             >> 0x0bU)))) 
                           << 0x0000000cU) | (IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1983__fp4_mul_q2)));
                vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2974 = 1U;
            }
            if ((vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[31U][1U] 
                 & vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[31U][1U])) {
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5962__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[31U][1U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5962__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[31U][1U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5962__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5962__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5962__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1986__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5963__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5962__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5963__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5963__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5962____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5963__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5964__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5962__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5964__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5964__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5962____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5964__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5962__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5962____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5962____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1986__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5962__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5962__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5962__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5962__p)));
                }
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5965__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[31U][1U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5965__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[31U][1U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5965__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5965__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5965__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1987__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5966__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5965__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5966__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5966__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5965____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5966__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5967__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5965__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5967__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5967__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5965____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5967__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5965__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5965____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5965____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1987__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5965__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5965__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5965__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5965__p)));
                }
                vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2980 
                    = (vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[31U][1U] 
                       + (((- (IData)((1U & ((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1986__fp4_mul_q2) 
                                             >> 0x0bU)))) 
                           << 0x0000000cU) | (IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1987__fp4_mul_q2)));
                vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2980 = 1U;
            }
            if ((vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[31U][2U] 
                 & vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[31U][2U])) {
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5968__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[31U][2U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5968__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[31U][2U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5968__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5968__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5968__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1988__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5969__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5968__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5969__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5969__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5968____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5969__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5970__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5968__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5970__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5970__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5968____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5970__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5968__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5968____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5968____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1988__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5968__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5968__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5968__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5968__p)));
                }
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5971__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[31U][2U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5971__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[31U][2U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5971__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5971__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5971__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1989__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5972__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5971__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5972__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5972__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5971____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5972__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5973__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5971__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5973__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5973__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5971____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5973__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5971__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5971____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5971____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1989__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5971__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5971__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5971__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5971__p)));
                }
                vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2983 
                    = (vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[31U][2U] 
                       + (((- (IData)((1U & ((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1988__fp4_mul_q2) 
                                             >> 0x0bU)))) 
                           << 0x0000000cU) | (IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1989__fp4_mul_q2)));
                vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2983 = 1U;
            }
            if ((vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[31U][3U] 
                 & vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[31U][3U])) {
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5974__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[31U][3U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5974__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[31U][3U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5974__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5974__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5974__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1990__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5975__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5974__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5975__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5975__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5974____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5975__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5976__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5974__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5976__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5976__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5974____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5976__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5974__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5974____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5974____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1990__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5974__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5974__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5974__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5974__p)));
                }
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5977__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[31U][3U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5977__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[31U][3U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5977__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5977__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5977__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1991__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5978__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5977__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5978__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5978__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5977____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5978__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5979__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5977__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5979__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5979__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5977____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5979__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5977__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5977____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5977____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1991__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5977__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5977__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5977__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5977__p)));
                }
                vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2986 
                    = (vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[31U][3U] 
                       + (((- (IData)((1U & ((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1990__fp4_mul_q2) 
                                             >> 0x0bU)))) 
                           << 0x0000000cU) | (IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1991__fp4_mul_q2)));
                vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2986 = 1U;
            }
            if ((vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[31U][4U] 
                 & vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[31U][4U])) {
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5980__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[31U][4U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5980__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[31U][4U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5980__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5980__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5980__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1992__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5981__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5980__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5981__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5981__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5980____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5981__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5982__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5980__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5982__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5982__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5980____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5982__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5980__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5980____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5980____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1992__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5980__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5980__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5980__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5980__p)));
                }
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5983__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[31U][4U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5983__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[31U][4U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5983__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5983__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5983__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1993__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5984__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5983__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5984__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5984__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5983____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5984__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5985__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5983__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5985__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5985__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5983____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5985__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5983__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5983____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5983____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1993__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5983__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5983__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5983__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5983__p)));
                }
                vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2989 
                    = (vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[31U][4U] 
                       + (((- (IData)((1U & ((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1992__fp4_mul_q2) 
                                             >> 0x0bU)))) 
                           << 0x0000000cU) | (IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1993__fp4_mul_q2)));
                vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2989 = 1U;
            }
            if ((vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[31U][5U] 
                 & vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[31U][5U])) {
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5986__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[31U][5U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5986__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[31U][5U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5986__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5986__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5986__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1994__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5987__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5986__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5987__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5987__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5986____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5987__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5988__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5986__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5988__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5988__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5986____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5988__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5986__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5986____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5986____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1994__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5986__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5986__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5986__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5986__p)));
                }
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5989__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[31U][5U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5989__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[31U][5U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5989__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5989__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5989__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1995__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5990__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5989__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5990__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5990__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5989____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5990__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5991__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5989__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5991__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5991__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5989____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5991__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5989__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5989____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5989____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1995__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5989__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5989__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5989__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5989__p)));
                }
                vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2992 
                    = (vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[31U][5U] 
                       + (((- (IData)((1U & ((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1994__fp4_mul_q2) 
                                             >> 0x0bU)))) 
                           << 0x0000000cU) | (IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1995__fp4_mul_q2)));
                vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2992 = 1U;
            }
            if ((vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[31U][6U] 
                 & vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[31U][6U])) {
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5992__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[31U][6U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5992__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[31U][6U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5992__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5992__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5992__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1996__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5993__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5992__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5993__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5993__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5992____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5993__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5994__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5992__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5994__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5994__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5992____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5994__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5992__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5992____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5992____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1996__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5992__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5992__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5992__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5992__p)));
                }
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5995__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[31U][6U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5995__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[31U][6U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5995__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5995__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5995__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1997__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5996__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5995__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5996__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5996__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5995____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5996__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5997__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5995__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5997__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5997__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5995____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5997__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5995__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5995____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5995____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1997__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5995__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5995__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5995__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5995__p)));
                }
                vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2995 
                    = (vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[31U][6U] 
                       + (((- (IData)((1U & ((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1996__fp4_mul_q2) 
                                             >> 0x0bU)))) 
                           << 0x0000000cU) | (IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1997__fp4_mul_q2)));
                vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2995 = 1U;
            }
            if ((vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[31U][7U] 
                 & vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[31U][7U])) {
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5998__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[31U][7U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5998__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[31U][7U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5998__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5998__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5998__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1998__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5999__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5998__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5999__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5999__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5998____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__5999__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6000__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5998__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6000__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6000__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5998____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6000__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5998__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5998____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5998____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1998__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5998__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5998__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5998__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__5998__p)));
                }
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6001__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[31U][7U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6001__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[31U][7U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6001__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6001__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6001__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1999__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6002__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6001__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6002__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6002__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6001____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6002__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6003__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6001__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6003__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6003__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6001____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6003__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6001__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6001____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6001____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1999__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6001__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6001__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6001__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6001__p)));
                }
                vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2998 
                    = (vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[31U][7U] 
                       + (((- (IData)((1U & ((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1998__fp4_mul_q2) 
                                             >> 0x0bU)))) 
                           << 0x0000000cU) | (IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_1999__fp4_mul_q2)));
                vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v2998 = 1U;
            }
            if ((vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[31U][8U] 
                 & vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[31U][8U])) {
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6004__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[31U][8U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6004__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[31U][8U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6004__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6004__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6004__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2000__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6005__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6004__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6005__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6005__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6004____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6005__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6006__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6004__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6006__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6006__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6004____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6006__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6004__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6004____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6004____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2000__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6004__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6004__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6004__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6004__p)));
                }
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6007__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[31U][8U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6007__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[31U][8U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6007__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6007__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6007__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2001__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6008__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6007__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6008__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6008__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6007____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6008__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6009__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6007__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6009__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6009__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6007____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6009__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6007__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6007____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6007____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2001__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6007__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6007__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6007__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6007__p)));
                }
                vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v3001 
                    = (vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[31U][8U] 
                       + (((- (IData)((1U & ((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2000__fp4_mul_q2) 
                                             >> 0x0bU)))) 
                           << 0x0000000cU) | (IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2001__fp4_mul_q2)));
                vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v3001 = 1U;
            }
            if ((vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[31U][9U] 
                 & vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[31U][9U])) {
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6010__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[31U][9U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6010__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[31U][9U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6010__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6010__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6010__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2002__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6011__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6010__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6011__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6011__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6010____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6011__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6012__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6010__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6012__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6012__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6010____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6012__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6010__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6010____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6010____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2002__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6010__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6010__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6010__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6010__p)));
                }
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6013__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[31U][9U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6013__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[31U][9U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6013__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6013__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6013__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2003__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6014__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6013__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6014__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6014__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6013____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6014__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6015__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6013__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6015__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6015__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6013____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6015__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6013__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6013____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6013____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2003__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6013__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6013__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6013__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6013__p)));
                }
                vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v3004 
                    = (vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[31U][9U] 
                       + (((- (IData)((1U & ((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2002__fp4_mul_q2) 
                                             >> 0x0bU)))) 
                           << 0x0000000cU) | (IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2003__fp4_mul_q2)));
                vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v3004 = 1U;
            }
            if ((vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[31U][10U] 
                 & vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[31U][10U])) {
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6016__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[31U][10U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6016__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[31U][10U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6016__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6016__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6016__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2004__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6017__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6016__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6017__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6017__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6016____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6017__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6018__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6016__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6018__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6018__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6016____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6018__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6016__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6016____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6016____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2004__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6016__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6016__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6016__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6016__p)));
                }
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6019__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[31U][10U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6019__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[31U][10U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6019__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6019__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6019__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2005__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6020__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6019__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6020__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6020__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6019____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6020__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6021__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6019__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6021__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6021__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6019____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6021__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6019__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6019____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6019____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2005__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6019__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6019__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6019__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6019__p)));
                }
                vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v3007 
                    = (vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[31U][10U] 
                       + (((- (IData)((1U & ((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2004__fp4_mul_q2) 
                                             >> 0x0bU)))) 
                           << 0x0000000cU) | (IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2005__fp4_mul_q2)));
                vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v3007 = 1U;
            }
            if ((vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[31U][11U] 
                 & vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[31U][11U])) {
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6022__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[31U][11U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6022__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[31U][11U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6022__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6022__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6022__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2006__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6023__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6022__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6023__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6023__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6022____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6023__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6024__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6022__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6024__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6024__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6022____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6024__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6022__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6022____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6022____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2006__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6022__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6022__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6022__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6022__p)));
                }
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6025__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[31U][11U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6025__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[31U][11U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6025__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6025__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6025__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2007__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6026__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6025__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6026__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6026__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6025____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6026__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6027__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6025__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6027__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6027__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6025____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6027__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6025__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6025____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6025____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2007__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6025__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6025__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6025__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6025__p)));
                }
                vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v3010 
                    = (vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[31U][11U] 
                       + (((- (IData)((1U & ((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2006__fp4_mul_q2) 
                                             >> 0x0bU)))) 
                           << 0x0000000cU) | (IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2007__fp4_mul_q2)));
                vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v3010 = 1U;
            }
            if ((vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[31U][12U] 
                 & vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[31U][12U])) {
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6028__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[31U][12U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6028__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[31U][12U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6028__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6028__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6028__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2008__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6029__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6028__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6029__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6029__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6028____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6029__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6030__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6028__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6030__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6030__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6028____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6030__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6028__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6028____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6028____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2008__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6028__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6028__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6028__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6028__p)));
                }
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6031__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[31U][12U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6031__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[31U][12U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6031__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6031__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6031__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2009__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6032__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6031__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6032__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6032__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6031____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6032__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6033__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6031__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6033__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6033__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6031____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6033__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6031__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6031____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6031____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2009__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6031__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6031__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6031__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6031__p)));
                }
                vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v3013 
                    = (vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[31U][12U] 
                       + (((- (IData)((1U & ((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2008__fp4_mul_q2) 
                                             >> 0x0bU)))) 
                           << 0x0000000cU) | (IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2009__fp4_mul_q2)));
                vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v3013 = 1U;
            }
            if ((vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[31U][13U] 
                 & vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[31U][13U])) {
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6034__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[31U][13U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6034__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[31U][13U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6034__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6034__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6034__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2010__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6035__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6034__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6035__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6035__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6034____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6035__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6036__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6034__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6036__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6036__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6034____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6036__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6034__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6034____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6034____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2010__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6034__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6034__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6034__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6034__p)));
                }
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6037__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[31U][13U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6037__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[31U][13U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6037__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6037__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6037__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2011__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6038__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6037__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6038__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6038__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6037____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6038__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6039__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6037__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6039__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6039__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6037____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6039__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6037__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6037____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6037____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2011__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6037__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6037__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6037__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6037__p)));
                }
                vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v3016 
                    = (vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[31U][13U] 
                       + (((- (IData)((1U & ((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2010__fp4_mul_q2) 
                                             >> 0x0bU)))) 
                           << 0x0000000cU) | (IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2011__fp4_mul_q2)));
                vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v3016 = 1U;
            }
            if ((vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[31U][14U] 
                 & vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[31U][14U])) {
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6040__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[31U][14U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6040__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[31U][14U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6040__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6040__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6040__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2012__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6041__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6040__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6041__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6041__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6040____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6041__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6042__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6040__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6042__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6042__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6040____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6042__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6040__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6040____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6040____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2012__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6040__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6040__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6040__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6040__p)));
                }
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6043__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[31U][14U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6043__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[31U][14U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6043__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6043__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6043__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2013__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6044__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6043__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6044__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6044__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6043____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6044__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6045__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6043__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6045__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6045__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6043____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6045__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6043__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6043____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6043____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2013__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6043__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6043__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6043__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6043__p)));
                }
                vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v3019 
                    = (vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[31U][14U] 
                       + (((- (IData)((1U & ((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2012__fp4_mul_q2) 
                                             >> 0x0bU)))) 
                           << 0x0000000cU) | (IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2013__fp4_mul_q2)));
                vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v3019 = 1U;
            }
            if ((vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[31U][15U] 
                 & vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[31U][15U])) {
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6046__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[31U][15U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6046__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[31U][15U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6046__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6046__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6046__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2014__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6047__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6046__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6047__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6047__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6046____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6047__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6048__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6046__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6048__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6048__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6046____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6048__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6046__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6046____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6046____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2014__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6046__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6046__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6046__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6046__p)));
                }
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6049__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[31U][15U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6049__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[31U][15U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6049__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6049__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6049__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2015__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6050__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6049__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6050__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6050__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6049____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6050__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6051__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6049__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6051__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6051__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6049____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6051__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6049__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6049____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6049____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2015__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6049__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6049__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6049__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6049__p)));
                }
                vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v3022 
                    = (vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[31U][15U] 
                       + (((- (IData)((1U & ((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2014__fp4_mul_q2) 
                                             >> 0x0bU)))) 
                           << 0x0000000cU) | (IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2015__fp4_mul_q2)));
                vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v3022 = 1U;
            }
            if ((vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[31U][16U] 
                 & vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[31U][16U])) {
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6052__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[31U][16U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6052__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[31U][16U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6052__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6052__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6052__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2016__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6053__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6052__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6053__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6053__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6052____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6053__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6054__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6052__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6054__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6054__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6052____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6054__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6052__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6052____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6052____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2016__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6052__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6052__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6052__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6052__p)));
                }
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6055__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[31U][16U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6055__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[31U][16U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6055__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6055__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6055__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2017__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6056__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6055__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6056__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6056__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6055____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6056__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6057__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6055__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6057__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6057__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6055____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6057__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6055__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6055____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6055____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2017__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6055__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6055__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6055__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6055__p)));
                }
                vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v3025 
                    = (vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[31U][16U] 
                       + (((- (IData)((1U & ((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2016__fp4_mul_q2) 
                                             >> 0x0bU)))) 
                           << 0x0000000cU) | (IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2017__fp4_mul_q2)));
                vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v3025 = 1U;
            }
            if ((vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[31U][17U] 
                 & vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[31U][17U])) {
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6058__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[31U][17U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6058__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[31U][17U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6058__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6058__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6058__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2018__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6059__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6058__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6059__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6059__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6058____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6059__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6060__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6058__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6060__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6060__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6058____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6060__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6058__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6058____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6058____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2018__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6058__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6058__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6058__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6058__p)));
                }
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6061__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[31U][17U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6061__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[31U][17U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6061__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6061__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6061__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2019__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6062__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6061__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6062__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6062__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6061____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6062__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6063__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6061__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6063__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6063__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6061____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6063__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6061__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6061____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6061____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2019__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6061__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6061__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6061__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6061__p)));
                }
                vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v3028 
                    = (vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[31U][17U] 
                       + (((- (IData)((1U & ((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2018__fp4_mul_q2) 
                                             >> 0x0bU)))) 
                           << 0x0000000cU) | (IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2019__fp4_mul_q2)));
                vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v3028 = 1U;
            }
            if ((vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[31U][18U] 
                 & vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[31U][18U])) {
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6064__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[31U][18U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6064__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[31U][18U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6064__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6064__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6064__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2020__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6065__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6064__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6065__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6065__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6064____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6065__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6066__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6064__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6066__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6066__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6064____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6066__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6064__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6064____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6064____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2020__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6064__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6064__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6064__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6064__p)));
                }
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6067__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[31U][18U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6067__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[31U][18U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6067__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6067__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6067__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2021__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6068__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6067__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6068__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6068__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6067____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6068__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6069__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6067__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6069__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6069__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6067____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6069__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6067__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6067____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6067____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2021__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6067__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6067__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6067__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6067__p)));
                }
                vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v3031 
                    = (vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[31U][18U] 
                       + (((- (IData)((1U & ((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2020__fp4_mul_q2) 
                                             >> 0x0bU)))) 
                           << 0x0000000cU) | (IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2021__fp4_mul_q2)));
                vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v3031 = 1U;
            }
            if ((vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[31U][19U] 
                 & vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[31U][19U])) {
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6070__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[31U][19U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6070__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[31U][19U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6070__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6070__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6070__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2022__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6071__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6070__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6071__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6071__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6070____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6071__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6072__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6070__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6072__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6072__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6070____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6072__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6070__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6070____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6070____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2022__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6070__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6070__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6070__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6070__p)));
                }
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6073__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[31U][19U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6073__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[31U][19U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6073__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6073__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6073__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2023__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6074__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6073__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6074__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6074__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6073____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6074__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6075__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6073__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6075__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6075__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6073____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6075__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6073__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6073____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6073____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2023__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6073__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6073__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6073__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6073__p)));
                }
                vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v3034 
                    = (vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[31U][19U] 
                       + (((- (IData)((1U & ((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2022__fp4_mul_q2) 
                                             >> 0x0bU)))) 
                           << 0x0000000cU) | (IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2023__fp4_mul_q2)));
                vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v3034 = 1U;
            }
            if ((vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[31U][20U] 
                 & vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[31U][20U])) {
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6076__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[31U][20U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6076__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[31U][20U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6076__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6076__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6076__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2024__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6077__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6076__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6077__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6077__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6076____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6077__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6078__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6076__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6078__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6078__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6076____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6078__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6076__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6076____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6076____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2024__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6076__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6076__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6076__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6076__p)));
                }
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6079__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[31U][20U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6079__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[31U][20U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6079__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6079__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6079__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2025__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6080__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6079__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6080__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6080__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6079____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6080__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6081__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6079__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6081__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6081__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6079____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6081__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6079__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6079____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6079____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2025__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6079__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6079__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6079__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6079__p)));
                }
                vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v3037 
                    = (vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[31U][20U] 
                       + (((- (IData)((1U & ((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2024__fp4_mul_q2) 
                                             >> 0x0bU)))) 
                           << 0x0000000cU) | (IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2025__fp4_mul_q2)));
                vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v3037 = 1U;
            }
            if ((vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[31U][21U] 
                 & vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[31U][21U])) {
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6082__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[31U][21U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6082__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[31U][21U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6082__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6082__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6082__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2026__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6083__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6082__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6083__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6083__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6082____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6083__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6084__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6082__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6084__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6084__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6082____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6084__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6082__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6082____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6082____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2026__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6082__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6082__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6082__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6082__p)));
                }
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6085__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[31U][21U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6085__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[31U][21U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6085__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6085__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6085__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2027__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6086__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6085__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6086__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6086__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6085____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6086__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6087__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6085__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6087__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6087__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6085____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6087__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6085__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6085____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6085____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2027__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6085__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6085__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6085__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6085__p)));
                }
                vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v3040 
                    = (vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[31U][21U] 
                       + (((- (IData)((1U & ((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2026__fp4_mul_q2) 
                                             >> 0x0bU)))) 
                           << 0x0000000cU) | (IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2027__fp4_mul_q2)));
                vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v3040 = 1U;
            }
            if ((vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[31U][22U] 
                 & vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[31U][22U])) {
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6088__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[31U][22U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6088__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[31U][22U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6088__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6088__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6088__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2028__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6089__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6088__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6089__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6089__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6088____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6089__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6090__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6088__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6090__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6090__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6088____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6090__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6088__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6088____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6088____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2028__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6088__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6088__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6088__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6088__p)));
                }
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6091__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[31U][22U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6091__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[31U][22U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6091__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6091__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6091__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2029__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6092__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6091__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6092__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6092__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6091____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6092__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6093__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6091__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6093__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6093__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6091____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6093__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6091__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6091____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6091____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2029__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6091__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6091__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6091__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6091__p)));
                }
                vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v3043 
                    = (vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[31U][22U] 
                       + (((- (IData)((1U & ((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2028__fp4_mul_q2) 
                                             >> 0x0bU)))) 
                           << 0x0000000cU) | (IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2029__fp4_mul_q2)));
                vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v3043 = 1U;
            }
            if ((vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[31U][23U] 
                 & vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[31U][23U])) {
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6094__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[31U][23U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6094__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[31U][23U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6094__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6094__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6094__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2030__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6095__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6094__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6095__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6095__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6094____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6095__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6096__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6094__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6096__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6096__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6094____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6096__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6094__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6094____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6094____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2030__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6094__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6094__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6094__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6094__p)));
                }
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6097__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[31U][23U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6097__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[31U][23U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6097__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6097__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6097__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2031__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6098__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6097__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6098__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6098__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6097____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6098__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6099__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6097__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6099__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6099__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6097____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6099__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6097__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6097____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6097____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2031__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6097__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6097__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6097__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6097__p)));
                }
                vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v3046 
                    = (vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[31U][23U] 
                       + (((- (IData)((1U & ((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2030__fp4_mul_q2) 
                                             >> 0x0bU)))) 
                           << 0x0000000cU) | (IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2031__fp4_mul_q2)));
                vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v3046 = 1U;
            }
            if ((vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[31U][24U] 
                 & vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[31U][24U])) {
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6100__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[31U][24U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6100__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[31U][24U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6100__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6100__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6100__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2032__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6101__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6100__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6101__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6101__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6100____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6101__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6102__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6100__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6102__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6102__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6100____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6102__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6100__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6100____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6100____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2032__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6100__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6100__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6100__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6100__p)));
                }
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6103__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[31U][24U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6103__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[31U][24U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6103__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6103__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6103__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2033__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6104__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6103__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6104__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6104__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6103____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6104__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6105__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6103__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6105__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6105__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6103____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6105__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6103__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6103____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6103____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2033__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6103__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6103__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6103__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6103__p)));
                }
                vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v3049 
                    = (vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[31U][24U] 
                       + (((- (IData)((1U & ((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2032__fp4_mul_q2) 
                                             >> 0x0bU)))) 
                           << 0x0000000cU) | (IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2033__fp4_mul_q2)));
                vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v3049 = 1U;
            }
            if ((vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[31U][25U] 
                 & vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[31U][25U])) {
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6106__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[31U][25U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6106__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[31U][25U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6106__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6106__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6106__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2034__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6107__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6106__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6107__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6107__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6106____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6107__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6108__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6106__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6108__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6108__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6106____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6108__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6106__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6106____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6106____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2034__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6106__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6106__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6106__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6106__p)));
                }
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6109__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[31U][25U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6109__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[31U][25U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6109__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6109__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6109__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2035__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6110__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6109__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6110__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6110__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6109____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6110__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6111__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6109__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6111__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6111__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6109____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6111__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6109__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6109____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6109____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2035__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6109__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6109__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6109__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6109__p)));
                }
                vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v3052 
                    = (vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[31U][25U] 
                       + (((- (IData)((1U & ((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2034__fp4_mul_q2) 
                                             >> 0x0bU)))) 
                           << 0x0000000cU) | (IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2035__fp4_mul_q2)));
                vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v3052 = 1U;
            }
            if ((vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[31U][26U] 
                 & vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[31U][26U])) {
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6112__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[31U][26U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6112__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[31U][26U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6112__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6112__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6112__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2036__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6113__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6112__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6113__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6113__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6112____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6113__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6114__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6112__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6114__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6114__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6112____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6114__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6112__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6112____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6112____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2036__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6112__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6112__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6112__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6112__p)));
                }
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6115__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[31U][26U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6115__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[31U][26U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6115__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6115__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6115__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2037__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6116__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6115__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6116__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6116__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6115____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6116__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6117__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6115__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6117__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6117__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6115____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6117__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6115__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6115____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6115____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2037__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6115__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6115__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6115__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6115__p)));
                }
                vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v3055 
                    = (vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[31U][26U] 
                       + (((- (IData)((1U & ((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2036__fp4_mul_q2) 
                                             >> 0x0bU)))) 
                           << 0x0000000cU) | (IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2037__fp4_mul_q2)));
                vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v3055 = 1U;
            }
            if ((vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[31U][27U] 
                 & vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[31U][27U])) {
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6118__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[31U][27U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6118__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[31U][27U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6118__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6118__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6118__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2038__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6119__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6118__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6119__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6119__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6118____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6119__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6120__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6118__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6120__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6120__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6118____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6120__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6118__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6118____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6118____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2038__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6118__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6118__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6118__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6118__p)));
                }
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6121__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[31U][27U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6121__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[31U][27U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6121__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6121__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6121__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2039__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6122__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6121__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6122__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6122__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6121____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6122__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6123__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6121__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6123__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6123__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6121____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6123__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6121__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6121____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6121____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2039__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6121__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6121__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6121__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6121__p)));
                }
                vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v3058 
                    = (vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[31U][27U] 
                       + (((- (IData)((1U & ((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2038__fp4_mul_q2) 
                                             >> 0x0bU)))) 
                           << 0x0000000cU) | (IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2039__fp4_mul_q2)));
                vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v3058 = 1U;
            }
            if ((vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[31U][28U] 
                 & vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[31U][28U])) {
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6124__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[31U][28U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6124__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[31U][28U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6124__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6124__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6124__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2040__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6125__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6124__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6125__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6125__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6124____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6125__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6126__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6124__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6126__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6126__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6124____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6126__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6124__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6124____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6124____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2040__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6124__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6124__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6124__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6124__p)));
                }
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6127__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[31U][28U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6127__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[31U][28U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6127__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6127__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6127__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2041__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6128__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6127__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6128__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6128__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6127____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6128__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6129__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6127__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6129__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6129__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6127____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6129__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6127__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6127____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6127____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2041__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6127__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6127__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6127__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6127__p)));
                }
                vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v3061 
                    = (vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[31U][28U] 
                       + (((- (IData)((1U & ((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2040__fp4_mul_q2) 
                                             >> 0x0bU)))) 
                           << 0x0000000cU) | (IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2041__fp4_mul_q2)));
                vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v3061 = 1U;
            }
            if ((vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[31U][29U] 
                 & vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[31U][29U])) {
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6130__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[31U][29U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6130__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[31U][29U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6130__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6130__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6130__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2042__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6131__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6130__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6131__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6131__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6130____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6131__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6132__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6130__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6132__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6132__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6130____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6132__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6130__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6130____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6130____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2042__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6130__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6130__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6130__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6130__p)));
                }
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6133__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[31U][29U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6133__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[31U][29U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6133__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6133__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6133__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2043__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6134__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6133__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6134__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6134__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6133____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6134__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6135__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6133__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6135__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6135__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6133____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6135__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6133__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6133____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6133____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2043__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6133__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6133__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6133__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6133__p)));
                }
                vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v3064 
                    = (vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[31U][29U] 
                       + (((- (IData)((1U & ((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2042__fp4_mul_q2) 
                                             >> 0x0bU)))) 
                           << 0x0000000cU) | (IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2043__fp4_mul_q2)));
                vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v3064 = 1U;
            }
            if ((vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[31U][30U] 
                 & vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[31U][30U])) {
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6136__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[31U][30U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6136__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[31U][30U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6136__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6136__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6136__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2044__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6137__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6136__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6137__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6137__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6136____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6137__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6138__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6136__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6138__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6138__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6136____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6138__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6136__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6136____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6136____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2044__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6136__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6136__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6136__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6136__p)));
                }
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6139__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[31U][30U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6139__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[31U][30U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6139__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6139__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6139__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2045__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6140__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6139__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6140__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6140__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6139____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6140__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6141__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6139__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6141__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6141__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6139____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6141__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6139__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6139____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6139____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2045__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6139__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6139__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6139__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6139__p)));
                }
                vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v3067 
                    = (vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[31U][30U] 
                       + (((- (IData)((1U & ((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2044__fp4_mul_q2) 
                                             >> 0x0bU)))) 
                           << 0x0000000cU) | (IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2045__fp4_mul_q2)));
                vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v3067 = 1U;
            }
            if ((vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[31U][31U] 
                 & vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[31U][31U])) {
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6142__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[31U][31U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6142__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[31U][31U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6142__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6142__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6142__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2046__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6143__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6142__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6143__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6143__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6142____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6143__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6144__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6142__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6144__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6144__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6142____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6144__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6142__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6142____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6142____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2046__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6142__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6142__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6142__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6142__p)));
                }
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6145__b 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[31U][31U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6145__a 
                    = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[31U][31U];
                __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6145__p = 0;
                if (((0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6145__a))) 
                     | (0U == (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6145__b))))) {
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2047__fp4_mul_q2 = 0U;
                } else {
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6146__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6145__a));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6146__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6146__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6145____VlefCall_0__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6146__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6147__mag 
                        = (7U & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6145__b));
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6147__Vfuncout 
                        = (0x0000003fU & Vtb_core_perf__ConstPool__CONST_hdc5339a4_0
                           [(0x07ffffffU & (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6147__mag))]);
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6145____VlefCall_1__fp4_mag_half 
                        = __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mag_half__6147__Vfuncout;
                    __Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6145__p 
                        = (0x00000fffU & VL_MULS_III(12, 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6145____VlefCall_0__fp4_mag_half))), 
                                                     (0x00000fffU 
                                                      & VL_EXTENDS_II(12,6, (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6145____VlefCall_1__fp4_mag_half)))));
                    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2047__fp4_mul_q2 
                        = (0x00000fffU & ((8U & ((IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6145__a) 
                                                 ^ (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6145__b)))
                                           ? (- (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6145__p))
                                           : (IData)(__Vfunc_tb_core_perf__DOT__dut__DOT__u_systolic__DOT__fp4_mul_q2__6145__p)));
                }
                vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v3070 
                    = (vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[31U][31U] 
                       + (((- (IData)((1U & ((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2046__fp4_mul_q2) 
                                             >> 0x0bU)))) 
                           << 0x0000000cU) | (IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT____VlemCall_2047__fp4_mul_q2)));
                vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc__v3070 = 1U;
            }
        }
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1874 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[29U][23U];
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1874 = 1U;
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe__v1874 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[29U][23U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe__v1872 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[28U][24U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe__v1872 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[28U][24U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1876 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[29U][24U];
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1876 = 1U;
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe__v1876 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[29U][24U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe__v1874 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[28U][25U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe__v1874 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[28U][25U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1878 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[29U][25U];
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1878 = 1U;
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe__v1878 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[29U][25U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe__v1876 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[28U][26U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe__v1876 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[28U][26U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1880 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[29U][26U];
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1880 = 1U;
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe__v1880 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[29U][26U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe__v1878 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[28U][27U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe__v1878 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[28U][27U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1882 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[29U][27U];
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1882 = 1U;
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe__v1882 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[29U][27U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe__v1880 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[28U][28U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe__v1880 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[28U][28U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1884 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[29U][28U];
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1884 = 1U;
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe__v1884 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[29U][28U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe__v1882 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[28U][29U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe__v1882 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[28U][29U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1886 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[29U][29U];
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1886 = 1U;
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe__v1886 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[29U][29U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe__v1884 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[28U][30U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe__v1884 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[28U][30U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1888 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[29U][30U];
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1888 = 1U;
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe__v1888 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[29U][30U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe__v1886 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[28U][31U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe__v1886 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[28U][31U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1891 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[30U][0U];
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1891 = 1U;
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe__v1891 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[30U][0U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe__v1890 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[29U][1U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe__v1890 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[29U][1U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1893 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[30U][1U];
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1893 = 1U;
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe__v1893 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[30U][1U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe__v1892 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[29U][2U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe__v1892 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[29U][2U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1895 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[30U][2U];
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1895 = 1U;
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe__v1895 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[30U][2U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe__v1894 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[29U][3U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe__v1894 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[29U][3U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1897 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[30U][3U];
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1897 = 1U;
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe__v1897 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[30U][3U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe__v1896 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[29U][4U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe__v1896 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[29U][4U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1899 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[30U][4U];
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1899 = 1U;
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe__v1899 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[30U][4U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe__v1898 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[29U][5U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe__v1898 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[29U][5U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1901 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[30U][5U];
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1901 = 1U;
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe__v1901 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[30U][5U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe__v1900 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[29U][6U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe__v1900 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[29U][6U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1903 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[30U][6U];
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1903 = 1U;
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe__v1903 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[30U][6U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe__v1902 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[29U][7U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe__v1902 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[29U][7U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1905 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[30U][7U];
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1905 = 1U;
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe__v1905 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[30U][7U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe__v1904 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[29U][8U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe__v1904 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[29U][8U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1907 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[30U][8U];
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1907 = 1U;
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe__v1907 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[30U][8U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe__v1906 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[29U][9U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe__v1906 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[29U][9U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1909 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[30U][9U];
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1909 = 1U;
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe__v1909 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[30U][9U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe__v1908 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[29U][10U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe__v1908 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[29U][10U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1911 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[30U][10U];
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1911 = 1U;
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe__v1911 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[30U][10U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe__v1910 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[29U][11U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe__v1910 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[29U][11U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1913 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[30U][11U];
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1913 = 1U;
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe__v1913 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[30U][11U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe__v1912 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[29U][12U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe__v1912 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[29U][12U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1915 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[30U][12U];
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1915 = 1U;
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe__v1915 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[30U][12U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe__v1914 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[29U][13U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe__v1914 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[29U][13U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1917 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[30U][13U];
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1917 = 1U;
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe__v1917 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[30U][13U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe__v1916 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[29U][14U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe__v1916 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[29U][14U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1919 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[30U][14U];
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1919 = 1U;
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe__v1919 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[30U][14U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe__v1918 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[29U][15U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe__v1918 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[29U][15U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1921 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[30U][15U];
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1921 = 1U;
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe__v1921 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[30U][15U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe__v1920 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[29U][16U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe__v1920 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[29U][16U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1923 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[30U][16U];
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1923 = 1U;
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe__v1923 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[30U][16U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe__v1922 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[29U][17U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe__v1922 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[29U][17U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1925 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[30U][17U];
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1925 = 1U;
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe__v1925 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[30U][17U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe__v1924 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[29U][18U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe__v1924 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[29U][18U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1927 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[30U][18U];
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1927 = 1U;
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe__v1927 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[30U][18U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe__v1926 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[29U][19U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe__v1926 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[29U][19U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1929 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[30U][19U];
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1929 = 1U;
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe__v1929 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[30U][19U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe__v1928 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[29U][20U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe__v1928 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[29U][20U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1931 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[30U][20U];
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1931 = 1U;
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe__v1931 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[30U][20U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe__v1930 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[29U][21U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe__v1930 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[29U][21U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1933 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[30U][21U];
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1933 = 1U;
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe__v1933 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[30U][21U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe__v1932 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[29U][22U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe__v1932 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[29U][22U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1935 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[30U][22U];
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1935 = 1U;
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe__v1935 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[30U][22U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe__v1934 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[29U][23U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe__v1934 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[29U][23U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1937 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[30U][23U];
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1937 = 1U;
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe__v1937 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[30U][23U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe__v1936 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[29U][24U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe__v1936 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[29U][24U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1939 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[30U][24U];
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1939 = 1U;
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe__v1939 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[30U][24U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe__v1938 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[29U][25U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe__v1938 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[29U][25U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1941 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[30U][25U];
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1941 = 1U;
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe__v1941 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[30U][25U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe__v1940 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[29U][26U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe__v1940 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[29U][26U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1943 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[30U][26U];
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1943 = 1U;
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe__v1943 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[30U][26U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe__v1942 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[29U][27U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe__v1942 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[29U][27U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1945 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[30U][27U];
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1945 = 1U;
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe__v1945 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[30U][27U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe__v1944 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[29U][28U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe__v1944 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[29U][28U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1947 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[30U][28U];
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1947 = 1U;
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe__v1947 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[30U][28U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe__v1946 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[29U][29U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe__v1946 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[29U][29U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1949 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[30U][29U];
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1949 = 1U;
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe__v1949 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[30U][29U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe__v1948 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[29U][30U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe__v1948 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[29U][30U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1951 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[30U][30U];
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1951 = 1U;
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe__v1951 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[30U][30U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe__v1950 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[29U][31U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe__v1950 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[29U][31U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1954 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[31U][0U];
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1954 = 1U;
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe__v1954 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[31U][0U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe__v1954 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[30U][1U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe__v1954 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[30U][1U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1956 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[31U][1U];
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1956 = 1U;
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe__v1956 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[31U][1U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe__v1956 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[30U][2U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe__v1956 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[30U][2U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1958 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[31U][2U];
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1958 = 1U;
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe__v1958 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[31U][2U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe__v1958 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[30U][3U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe__v1958 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[30U][3U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1960 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[31U][3U];
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1960 = 1U;
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe__v1960 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[31U][3U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe__v1960 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[30U][4U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe__v1960 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[30U][4U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1962 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[31U][4U];
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1962 = 1U;
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe__v1962 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[31U][4U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe__v1962 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[30U][5U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe__v1962 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[30U][5U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1964 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[31U][5U];
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1964 = 1U;
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe__v1964 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[31U][5U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe__v1964 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[30U][6U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe__v1964 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[30U][6U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1966 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[31U][6U];
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1966 = 1U;
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe__v1966 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[31U][6U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe__v1966 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[30U][7U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe__v1966 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[30U][7U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1968 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[31U][7U];
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1968 = 1U;
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe__v1968 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[31U][7U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe__v1968 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[30U][8U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe__v1968 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[30U][8U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1970 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[31U][8U];
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1970 = 1U;
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe__v1970 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[31U][8U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe__v1970 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[30U][9U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe__v1970 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[30U][9U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1972 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[31U][9U];
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1972 = 1U;
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe__v1972 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[31U][9U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe__v1972 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[30U][10U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe__v1972 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[30U][10U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1974 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[31U][10U];
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1974 = 1U;
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe__v1974 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[31U][10U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe__v1974 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[30U][11U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe__v1974 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[30U][11U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1976 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[31U][11U];
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1976 = 1U;
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe__v1976 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[31U][11U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe__v1976 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[30U][12U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe__v1976 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[30U][12U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1978 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[31U][12U];
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1978 = 1U;
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe__v1978 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[31U][12U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe__v1978 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[30U][13U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe__v1978 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[30U][13U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1980 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[31U][13U];
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1980 = 1U;
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe__v1980 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[31U][13U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe__v1980 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[30U][14U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe__v1980 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[30U][14U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1982 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[31U][14U];
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1982 = 1U;
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe__v1982 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[31U][14U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe__v1982 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[30U][15U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe__v1982 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[30U][15U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1984 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[31U][15U];
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1984 = 1U;
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe__v1984 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[31U][15U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe__v1984 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[30U][16U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe__v1984 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[30U][16U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1986 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[31U][16U];
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1986 = 1U;
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe__v1986 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[31U][16U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe__v1986 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[30U][17U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe__v1986 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[30U][17U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1988 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[31U][17U];
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1988 = 1U;
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe__v1988 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[31U][17U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe__v1988 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[30U][18U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe__v1988 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[30U][18U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1990 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[31U][18U];
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1990 = 1U;
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe__v1990 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[31U][18U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe__v1990 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[30U][19U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe__v1990 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[30U][19U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1992 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[31U][19U];
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1992 = 1U;
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe__v1992 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[31U][19U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe__v1992 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[30U][20U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe__v1992 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[30U][20U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1994 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[31U][20U];
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1994 = 1U;
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe__v1994 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[31U][20U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe__v1994 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[30U][21U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe__v1994 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[30U][21U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1996 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[31U][21U];
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1996 = 1U;
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe__v1996 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[31U][21U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe__v1996 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[30U][22U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe__v1996 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[30U][22U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1998 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[31U][22U];
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1998 = 1U;
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe__v1998 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[31U][22U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe__v1998 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[30U][23U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe__v1998 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[30U][23U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v2000 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[31U][23U];
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v2000 = 1U;
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe__v2000 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[31U][23U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe__v2000 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[30U][24U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe__v2000 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[30U][24U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v2002 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[31U][24U];
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v2002 = 1U;
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe__v2002 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[31U][24U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe__v2002 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[30U][25U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe__v2002 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[30U][25U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v2004 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[31U][25U];
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v2004 = 1U;
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe__v2004 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[31U][25U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe__v2004 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[30U][26U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe__v2004 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[30U][26U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v2006 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[31U][26U];
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v2006 = 1U;
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe__v2006 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[31U][26U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe__v2006 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[30U][27U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe__v2006 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[30U][27U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v2008 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[31U][27U];
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v2008 = 1U;
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe__v2008 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[31U][27U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe__v2008 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[30U][28U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe__v2008 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[30U][28U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v2010 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[31U][28U];
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v2010 = 1U;
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe__v2010 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[31U][28U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe__v2010 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[30U][29U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe__v2010 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[30U][29U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v2012 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[31U][29U];
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v2012 = 1U;
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe__v2012 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[31U][29U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe__v2012 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[30U][30U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe__v2012 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[30U][30U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v2014 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[31U][30U];
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v2014 = 1U;
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe__v2014 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_valid_pipe[31U][30U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe__v2014 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_pipe[30U][31U];
        vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe__v2014 
            = vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__b_valid_pipe[30U][31U];
    } else {
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1875 = 1U;
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1877 = 1U;
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1879 = 1U;
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1881 = 1U;
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1883 = 1U;
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1885 = 1U;
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1887 = 1U;
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1889 = 1U;
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1892 = 1U;
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1894 = 1U;
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1896 = 1U;
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1898 = 1U;
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1900 = 1U;
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1902 = 1U;
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1904 = 1U;
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1906 = 1U;
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1908 = 1U;
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1910 = 1U;
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1912 = 1U;
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1914 = 1U;
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1916 = 1U;
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1918 = 1U;
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1920 = 1U;
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1922 = 1U;
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1924 = 1U;
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1926 = 1U;
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1928 = 1U;
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1930 = 1U;
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1932 = 1U;
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1934 = 1U;
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1936 = 1U;
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1938 = 1U;
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1940 = 1U;
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1942 = 1U;
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1944 = 1U;
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1946 = 1U;
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1948 = 1U;
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1950 = 1U;
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1952 = 1U;
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1955 = 1U;
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1957 = 1U;
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1959 = 1U;
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1961 = 1U;
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1963 = 1U;
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1965 = 1U;
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1967 = 1U;
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1969 = 1U;
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1971 = 1U;
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1973 = 1U;
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1975 = 1U;
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1977 = 1U;
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1979 = 1U;
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1981 = 1U;
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1983 = 1U;
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1985 = 1U;
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1987 = 1U;
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1989 = 1U;
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1991 = 1U;
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1993 = 1U;
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1995 = 1U;
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1997 = 1U;
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1999 = 1U;
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v2001 = 1U;
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v2003 = 1U;
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v2005 = 1U;
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v2007 = 1U;
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v2009 = 1U;
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v2011 = 1U;
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v2013 = 1U;
        vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v2015 = 1U;
    }
    vlSelfRef.tb_core_perf__DOT__done_o = ((IData)(vlSelfRef.tb_core_perf__DOT__rst_n) 
                                           && (IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__array_done));
    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[0U][0U] 
        = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v0;
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[0U][1U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v1;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v2) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[0U][1U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v3) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[0U][2U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v3;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v4) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[0U][2U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v5) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[0U][3U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v5;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v6) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[0U][3U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v7) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[0U][4U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v7;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v8) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[0U][4U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v9) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[0U][5U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v9;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v10) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[0U][5U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v11) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[0U][6U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v11;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v12) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[0U][6U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v13) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[0U][7U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v13;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v14) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[0U][7U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v15) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[0U][8U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v15;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v16) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[0U][8U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v17) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[0U][9U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v17;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v18) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[0U][9U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v19) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[0U][10U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v19;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v20) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[0U][10U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v21) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[0U][11U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v21;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v22) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[0U][11U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v23) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[0U][12U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v23;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v24) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[0U][12U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v25) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[0U][13U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v25;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v26) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[0U][13U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v27) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[0U][14U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v27;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v28) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[0U][14U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v29) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[0U][15U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v29;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v30) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[0U][15U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v31) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[0U][16U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v31;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v32) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[0U][16U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v33) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[0U][17U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v33;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v34) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[0U][17U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v35) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[0U][18U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v35;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v36) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[0U][18U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v37) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[0U][19U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v37;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v38) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[0U][19U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v39) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[0U][20U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v39;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v40) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[0U][20U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v41) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[0U][21U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v41;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v42) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[0U][21U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v43) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[0U][22U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v43;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v44) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[0U][22U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v45) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[0U][23U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v45;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v46) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[0U][23U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v47) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[0U][24U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v47;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v48) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[0U][24U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v49) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[0U][25U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v49;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v50) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[0U][25U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v51) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[0U][26U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v51;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v52) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[0U][26U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v53) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[0U][27U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v53;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v54) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[0U][27U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v55) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[0U][28U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v55;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v56) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[0U][28U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v57) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[0U][29U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v57;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v58) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[0U][29U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v59) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[0U][30U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v59;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v60) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[0U][30U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v61) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[0U][31U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v61;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v62) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[0U][31U] = 0U;
    }
    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[1U][0U] 
        = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v63;
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v64) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[1U][1U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v64;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v65) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[1U][1U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v66) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[1U][2U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v66;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v67) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[1U][2U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v68) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[1U][3U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v68;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v69) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[1U][3U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v70) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[1U][4U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v70;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v71) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[1U][4U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v72) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[1U][5U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v72;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v73) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[1U][5U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v74) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[1U][6U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v74;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v75) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[1U][6U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v76) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[1U][7U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v76;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v77) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[1U][7U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v78) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[1U][8U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v78;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v79) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[1U][8U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v80) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[1U][9U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v80;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v81) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[1U][9U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v82) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[1U][10U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v82;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v83) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[1U][10U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v84) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[1U][11U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v84;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v85) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[1U][11U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v86) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[1U][12U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v86;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v87) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[1U][12U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v88) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[1U][13U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v88;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v89) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[1U][13U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v90) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[1U][14U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v90;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v91) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[1U][14U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v92) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[1U][15U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v92;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v93) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[1U][15U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v94) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[1U][16U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v94;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v95) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[1U][16U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v96) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[1U][17U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v96;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v97) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[1U][17U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v98) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[1U][18U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v98;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v99) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[1U][18U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v100) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[1U][19U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v100;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v101) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[1U][19U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v102) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[1U][20U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v102;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v103) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[1U][20U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v104) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[1U][21U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v104;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v105) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[1U][21U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v106) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[1U][22U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v106;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v107) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[1U][22U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v108) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[1U][23U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v108;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v109) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[1U][23U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v110) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[1U][24U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v110;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v111) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[1U][24U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v112) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[1U][25U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v112;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v113) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[1U][25U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v114) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[1U][26U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v114;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v115) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[1U][26U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v116) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[1U][27U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v116;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v117) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[1U][27U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v118) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[1U][28U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v118;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v119) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[1U][28U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v120) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[1U][29U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v120;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v121) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[1U][29U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v122) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[1U][30U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v122;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v123) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[1U][30U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v124) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[1U][31U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v124;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v125) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[1U][31U] = 0U;
    }
    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[2U][0U] 
        = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v126;
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v127) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[2U][1U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v127;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v128) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[2U][1U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v129) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[2U][2U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v129;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v130) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[2U][2U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v131) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[2U][3U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v131;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v132) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[2U][3U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v133) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[2U][4U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v133;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v134) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[2U][4U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v135) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[2U][5U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v135;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v136) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[2U][5U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v137) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[2U][6U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v137;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v138) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[2U][6U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v139) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[2U][7U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v139;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v140) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[2U][7U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v141) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[2U][8U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v141;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v142) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[2U][8U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v143) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[2U][9U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v143;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v144) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[2U][9U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v145) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[2U][10U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v145;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v146) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[2U][10U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v147) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[2U][11U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v147;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v148) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[2U][11U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v149) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[2U][12U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v149;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v150) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[2U][12U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v151) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[2U][13U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v151;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v152) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[2U][13U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v153) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[2U][14U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v153;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v154) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[2U][14U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v155) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[2U][15U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v155;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v156) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[2U][15U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v157) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[2U][16U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v157;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v158) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[2U][16U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v159) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[2U][17U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v159;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v160) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[2U][17U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v161) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[2U][18U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v161;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v162) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[2U][18U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v163) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[2U][19U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v163;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v164) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[2U][19U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v165) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[2U][20U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v165;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v166) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[2U][20U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v167) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[2U][21U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v167;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v168) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[2U][21U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v169) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[2U][22U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v169;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v170) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[2U][22U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v171) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[2U][23U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v171;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v172) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[2U][23U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v173) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[2U][24U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v173;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v174) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[2U][24U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v175) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[2U][25U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v175;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v176) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[2U][25U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v177) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[2U][26U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v177;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v178) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[2U][26U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v179) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[2U][27U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v179;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v180) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[2U][27U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v181) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[2U][28U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v181;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v182) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[2U][28U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v183) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[2U][29U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v183;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v184) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[2U][29U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v185) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[2U][30U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v185;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v186) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[2U][30U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v187) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[2U][31U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v187;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v188) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[2U][31U] = 0U;
    }
    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[3U][0U] 
        = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v189;
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v190) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[3U][1U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v190;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v191) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[3U][1U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v192) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[3U][2U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v192;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v193) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[3U][2U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v194) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[3U][3U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v194;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v195) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[3U][3U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v196) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[3U][4U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v196;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v197) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[3U][4U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v198) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[3U][5U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v198;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v199) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[3U][5U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v200) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[3U][6U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v200;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v201) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[3U][6U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v202) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[3U][7U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v202;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v203) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[3U][7U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v204) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[3U][8U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v204;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v205) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[3U][8U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v206) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[3U][9U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v206;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v207) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[3U][9U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v208) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[3U][10U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v208;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v209) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[3U][10U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v210) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[3U][11U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v210;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v211) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[3U][11U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v212) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[3U][12U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v212;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v213) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[3U][12U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v214) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[3U][13U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v214;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v215) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[3U][13U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v216) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[3U][14U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v216;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v217) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[3U][14U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v218) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[3U][15U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v218;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v219) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[3U][15U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v220) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[3U][16U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v220;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v221) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[3U][16U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v222) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[3U][17U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v222;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v223) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[3U][17U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v224) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[3U][18U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v224;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v225) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[3U][18U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v226) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[3U][19U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v226;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v227) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[3U][19U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v228) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[3U][20U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v228;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v229) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[3U][20U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v230) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[3U][21U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v230;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v231) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[3U][21U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v232) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[3U][22U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v232;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v233) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[3U][22U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v234) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[3U][23U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v234;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v235) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[3U][23U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v236) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[3U][24U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v236;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v237) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[3U][24U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v238) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[3U][25U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v238;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v239) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[3U][25U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v240) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[3U][26U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v240;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v241) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[3U][26U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v242) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[3U][27U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v242;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v243) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[3U][27U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v244) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[3U][28U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v244;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v245) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[3U][28U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v246) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[3U][29U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v246;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v247) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[3U][29U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v248) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[3U][30U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v248;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v249) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[3U][30U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v250) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[3U][31U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v250;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v251) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[3U][31U] = 0U;
    }
    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[4U][0U] 
        = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v252;
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v253) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[4U][1U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v253;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v254) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[4U][1U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v255) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[4U][2U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v255;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v256) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[4U][2U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v257) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[4U][3U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v257;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v258) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[4U][3U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v259) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[4U][4U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v259;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v260) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[4U][4U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v261) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[4U][5U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v261;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v262) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[4U][5U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v263) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[4U][6U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v263;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v264) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[4U][6U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v265) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[4U][7U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v265;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v266) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[4U][7U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v267) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[4U][8U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v267;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v268) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[4U][8U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v269) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[4U][9U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v269;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v270) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[4U][9U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v271) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[4U][10U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v271;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v272) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[4U][10U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v273) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[4U][11U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v273;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v274) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[4U][11U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v275) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[4U][12U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v275;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v276) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[4U][12U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v277) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[4U][13U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v277;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v278) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[4U][13U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v279) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[4U][14U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v279;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v280) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[4U][14U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v281) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[4U][15U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v281;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v282) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[4U][15U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v283) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[4U][16U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v283;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v284) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[4U][16U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v285) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[4U][17U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v285;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v286) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[4U][17U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v287) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[4U][18U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v287;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v288) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[4U][18U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v289) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[4U][19U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v289;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v290) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[4U][19U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v291) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[4U][20U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v291;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v292) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[4U][20U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v293) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[4U][21U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v293;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v294) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[4U][21U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v295) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[4U][22U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v295;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v296) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[4U][22U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v297) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[4U][23U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v297;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v298) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[4U][23U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v299) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[4U][24U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v299;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v300) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[4U][24U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v301) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[4U][25U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v301;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v302) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[4U][25U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v303) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[4U][26U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v303;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v304) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[4U][26U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v305) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[4U][27U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v305;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v306) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[4U][27U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v307) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[4U][28U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v307;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v308) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[4U][28U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v309) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[4U][29U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v309;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v310) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[4U][29U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v311) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[4U][30U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v311;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v312) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[4U][30U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v313) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[4U][31U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v313;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v314) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[4U][31U] = 0U;
    }
    vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[5U][0U] 
        = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v315;
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v316) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[5U][1U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v316;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v317) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[5U][1U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v318) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[5U][2U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v318;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v319) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[5U][2U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v320) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[5U][3U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v320;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v321) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[5U][3U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v322) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[5U][4U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v322;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v323) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[5U][4U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v324) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[5U][5U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v324;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v325) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[5U][5U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v326) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[5U][6U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v326;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v327) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[5U][6U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v328) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[5U][7U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v328;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v329) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[5U][7U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v330) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[5U][8U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v330;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v331) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[5U][8U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v332) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[5U][9U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v332;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v333) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[5U][9U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v334) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[5U][10U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v334;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v335) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[5U][10U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v336) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[5U][11U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v336;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v337) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[5U][11U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v338) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[5U][12U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v338;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v339) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[5U][12U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v340) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[5U][13U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v340;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v341) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[5U][13U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v342) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[5U][14U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v342;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v343) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[5U][14U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v344) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[5U][15U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v344;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v345) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[5U][15U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v346) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[5U][16U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v346;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v347) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[5U][16U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v348) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[5U][17U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v348;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v349) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[5U][17U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v350) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[5U][18U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v350;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v351) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[5U][18U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v352) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[5U][19U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v352;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v353) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[5U][19U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v354) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[5U][20U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v354;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v355) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[5U][20U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v356) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[5U][21U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v356;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v357) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[5U][21U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v358) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[5U][22U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v358;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v359) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[5U][22U] = 0U;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v360) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[5U][23U] 
            = vlSelfRef.__VdlyVal__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v360;
    }
    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe__v361) {
        vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__a_pipe[5U][23U] = 0U;
    }
}
