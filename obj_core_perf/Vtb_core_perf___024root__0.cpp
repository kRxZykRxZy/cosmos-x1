// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_core_perf.h for the primary calling header

#include "Vtb_core_perf__pch.h"

VlCoroutine Vtb_core_perf___024root___eval_initial__TOP__Vtiming__0(Vtb_core_perf___024root* vlSelf);
VlCoroutine Vtb_core_perf___024root___eval_initial__TOP__Vtiming__1(Vtb_core_perf___024root* vlSelf);

void Vtb_core_perf___024root___eval_initial(Vtb_core_perf___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core_perf___024root___eval_initial\n"); );
    Vtb_core_perf__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtb_core_perf___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vtb_core_perf___024root___eval_initial__TOP__Vtiming__1(vlSelf);
}

void Vtb_core_perf___024root___eval_sample(Vtb_core_perf___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core_perf___024root___eval_sample\n"); );
    Vtb_core_perf__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_core_perf___024root___dump_triggers__ico(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

bool Vtb_core_perf___024root___eval_ico(Vtb_core_perf___024root* vlSelf, CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core_perf___024root___eval_ico\n"); );
    Vtb_core_perf__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VicoTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VicoTriggered[0U]) 
                                     | (IData)((IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_core_perf___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
    }
#endif
    return (0U);
}

void Vtb_core_perf___024root___timing_ready(Vtb_core_perf___024root* vlSelf);
void Vtb_core_perf___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in);
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_core_perf___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
bool Vtb_core_perf___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);
void Vtb_core_perf___024root___timing_resume(Vtb_core_perf___024root* vlSelf);

bool Vtb_core_perf___024root___eval_act(Vtb_core_perf___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core_perf___024root___eval_act\n"); );
    Vtb_core_perf__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VactExecute;
    // Body
    {
        // Inlined CFunc: _eval_triggers_vec__act
        vlSelfRef.__VactTriggered[0U] = (QData)((IData)(
                                                        (((vlSelfRef.__VdlySched.awaitingCurrentTime() 
                                                           << 3U) 
                                                          | (((~ (IData)(vlSelfRef.tb_core_perf__DOT__clk)) 
                                                              & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_core_perf__DOT__clk__0)) 
                                                             << 2U)) 
                                                         | ((((IData)(vlSelfRef.tb_core_perf__DOT__clk) 
                                                              ^ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_core_perf__DOT__clk__0)) 
                                                             << 1U) 
                                                            | ((IData)(vlSelfRef.tb_core_perf__DOT__clk) 
                                                               & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_core_perf__DOT__clk__0)))))));
        vlSelfRef.__Vtrigprevexpr___TOP__tb_core_perf__DOT__clk__0 
            = vlSelfRef.tb_core_perf__DOT__clk;
    }
    Vtb_core_perf___024root___timing_ready(vlSelf);
    Vtb_core_perf___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VactTriggered, vlSelfRef.__VactTriggeredAcc);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_core_perf___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vtb_core_perf___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    __VactExecute = Vtb_core_perf___024root___trigger_anySet__act(vlSelfRef.__VactTriggered);
    if (__VactExecute) {
        vlSelfRef.__VactTriggeredAcc.fill(0ULL);
        Vtb_core_perf___024root___timing_resume(vlSelf);
    }
    return (__VactExecute);
}

bool Vtb_core_perf___024root___eval_inact(Vtb_core_perf___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core_perf___024root___eval_inact\n"); );
    Vtb_core_perf__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VinactExecute;
    // Body
    __VinactExecute = vlSelfRef.__VdlySched.awaitingZeroDelay();
    if (__VinactExecute) {
        VL_FATAL_MT("sim\\testbenches\\tb_core_perf.sv", 6, "", "ZERODLY: Design Verilated with '--no-sched-zero-delay', but #0 delay executed at runtime");
    }
    return (__VinactExecute);
}

void Vtb_core_perf___024root___nba_sequent__TOP__0(Vtb_core_perf___024root* vlSelf);
void Vtb_core_perf___024root___nba_sequent__TOP__1(Vtb_core_perf___024root* vlSelf);
void Vtb_core_perf___024root___nba_sequent__TOP__2(Vtb_core_perf___024root* vlSelf);
void Vtb_core_perf___024root___nba_sequent__TOP__3(Vtb_core_perf___024root* vlSelf);
void Vtb_core_perf___024root___nba_sequent__TOP__4(Vtb_core_perf___024root* vlSelf);
void Vtb_core_perf___024root___nba_sequent__TOP__5(Vtb_core_perf___024root* vlSelf);
void Vtb_core_perf___024root___nba_sequent__TOP__6(Vtb_core_perf___024root* vlSelf);
void Vtb_core_perf___024root___nba_sequent__TOP__7(Vtb_core_perf___024root* vlSelf);
void Vtb_core_perf___024root___nba_sequent__TOP__8(Vtb_core_perf___024root* vlSelf);
void Vtb_core_perf___024root___nba_sequent__TOP__9(Vtb_core_perf___024root* vlSelf);
void Vtb_core_perf___024root___nba_sequent__TOP__10(Vtb_core_perf___024root* vlSelf);
void Vtb_core_perf___024root___nba_sequent__TOP__11(Vtb_core_perf___024root* vlSelf);
void Vtb_core_perf___024root___nba_sequent__TOP__12(Vtb_core_perf___024root* vlSelf);
void Vtb_core_perf___024root___nba_sequent__TOP__13(Vtb_core_perf___024root* vlSelf);
void Vtb_core_perf___024root___nba_sequent__TOP__14(Vtb_core_perf___024root* vlSelf);
void Vtb_core_perf___024root___nba_sequent__TOP__15(Vtb_core_perf___024root* vlSelf);
void Vtb_core_perf___024root___nba_sequent__TOP__16(Vtb_core_perf___024root* vlSelf);
void Vtb_core_perf___024root___nba_sequent__TOP__17(Vtb_core_perf___024root* vlSelf);
void Vtb_core_perf___024root___nba_sequent__TOP__18(Vtb_core_perf___024root* vlSelf);
void Vtb_core_perf___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out);

bool Vtb_core_perf___024root___eval_nba(Vtb_core_perf___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core_perf___024root___eval_nba\n"); );
    Vtb_core_perf__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vtb_core_perf___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        {
            // Inlined CFunc: _eval_body__nba
            if ((1ULL & vlSelfRef.__VnbaTriggered[0U])) {
                Vtb_core_perf___024root___nba_sequent__TOP__0(vlSelf);
                Vtb_core_perf___024root___nba_sequent__TOP__1(vlSelf);
                Vtb_core_perf___024root___nba_sequent__TOP__2(vlSelf);
                Vtb_core_perf___024root___nba_sequent__TOP__3(vlSelf);
                Vtb_core_perf___024root___nba_sequent__TOP__4(vlSelf);
                Vtb_core_perf___024root___nba_sequent__TOP__5(vlSelf);
                Vtb_core_perf___024root___nba_sequent__TOP__6(vlSelf);
                Vtb_core_perf___024root___nba_sequent__TOP__7(vlSelf);
                Vtb_core_perf___024root___nba_sequent__TOP__8(vlSelf);
                Vtb_core_perf___024root___nba_sequent__TOP__9(vlSelf);
                Vtb_core_perf___024root___nba_sequent__TOP__10(vlSelf);
                Vtb_core_perf___024root___nba_sequent__TOP__11(vlSelf);
                Vtb_core_perf___024root___nba_sequent__TOP__12(vlSelf);
                Vtb_core_perf___024root___nba_sequent__TOP__13(vlSelf);
                Vtb_core_perf___024root___nba_sequent__TOP__14(vlSelf);
                Vtb_core_perf___024root___nba_sequent__TOP__15(vlSelf);
                Vtb_core_perf___024root___nba_sequent__TOP__16(vlSelf);
                Vtb_core_perf___024root___nba_sequent__TOP__17(vlSelf);
                Vtb_core_perf___024root___nba_sequent__TOP__18(vlSelf);
            }
            if ((2ULL & vlSelfRef.__VnbaTriggered[0U])) {
                {
                    // Inlined CFunc: _nba_sequent__TOP__19
                    if (vlSelfRef.__VdlySet__tb_core_perf__DOT__rst_n__v0) {
                        vlSelfRef.__VdlySet__tb_core_perf__DOT__rst_n__v0 = 0U;
                        vlSelfRef.tb_core_perf__DOT__rst_n = 1U;
                    }
                }
            }
        }
        Vtb_core_perf___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

bool Vtb_core_perf___024root___eval_obs(Vtb_core_perf___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core_perf___024root___eval_obs\n"); );
    Vtb_core_perf__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

bool Vtb_core_perf___024root___eval_react(Vtb_core_perf___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core_perf___024root___eval_react\n"); );
    Vtb_core_perf__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

void Vtb_core_perf___024root___eval_postponed(Vtb_core_perf___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core_perf___024root___eval_postponed\n"); );
    Vtb_core_perf__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VlCoroutine Vtb_core_perf___024root___eval_initial__TOP__Vtiming__0__0(Vtb_core_perf___024root* vlSelf);
void Vtb_core_perf___024root___eval_initial__TOP__Vtiming__0__1(Vtb_core_perf___024root* vlSelf);
void Vtb_core_perf___024root___eval_initial__TOP__Vtiming__0__2(Vtb_core_perf___024root* vlSelf);
void Vtb_core_perf___024root___eval_initial__TOP__Vtiming__0__3(Vtb_core_perf___024root* vlSelf);

VlCoroutine Vtb_core_perf___024root___eval_initial__TOP__Vtiming__0(Vtb_core_perf___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core_perf___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vtb_core_perf__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    co_await Vtb_core_perf___024root___eval_initial__TOP__Vtiming__0__0(vlSelf);
    Vtb_core_perf___024root___eval_initial__TOP__Vtiming__0__1(vlSelf);
    Vtb_core_perf___024root___eval_initial__TOP__Vtiming__0__2(vlSelf);
    Vtb_core_perf___024root___eval_initial__TOP__Vtiming__0__3(vlSelf);
    co_return;
}

extern const VlWide<14>/*447:0*/ Vtb_core_perf__ConstPool__CONST_ha8f4385c_0;
extern const VlUnpacked<CData/*3:0*/, 7> Vtb_core_perf__ConstPool__TABLE_h591ce098_0;
void Vtb_core_perf___024root____VbeforeTrig_hb1cc224f__0(Vtb_core_perf___024root* vlSelf, const char* __VeventDescription);
void Vtb_core_perf___024root____VbeforeTrig_hb1cc2310__0(Vtb_core_perf___024root* vlSelf, const char* __VeventDescription);
extern const VlWide<8>/*255:0*/ Vtb_core_perf__ConstPool__CONST_hdc5339a4_0;

VlCoroutine Vtb_core_perf___024root___eval_initial__TOP__Vtiming__0__0(Vtb_core_perf___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core_perf___024root___eval_initial__TOP__Vtiming__0__0\n"); );
    Vtb_core_perf__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ tb_core_perf__DOT__t;
    tb_core_perf__DOT__t = 0;
    IData/*31:0*/ tb_core_perf__DOT__wait_cycles;
    tb_core_perf__DOT__wait_cycles = 0;
    IData/*31:0*/ tb_core_perf__DOT__unnamedblk1_1__DOT____Vrepeat0;
    tb_core_perf__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    IData/*31:0*/ __Vfunc_tb_core_perf__DOT__pattern_fp4__0__idx;
    __Vfunc_tb_core_perf__DOT__pattern_fp4__0__idx = 0;
    IData/*31:0*/ __Vfunc_tb_core_perf__DOT__pattern_fp4__1__idx;
    __Vfunc_tb_core_perf__DOT__pattern_fp4__1__idx = 0;
    IData/*31:0*/ __Vtemp_1;
    IData/*31:0*/ __Vtemp_2;
    IData/*31:0*/ __Vtemp_3;
    IData/*31:0*/ __Vtemp_4;
    IData/*31:0*/ __Vtemp_5;
    IData/*31:0*/ __Vtemp_6;
    IData/*31:0*/ __Vtemp_7;
    IData/*31:0*/ __Vtemp_8;
    IData/*31:0*/ __Vtemp_9;
    IData/*31:0*/ __Vtemp_10;
    IData/*31:0*/ __Vtemp_11;
    IData/*31:0*/ __Vtemp_12;
    IData/*31:0*/ __Vtemp_13;
    IData/*31:0*/ __Vtemp_14;
    IData/*31:0*/ __Vtemp_15;
    IData/*31:0*/ __Vtemp_16;
    IData/*31:0*/ __Vtemp_17;
    IData/*31:0*/ __Vtemp_18;
    IData/*31:0*/ __Vtemp_19;
    IData/*31:0*/ __Vtemp_20;
    IData/*31:0*/ __Vtemp_21;
    IData/*31:0*/ __Vtemp_22;
    IData/*31:0*/ __Vtemp_23;
    IData/*31:0*/ __Vtemp_24;
    IData/*31:0*/ __Vtemp_25;
    IData/*31:0*/ __Vtemp_26;
    IData/*31:0*/ __Vtemp_27;
    IData/*31:0*/ __Vtemp_28;
    IData/*31:0*/ __Vtemp_29;
    IData/*31:0*/ __Vtemp_30;
    IData/*31:0*/ __Vtemp_31;
    IData/*31:0*/ __Vtemp_32;
    IData/*31:0*/ __Vtemp_33;
    IData/*31:0*/ __Vtemp_34;
    IData/*31:0*/ __Vtemp_35;
    IData/*31:0*/ __Vtemp_36;
    IData/*31:0*/ __Vtemp_37;
    IData/*31:0*/ __Vtemp_38;
    IData/*31:0*/ __Vtemp_39;
    IData/*31:0*/ __Vtemp_40;
    IData/*31:0*/ __Vtemp_41;
    IData/*31:0*/ __Vtemp_42;
    IData/*31:0*/ __Vtemp_43;
    IData/*31:0*/ __Vtemp_44;
    IData/*31:0*/ __Vtemp_45;
    IData/*31:0*/ __Vtemp_46;
    IData/*31:0*/ __Vtemp_47;
    IData/*31:0*/ __Vtemp_48;
    IData/*31:0*/ __Vtemp_49;
    IData/*31:0*/ __Vtemp_50;
    IData/*31:0*/ __Vtemp_51;
    IData/*31:0*/ __Vtemp_52;
    IData/*31:0*/ __Vtemp_53;
    IData/*31:0*/ __Vtemp_54;
    IData/*31:0*/ __Vtemp_55;
    IData/*31:0*/ __Vtemp_56;
    IData/*31:0*/ __Vtemp_57;
    IData/*31:0*/ __Vtemp_58;
    IData/*31:0*/ __Vtemp_59;
    IData/*31:0*/ __Vtemp_60;
    IData/*31:0*/ __Vtemp_61;
    IData/*31:0*/ __Vtemp_62;
    IData/*31:0*/ __Vtemp_63;
    IData/*31:0*/ __Vtemp_64;
    SData/*31:0*/ __VExpandSel_Lsb_1;
    SData/*31:0*/ __VExpandSel_Lsb_2;
    SData/*31:0*/ __VExpandSel_Lsb_3;
    SData/*31:0*/ __VExpandSel_Lsb_4;
    SData/*31:0*/ __VExpandSel_Lsb_5;
    SData/*31:0*/ __VExpandSel_Lsb_6;
    // Body
    vlSelfRef.tb_core_perf__DOT__r = 0U;
    while (VL_GTS_III(32, 0x00000020U, vlSelfRef.tb_core_perf__DOT__r)) {
        vlSelfRef.tb_core_perf__DOT__c = 0U;
        __Vfunc_tb_core_perf__DOT__pattern_fp4__0__idx 
            = vlSelfRef.tb_core_perf__DOT__r;
        vlSelfRef.tb_core_perf__DOT____VlemCall_0__pattern_fp4 = 0;
        __Vtemp_1 = VL_MATCHMASKED_I(32, VL_MODDIVS_III(32, __Vfunc_tb_core_perf__DOT__pattern_fp4__0__idx, (IData)(7U)), Vtb_core_perf__ConstPool__CONST_ha8f4385c_0);
        vlSelfRef.tb_core_perf__DOT____VlemCall_0__pattern_fp4 
            = Vtb_core_perf__ConstPool__TABLE_h591ce098_0
            [__Vtemp_1];
        vlSelfRef.tb_core_perf__DOT__A[(0x0000001fU 
                                        & vlSelfRef.tb_core_perf__DOT__r)][0U] 
            = vlSelfRef.tb_core_perf__DOT____VlemCall_0__pattern_fp4;
        __Vfunc_tb_core_perf__DOT__pattern_fp4__1__idx 
            = ((IData)(1U) + VL_MULS_III(32, (IData)(2U), vlSelfRef.tb_core_perf__DOT__r));
        vlSelfRef.tb_core_perf__DOT____VlemCall_1__pattern_fp4 = 0;
        __Vtemp_2 = VL_MATCHMASKED_I(32, VL_MODDIVS_III(32, __Vfunc_tb_core_perf__DOT__pattern_fp4__1__idx, (IData)(7U)), Vtb_core_perf__ConstPool__CONST_ha8f4385c_0);
        vlSelfRef.tb_core_perf__DOT____VlemCall_1__pattern_fp4 
            = Vtb_core_perf__ConstPool__TABLE_h591ce098_0
            [__Vtemp_2];
        vlSelfRef.tb_core_perf__DOT__B[(0x0000001fU 
                                        & vlSelfRef.tb_core_perf__DOT__r)][0U] 
            = vlSelfRef.tb_core_perf__DOT____VlemCall_1__pattern_fp4;
        vlSelfRef.tb_core_perf__DOT__c = 1U;
        __Vfunc_tb_core_perf__DOT__pattern_fp4__0__idx 
            = ((IData)(3U) + vlSelfRef.tb_core_perf__DOT__r);
        vlSelfRef.tb_core_perf__DOT____VlemCall_0__pattern_fp4 = 0;
        __Vtemp_3 = VL_MATCHMASKED_I(32, VL_MODDIVS_III(32, __Vfunc_tb_core_perf__DOT__pattern_fp4__0__idx, (IData)(7U)), Vtb_core_perf__ConstPool__CONST_ha8f4385c_0);
        vlSelfRef.tb_core_perf__DOT____VlemCall_0__pattern_fp4 
            = Vtb_core_perf__ConstPool__TABLE_h591ce098_0
            [__Vtemp_3];
        vlSelfRef.tb_core_perf__DOT__A[(0x0000001fU 
                                        & vlSelfRef.tb_core_perf__DOT__r)][1U] 
            = vlSelfRef.tb_core_perf__DOT____VlemCall_0__pattern_fp4;
        __Vfunc_tb_core_perf__DOT__pattern_fp4__1__idx 
            = ((IData)(2U) + VL_MULS_III(32, (IData)(2U), vlSelfRef.tb_core_perf__DOT__r));
        vlSelfRef.tb_core_perf__DOT____VlemCall_1__pattern_fp4 = 0;
        __Vtemp_4 = VL_MATCHMASKED_I(32, VL_MODDIVS_III(32, __Vfunc_tb_core_perf__DOT__pattern_fp4__1__idx, (IData)(7U)), Vtb_core_perf__ConstPool__CONST_ha8f4385c_0);
        vlSelfRef.tb_core_perf__DOT____VlemCall_1__pattern_fp4 
            = Vtb_core_perf__ConstPool__TABLE_h591ce098_0
            [__Vtemp_4];
        vlSelfRef.tb_core_perf__DOT__B[(0x0000001fU 
                                        & vlSelfRef.tb_core_perf__DOT__r)][1U] 
            = vlSelfRef.tb_core_perf__DOT____VlemCall_1__pattern_fp4;
        vlSelfRef.tb_core_perf__DOT__c = 2U;
        __Vfunc_tb_core_perf__DOT__pattern_fp4__0__idx 
            = ((IData)(6U) + vlSelfRef.tb_core_perf__DOT__r);
        vlSelfRef.tb_core_perf__DOT____VlemCall_0__pattern_fp4 = 0;
        __Vtemp_5 = VL_MATCHMASKED_I(32, VL_MODDIVS_III(32, __Vfunc_tb_core_perf__DOT__pattern_fp4__0__idx, (IData)(7U)), Vtb_core_perf__ConstPool__CONST_ha8f4385c_0);
        vlSelfRef.tb_core_perf__DOT____VlemCall_0__pattern_fp4 
            = Vtb_core_perf__ConstPool__TABLE_h591ce098_0
            [__Vtemp_5];
        vlSelfRef.tb_core_perf__DOT__A[(0x0000001fU 
                                        & vlSelfRef.tb_core_perf__DOT__r)][2U] 
            = vlSelfRef.tb_core_perf__DOT____VlemCall_0__pattern_fp4;
        __Vfunc_tb_core_perf__DOT__pattern_fp4__1__idx 
            = ((IData)(3U) + VL_MULS_III(32, (IData)(2U), vlSelfRef.tb_core_perf__DOT__r));
        vlSelfRef.tb_core_perf__DOT____VlemCall_1__pattern_fp4 = 0;
        __Vtemp_6 = VL_MATCHMASKED_I(32, VL_MODDIVS_III(32, __Vfunc_tb_core_perf__DOT__pattern_fp4__1__idx, (IData)(7U)), Vtb_core_perf__ConstPool__CONST_ha8f4385c_0);
        vlSelfRef.tb_core_perf__DOT____VlemCall_1__pattern_fp4 
            = Vtb_core_perf__ConstPool__TABLE_h591ce098_0
            [__Vtemp_6];
        vlSelfRef.tb_core_perf__DOT__B[(0x0000001fU 
                                        & vlSelfRef.tb_core_perf__DOT__r)][2U] 
            = vlSelfRef.tb_core_perf__DOT____VlemCall_1__pattern_fp4;
        vlSelfRef.tb_core_perf__DOT__c = 3U;
        __Vfunc_tb_core_perf__DOT__pattern_fp4__0__idx 
            = ((IData)(9U) + vlSelfRef.tb_core_perf__DOT__r);
        vlSelfRef.tb_core_perf__DOT____VlemCall_0__pattern_fp4 = 0;
        __Vtemp_7 = VL_MATCHMASKED_I(32, VL_MODDIVS_III(32, __Vfunc_tb_core_perf__DOT__pattern_fp4__0__idx, (IData)(7U)), Vtb_core_perf__ConstPool__CONST_ha8f4385c_0);
        vlSelfRef.tb_core_perf__DOT____VlemCall_0__pattern_fp4 
            = Vtb_core_perf__ConstPool__TABLE_h591ce098_0
            [__Vtemp_7];
        vlSelfRef.tb_core_perf__DOT__A[(0x0000001fU 
                                        & vlSelfRef.tb_core_perf__DOT__r)][3U] 
            = vlSelfRef.tb_core_perf__DOT____VlemCall_0__pattern_fp4;
        __Vfunc_tb_core_perf__DOT__pattern_fp4__1__idx 
            = ((IData)(4U) + VL_MULS_III(32, (IData)(2U), vlSelfRef.tb_core_perf__DOT__r));
        vlSelfRef.tb_core_perf__DOT____VlemCall_1__pattern_fp4 = 0;
        __Vtemp_8 = VL_MATCHMASKED_I(32, VL_MODDIVS_III(32, __Vfunc_tb_core_perf__DOT__pattern_fp4__1__idx, (IData)(7U)), Vtb_core_perf__ConstPool__CONST_ha8f4385c_0);
        vlSelfRef.tb_core_perf__DOT____VlemCall_1__pattern_fp4 
            = Vtb_core_perf__ConstPool__TABLE_h591ce098_0
            [__Vtemp_8];
        vlSelfRef.tb_core_perf__DOT__B[(0x0000001fU 
                                        & vlSelfRef.tb_core_perf__DOT__r)][3U] 
            = vlSelfRef.tb_core_perf__DOT____VlemCall_1__pattern_fp4;
        vlSelfRef.tb_core_perf__DOT__c = 4U;
        __Vfunc_tb_core_perf__DOT__pattern_fp4__0__idx 
            = ((IData)(0x0000000cU) + vlSelfRef.tb_core_perf__DOT__r);
        vlSelfRef.tb_core_perf__DOT____VlemCall_0__pattern_fp4 = 0;
        __Vtemp_9 = VL_MATCHMASKED_I(32, VL_MODDIVS_III(32, __Vfunc_tb_core_perf__DOT__pattern_fp4__0__idx, (IData)(7U)), Vtb_core_perf__ConstPool__CONST_ha8f4385c_0);
        vlSelfRef.tb_core_perf__DOT____VlemCall_0__pattern_fp4 
            = Vtb_core_perf__ConstPool__TABLE_h591ce098_0
            [__Vtemp_9];
        vlSelfRef.tb_core_perf__DOT__A[(0x0000001fU 
                                        & vlSelfRef.tb_core_perf__DOT__r)][4U] 
            = vlSelfRef.tb_core_perf__DOT____VlemCall_0__pattern_fp4;
        __Vfunc_tb_core_perf__DOT__pattern_fp4__1__idx 
            = ((IData)(5U) + VL_MULS_III(32, (IData)(2U), vlSelfRef.tb_core_perf__DOT__r));
        vlSelfRef.tb_core_perf__DOT____VlemCall_1__pattern_fp4 = 0;
        __Vtemp_10 = VL_MATCHMASKED_I(32, VL_MODDIVS_III(32, __Vfunc_tb_core_perf__DOT__pattern_fp4__1__idx, (IData)(7U)), Vtb_core_perf__ConstPool__CONST_ha8f4385c_0);
        vlSelfRef.tb_core_perf__DOT____VlemCall_1__pattern_fp4 
            = Vtb_core_perf__ConstPool__TABLE_h591ce098_0
            [__Vtemp_10];
        vlSelfRef.tb_core_perf__DOT__B[(0x0000001fU 
                                        & vlSelfRef.tb_core_perf__DOT__r)][4U] 
            = vlSelfRef.tb_core_perf__DOT____VlemCall_1__pattern_fp4;
        vlSelfRef.tb_core_perf__DOT__c = 5U;
        __Vfunc_tb_core_perf__DOT__pattern_fp4__0__idx 
            = ((IData)(0x0000000fU) + vlSelfRef.tb_core_perf__DOT__r);
        vlSelfRef.tb_core_perf__DOT____VlemCall_0__pattern_fp4 = 0;
        __Vtemp_11 = VL_MATCHMASKED_I(32, VL_MODDIVS_III(32, __Vfunc_tb_core_perf__DOT__pattern_fp4__0__idx, (IData)(7U)), Vtb_core_perf__ConstPool__CONST_ha8f4385c_0);
        vlSelfRef.tb_core_perf__DOT____VlemCall_0__pattern_fp4 
            = Vtb_core_perf__ConstPool__TABLE_h591ce098_0
            [__Vtemp_11];
        vlSelfRef.tb_core_perf__DOT__A[(0x0000001fU 
                                        & vlSelfRef.tb_core_perf__DOT__r)][5U] 
            = vlSelfRef.tb_core_perf__DOT____VlemCall_0__pattern_fp4;
        __Vfunc_tb_core_perf__DOT__pattern_fp4__1__idx 
            = ((IData)(6U) + VL_MULS_III(32, (IData)(2U), vlSelfRef.tb_core_perf__DOT__r));
        vlSelfRef.tb_core_perf__DOT____VlemCall_1__pattern_fp4 = 0;
        __Vtemp_12 = VL_MATCHMASKED_I(32, VL_MODDIVS_III(32, __Vfunc_tb_core_perf__DOT__pattern_fp4__1__idx, (IData)(7U)), Vtb_core_perf__ConstPool__CONST_ha8f4385c_0);
        vlSelfRef.tb_core_perf__DOT____VlemCall_1__pattern_fp4 
            = Vtb_core_perf__ConstPool__TABLE_h591ce098_0
            [__Vtemp_12];
        vlSelfRef.tb_core_perf__DOT__B[(0x0000001fU 
                                        & vlSelfRef.tb_core_perf__DOT__r)][5U] 
            = vlSelfRef.tb_core_perf__DOT____VlemCall_1__pattern_fp4;
        vlSelfRef.tb_core_perf__DOT__c = 6U;
        __Vfunc_tb_core_perf__DOT__pattern_fp4__0__idx 
            = ((IData)(0x00000012U) + vlSelfRef.tb_core_perf__DOT__r);
        vlSelfRef.tb_core_perf__DOT____VlemCall_0__pattern_fp4 = 0;
        __Vtemp_13 = VL_MATCHMASKED_I(32, VL_MODDIVS_III(32, __Vfunc_tb_core_perf__DOT__pattern_fp4__0__idx, (IData)(7U)), Vtb_core_perf__ConstPool__CONST_ha8f4385c_0);
        vlSelfRef.tb_core_perf__DOT____VlemCall_0__pattern_fp4 
            = Vtb_core_perf__ConstPool__TABLE_h591ce098_0
            [__Vtemp_13];
        vlSelfRef.tb_core_perf__DOT__A[(0x0000001fU 
                                        & vlSelfRef.tb_core_perf__DOT__r)][6U] 
            = vlSelfRef.tb_core_perf__DOT____VlemCall_0__pattern_fp4;
        __Vfunc_tb_core_perf__DOT__pattern_fp4__1__idx 
            = ((IData)(7U) + VL_MULS_III(32, (IData)(2U), vlSelfRef.tb_core_perf__DOT__r));
        vlSelfRef.tb_core_perf__DOT____VlemCall_1__pattern_fp4 = 0;
        __Vtemp_14 = VL_MATCHMASKED_I(32, VL_MODDIVS_III(32, __Vfunc_tb_core_perf__DOT__pattern_fp4__1__idx, (IData)(7U)), Vtb_core_perf__ConstPool__CONST_ha8f4385c_0);
        vlSelfRef.tb_core_perf__DOT____VlemCall_1__pattern_fp4 
            = Vtb_core_perf__ConstPool__TABLE_h591ce098_0
            [__Vtemp_14];
        vlSelfRef.tb_core_perf__DOT__B[(0x0000001fU 
                                        & vlSelfRef.tb_core_perf__DOT__r)][6U] 
            = vlSelfRef.tb_core_perf__DOT____VlemCall_1__pattern_fp4;
        vlSelfRef.tb_core_perf__DOT__c = 7U;
        __Vfunc_tb_core_perf__DOT__pattern_fp4__0__idx 
            = ((IData)(0x00000015U) + vlSelfRef.tb_core_perf__DOT__r);
        vlSelfRef.tb_core_perf__DOT____VlemCall_0__pattern_fp4 = 0;
        __Vtemp_15 = VL_MATCHMASKED_I(32, VL_MODDIVS_III(32, __Vfunc_tb_core_perf__DOT__pattern_fp4__0__idx, (IData)(7U)), Vtb_core_perf__ConstPool__CONST_ha8f4385c_0);
        vlSelfRef.tb_core_perf__DOT____VlemCall_0__pattern_fp4 
            = Vtb_core_perf__ConstPool__TABLE_h591ce098_0
            [__Vtemp_15];
        vlSelfRef.tb_core_perf__DOT__A[(0x0000001fU 
                                        & vlSelfRef.tb_core_perf__DOT__r)][7U] 
            = vlSelfRef.tb_core_perf__DOT____VlemCall_0__pattern_fp4;
        __Vfunc_tb_core_perf__DOT__pattern_fp4__1__idx 
            = ((IData)(8U) + VL_MULS_III(32, (IData)(2U), vlSelfRef.tb_core_perf__DOT__r));
        vlSelfRef.tb_core_perf__DOT____VlemCall_1__pattern_fp4 = 0;
        __Vtemp_16 = VL_MATCHMASKED_I(32, VL_MODDIVS_III(32, __Vfunc_tb_core_perf__DOT__pattern_fp4__1__idx, (IData)(7U)), Vtb_core_perf__ConstPool__CONST_ha8f4385c_0);
        vlSelfRef.tb_core_perf__DOT____VlemCall_1__pattern_fp4 
            = Vtb_core_perf__ConstPool__TABLE_h591ce098_0
            [__Vtemp_16];
        vlSelfRef.tb_core_perf__DOT__B[(0x0000001fU 
                                        & vlSelfRef.tb_core_perf__DOT__r)][7U] 
            = vlSelfRef.tb_core_perf__DOT____VlemCall_1__pattern_fp4;
        vlSelfRef.tb_core_perf__DOT__c = 8U;
        __Vfunc_tb_core_perf__DOT__pattern_fp4__0__idx 
            = ((IData)(0x00000018U) + vlSelfRef.tb_core_perf__DOT__r);
        vlSelfRef.tb_core_perf__DOT____VlemCall_0__pattern_fp4 = 0;
        __Vtemp_17 = VL_MATCHMASKED_I(32, VL_MODDIVS_III(32, __Vfunc_tb_core_perf__DOT__pattern_fp4__0__idx, (IData)(7U)), Vtb_core_perf__ConstPool__CONST_ha8f4385c_0);
        vlSelfRef.tb_core_perf__DOT____VlemCall_0__pattern_fp4 
            = Vtb_core_perf__ConstPool__TABLE_h591ce098_0
            [__Vtemp_17];
        vlSelfRef.tb_core_perf__DOT__A[(0x0000001fU 
                                        & vlSelfRef.tb_core_perf__DOT__r)][8U] 
            = vlSelfRef.tb_core_perf__DOT____VlemCall_0__pattern_fp4;
        __Vfunc_tb_core_perf__DOT__pattern_fp4__1__idx 
            = ((IData)(9U) + VL_MULS_III(32, (IData)(2U), vlSelfRef.tb_core_perf__DOT__r));
        vlSelfRef.tb_core_perf__DOT____VlemCall_1__pattern_fp4 = 0;
        __Vtemp_18 = VL_MATCHMASKED_I(32, VL_MODDIVS_III(32, __Vfunc_tb_core_perf__DOT__pattern_fp4__1__idx, (IData)(7U)), Vtb_core_perf__ConstPool__CONST_ha8f4385c_0);
        vlSelfRef.tb_core_perf__DOT____VlemCall_1__pattern_fp4 
            = Vtb_core_perf__ConstPool__TABLE_h591ce098_0
            [__Vtemp_18];
        vlSelfRef.tb_core_perf__DOT__B[(0x0000001fU 
                                        & vlSelfRef.tb_core_perf__DOT__r)][8U] 
            = vlSelfRef.tb_core_perf__DOT____VlemCall_1__pattern_fp4;
        vlSelfRef.tb_core_perf__DOT__c = 9U;
        __Vfunc_tb_core_perf__DOT__pattern_fp4__0__idx 
            = ((IData)(0x0000001bU) + vlSelfRef.tb_core_perf__DOT__r);
        vlSelfRef.tb_core_perf__DOT____VlemCall_0__pattern_fp4 = 0;
        __Vtemp_19 = VL_MATCHMASKED_I(32, VL_MODDIVS_III(32, __Vfunc_tb_core_perf__DOT__pattern_fp4__0__idx, (IData)(7U)), Vtb_core_perf__ConstPool__CONST_ha8f4385c_0);
        vlSelfRef.tb_core_perf__DOT____VlemCall_0__pattern_fp4 
            = Vtb_core_perf__ConstPool__TABLE_h591ce098_0
            [__Vtemp_19];
        vlSelfRef.tb_core_perf__DOT__A[(0x0000001fU 
                                        & vlSelfRef.tb_core_perf__DOT__r)][9U] 
            = vlSelfRef.tb_core_perf__DOT____VlemCall_0__pattern_fp4;
        __Vfunc_tb_core_perf__DOT__pattern_fp4__1__idx 
            = ((IData)(0x0000000aU) + VL_MULS_III(32, (IData)(2U), vlSelfRef.tb_core_perf__DOT__r));
        vlSelfRef.tb_core_perf__DOT____VlemCall_1__pattern_fp4 = 0;
        __Vtemp_20 = VL_MATCHMASKED_I(32, VL_MODDIVS_III(32, __Vfunc_tb_core_perf__DOT__pattern_fp4__1__idx, (IData)(7U)), Vtb_core_perf__ConstPool__CONST_ha8f4385c_0);
        vlSelfRef.tb_core_perf__DOT____VlemCall_1__pattern_fp4 
            = Vtb_core_perf__ConstPool__TABLE_h591ce098_0
            [__Vtemp_20];
        vlSelfRef.tb_core_perf__DOT__B[(0x0000001fU 
                                        & vlSelfRef.tb_core_perf__DOT__r)][9U] 
            = vlSelfRef.tb_core_perf__DOT____VlemCall_1__pattern_fp4;
        vlSelfRef.tb_core_perf__DOT__c = 0x0000000aU;
        __Vfunc_tb_core_perf__DOT__pattern_fp4__0__idx 
            = ((IData)(0x0000001eU) + vlSelfRef.tb_core_perf__DOT__r);
        vlSelfRef.tb_core_perf__DOT____VlemCall_0__pattern_fp4 = 0;
        __Vtemp_21 = VL_MATCHMASKED_I(32, VL_MODDIVS_III(32, __Vfunc_tb_core_perf__DOT__pattern_fp4__0__idx, (IData)(7U)), Vtb_core_perf__ConstPool__CONST_ha8f4385c_0);
        vlSelfRef.tb_core_perf__DOT____VlemCall_0__pattern_fp4 
            = Vtb_core_perf__ConstPool__TABLE_h591ce098_0
            [__Vtemp_21];
        vlSelfRef.tb_core_perf__DOT__A[(0x0000001fU 
                                        & vlSelfRef.tb_core_perf__DOT__r)][10U] 
            = vlSelfRef.tb_core_perf__DOT____VlemCall_0__pattern_fp4;
        __Vfunc_tb_core_perf__DOT__pattern_fp4__1__idx 
            = ((IData)(0x0000000bU) + VL_MULS_III(32, (IData)(2U), vlSelfRef.tb_core_perf__DOT__r));
        vlSelfRef.tb_core_perf__DOT____VlemCall_1__pattern_fp4 = 0;
        __Vtemp_22 = VL_MATCHMASKED_I(32, VL_MODDIVS_III(32, __Vfunc_tb_core_perf__DOT__pattern_fp4__1__idx, (IData)(7U)), Vtb_core_perf__ConstPool__CONST_ha8f4385c_0);
        vlSelfRef.tb_core_perf__DOT____VlemCall_1__pattern_fp4 
            = Vtb_core_perf__ConstPool__TABLE_h591ce098_0
            [__Vtemp_22];
        vlSelfRef.tb_core_perf__DOT__B[(0x0000001fU 
                                        & vlSelfRef.tb_core_perf__DOT__r)][10U] 
            = vlSelfRef.tb_core_perf__DOT____VlemCall_1__pattern_fp4;
        vlSelfRef.tb_core_perf__DOT__c = 0x0000000bU;
        __Vfunc_tb_core_perf__DOT__pattern_fp4__0__idx 
            = ((IData)(0x00000021U) + vlSelfRef.tb_core_perf__DOT__r);
        vlSelfRef.tb_core_perf__DOT____VlemCall_0__pattern_fp4 = 0;
        __Vtemp_23 = VL_MATCHMASKED_I(32, VL_MODDIVS_III(32, __Vfunc_tb_core_perf__DOT__pattern_fp4__0__idx, (IData)(7U)), Vtb_core_perf__ConstPool__CONST_ha8f4385c_0);
        vlSelfRef.tb_core_perf__DOT____VlemCall_0__pattern_fp4 
            = Vtb_core_perf__ConstPool__TABLE_h591ce098_0
            [__Vtemp_23];
        vlSelfRef.tb_core_perf__DOT__A[(0x0000001fU 
                                        & vlSelfRef.tb_core_perf__DOT__r)][11U] 
            = vlSelfRef.tb_core_perf__DOT____VlemCall_0__pattern_fp4;
        __Vfunc_tb_core_perf__DOT__pattern_fp4__1__idx 
            = ((IData)(0x0000000cU) + VL_MULS_III(32, (IData)(2U), vlSelfRef.tb_core_perf__DOT__r));
        vlSelfRef.tb_core_perf__DOT____VlemCall_1__pattern_fp4 = 0;
        __Vtemp_24 = VL_MATCHMASKED_I(32, VL_MODDIVS_III(32, __Vfunc_tb_core_perf__DOT__pattern_fp4__1__idx, (IData)(7U)), Vtb_core_perf__ConstPool__CONST_ha8f4385c_0);
        vlSelfRef.tb_core_perf__DOT____VlemCall_1__pattern_fp4 
            = Vtb_core_perf__ConstPool__TABLE_h591ce098_0
            [__Vtemp_24];
        vlSelfRef.tb_core_perf__DOT__B[(0x0000001fU 
                                        & vlSelfRef.tb_core_perf__DOT__r)][11U] 
            = vlSelfRef.tb_core_perf__DOT____VlemCall_1__pattern_fp4;
        vlSelfRef.tb_core_perf__DOT__c = 0x0000000cU;
        __Vfunc_tb_core_perf__DOT__pattern_fp4__0__idx 
            = ((IData)(0x00000024U) + vlSelfRef.tb_core_perf__DOT__r);
        vlSelfRef.tb_core_perf__DOT____VlemCall_0__pattern_fp4 = 0;
        __Vtemp_25 = VL_MATCHMASKED_I(32, VL_MODDIVS_III(32, __Vfunc_tb_core_perf__DOT__pattern_fp4__0__idx, (IData)(7U)), Vtb_core_perf__ConstPool__CONST_ha8f4385c_0);
        vlSelfRef.tb_core_perf__DOT____VlemCall_0__pattern_fp4 
            = Vtb_core_perf__ConstPool__TABLE_h591ce098_0
            [__Vtemp_25];
        vlSelfRef.tb_core_perf__DOT__A[(0x0000001fU 
                                        & vlSelfRef.tb_core_perf__DOT__r)][12U] 
            = vlSelfRef.tb_core_perf__DOT____VlemCall_0__pattern_fp4;
        __Vfunc_tb_core_perf__DOT__pattern_fp4__1__idx 
            = ((IData)(0x0000000dU) + VL_MULS_III(32, (IData)(2U), vlSelfRef.tb_core_perf__DOT__r));
        vlSelfRef.tb_core_perf__DOT____VlemCall_1__pattern_fp4 = 0;
        __Vtemp_26 = VL_MATCHMASKED_I(32, VL_MODDIVS_III(32, __Vfunc_tb_core_perf__DOT__pattern_fp4__1__idx, (IData)(7U)), Vtb_core_perf__ConstPool__CONST_ha8f4385c_0);
        vlSelfRef.tb_core_perf__DOT____VlemCall_1__pattern_fp4 
            = Vtb_core_perf__ConstPool__TABLE_h591ce098_0
            [__Vtemp_26];
        vlSelfRef.tb_core_perf__DOT__B[(0x0000001fU 
                                        & vlSelfRef.tb_core_perf__DOT__r)][12U] 
            = vlSelfRef.tb_core_perf__DOT____VlemCall_1__pattern_fp4;
        vlSelfRef.tb_core_perf__DOT__c = 0x0000000dU;
        __Vfunc_tb_core_perf__DOT__pattern_fp4__0__idx 
            = ((IData)(0x00000027U) + vlSelfRef.tb_core_perf__DOT__r);
        vlSelfRef.tb_core_perf__DOT____VlemCall_0__pattern_fp4 = 0;
        __Vtemp_27 = VL_MATCHMASKED_I(32, VL_MODDIVS_III(32, __Vfunc_tb_core_perf__DOT__pattern_fp4__0__idx, (IData)(7U)), Vtb_core_perf__ConstPool__CONST_ha8f4385c_0);
        vlSelfRef.tb_core_perf__DOT____VlemCall_0__pattern_fp4 
            = Vtb_core_perf__ConstPool__TABLE_h591ce098_0
            [__Vtemp_27];
        vlSelfRef.tb_core_perf__DOT__A[(0x0000001fU 
                                        & vlSelfRef.tb_core_perf__DOT__r)][13U] 
            = vlSelfRef.tb_core_perf__DOT____VlemCall_0__pattern_fp4;
        __Vfunc_tb_core_perf__DOT__pattern_fp4__1__idx 
            = ((IData)(0x0000000eU) + VL_MULS_III(32, (IData)(2U), vlSelfRef.tb_core_perf__DOT__r));
        vlSelfRef.tb_core_perf__DOT____VlemCall_1__pattern_fp4 = 0;
        __Vtemp_28 = VL_MATCHMASKED_I(32, VL_MODDIVS_III(32, __Vfunc_tb_core_perf__DOT__pattern_fp4__1__idx, (IData)(7U)), Vtb_core_perf__ConstPool__CONST_ha8f4385c_0);
        vlSelfRef.tb_core_perf__DOT____VlemCall_1__pattern_fp4 
            = Vtb_core_perf__ConstPool__TABLE_h591ce098_0
            [__Vtemp_28];
        vlSelfRef.tb_core_perf__DOT__B[(0x0000001fU 
                                        & vlSelfRef.tb_core_perf__DOT__r)][13U] 
            = vlSelfRef.tb_core_perf__DOT____VlemCall_1__pattern_fp4;
        vlSelfRef.tb_core_perf__DOT__c = 0x0000000eU;
        __Vfunc_tb_core_perf__DOT__pattern_fp4__0__idx 
            = ((IData)(0x0000002aU) + vlSelfRef.tb_core_perf__DOT__r);
        vlSelfRef.tb_core_perf__DOT____VlemCall_0__pattern_fp4 = 0;
        __Vtemp_29 = VL_MATCHMASKED_I(32, VL_MODDIVS_III(32, __Vfunc_tb_core_perf__DOT__pattern_fp4__0__idx, (IData)(7U)), Vtb_core_perf__ConstPool__CONST_ha8f4385c_0);
        vlSelfRef.tb_core_perf__DOT____VlemCall_0__pattern_fp4 
            = Vtb_core_perf__ConstPool__TABLE_h591ce098_0
            [__Vtemp_29];
        vlSelfRef.tb_core_perf__DOT__A[(0x0000001fU 
                                        & vlSelfRef.tb_core_perf__DOT__r)][14U] 
            = vlSelfRef.tb_core_perf__DOT____VlemCall_0__pattern_fp4;
        __Vfunc_tb_core_perf__DOT__pattern_fp4__1__idx 
            = ((IData)(0x0000000fU) + VL_MULS_III(32, (IData)(2U), vlSelfRef.tb_core_perf__DOT__r));
        vlSelfRef.tb_core_perf__DOT____VlemCall_1__pattern_fp4 = 0;
        __Vtemp_30 = VL_MATCHMASKED_I(32, VL_MODDIVS_III(32, __Vfunc_tb_core_perf__DOT__pattern_fp4__1__idx, (IData)(7U)), Vtb_core_perf__ConstPool__CONST_ha8f4385c_0);
        vlSelfRef.tb_core_perf__DOT____VlemCall_1__pattern_fp4 
            = Vtb_core_perf__ConstPool__TABLE_h591ce098_0
            [__Vtemp_30];
        vlSelfRef.tb_core_perf__DOT__B[(0x0000001fU 
                                        & vlSelfRef.tb_core_perf__DOT__r)][14U] 
            = vlSelfRef.tb_core_perf__DOT____VlemCall_1__pattern_fp4;
        vlSelfRef.tb_core_perf__DOT__c = 0x0000000fU;
        __Vfunc_tb_core_perf__DOT__pattern_fp4__0__idx 
            = ((IData)(0x0000002dU) + vlSelfRef.tb_core_perf__DOT__r);
        vlSelfRef.tb_core_perf__DOT____VlemCall_0__pattern_fp4 = 0;
        __Vtemp_31 = VL_MATCHMASKED_I(32, VL_MODDIVS_III(32, __Vfunc_tb_core_perf__DOT__pattern_fp4__0__idx, (IData)(7U)), Vtb_core_perf__ConstPool__CONST_ha8f4385c_0);
        vlSelfRef.tb_core_perf__DOT____VlemCall_0__pattern_fp4 
            = Vtb_core_perf__ConstPool__TABLE_h591ce098_0
            [__Vtemp_31];
        vlSelfRef.tb_core_perf__DOT__A[(0x0000001fU 
                                        & vlSelfRef.tb_core_perf__DOT__r)][15U] 
            = vlSelfRef.tb_core_perf__DOT____VlemCall_0__pattern_fp4;
        __Vfunc_tb_core_perf__DOT__pattern_fp4__1__idx 
            = ((IData)(0x00000010U) + VL_MULS_III(32, (IData)(2U), vlSelfRef.tb_core_perf__DOT__r));
        vlSelfRef.tb_core_perf__DOT____VlemCall_1__pattern_fp4 = 0;
        __Vtemp_32 = VL_MATCHMASKED_I(32, VL_MODDIVS_III(32, __Vfunc_tb_core_perf__DOT__pattern_fp4__1__idx, (IData)(7U)), Vtb_core_perf__ConstPool__CONST_ha8f4385c_0);
        vlSelfRef.tb_core_perf__DOT____VlemCall_1__pattern_fp4 
            = Vtb_core_perf__ConstPool__TABLE_h591ce098_0
            [__Vtemp_32];
        vlSelfRef.tb_core_perf__DOT__B[(0x0000001fU 
                                        & vlSelfRef.tb_core_perf__DOT__r)][15U] 
            = vlSelfRef.tb_core_perf__DOT____VlemCall_1__pattern_fp4;
        vlSelfRef.tb_core_perf__DOT__c = 0x00000010U;
        __Vfunc_tb_core_perf__DOT__pattern_fp4__0__idx 
            = ((IData)(0x00000030U) + vlSelfRef.tb_core_perf__DOT__r);
        vlSelfRef.tb_core_perf__DOT____VlemCall_0__pattern_fp4 = 0;
        __Vtemp_33 = VL_MATCHMASKED_I(32, VL_MODDIVS_III(32, __Vfunc_tb_core_perf__DOT__pattern_fp4__0__idx, (IData)(7U)), Vtb_core_perf__ConstPool__CONST_ha8f4385c_0);
        vlSelfRef.tb_core_perf__DOT____VlemCall_0__pattern_fp4 
            = Vtb_core_perf__ConstPool__TABLE_h591ce098_0
            [__Vtemp_33];
        vlSelfRef.tb_core_perf__DOT__A[(0x0000001fU 
                                        & vlSelfRef.tb_core_perf__DOT__r)][16U] 
            = vlSelfRef.tb_core_perf__DOT____VlemCall_0__pattern_fp4;
        __Vfunc_tb_core_perf__DOT__pattern_fp4__1__idx 
            = ((IData)(0x00000011U) + VL_MULS_III(32, (IData)(2U), vlSelfRef.tb_core_perf__DOT__r));
        vlSelfRef.tb_core_perf__DOT____VlemCall_1__pattern_fp4 = 0;
        __Vtemp_34 = VL_MATCHMASKED_I(32, VL_MODDIVS_III(32, __Vfunc_tb_core_perf__DOT__pattern_fp4__1__idx, (IData)(7U)), Vtb_core_perf__ConstPool__CONST_ha8f4385c_0);
        vlSelfRef.tb_core_perf__DOT____VlemCall_1__pattern_fp4 
            = Vtb_core_perf__ConstPool__TABLE_h591ce098_0
            [__Vtemp_34];
        vlSelfRef.tb_core_perf__DOT__B[(0x0000001fU 
                                        & vlSelfRef.tb_core_perf__DOT__r)][16U] 
            = vlSelfRef.tb_core_perf__DOT____VlemCall_1__pattern_fp4;
        vlSelfRef.tb_core_perf__DOT__c = 0x00000011U;
        __Vfunc_tb_core_perf__DOT__pattern_fp4__0__idx 
            = ((IData)(0x00000033U) + vlSelfRef.tb_core_perf__DOT__r);
        vlSelfRef.tb_core_perf__DOT____VlemCall_0__pattern_fp4 = 0;
        __Vtemp_35 = VL_MATCHMASKED_I(32, VL_MODDIVS_III(32, __Vfunc_tb_core_perf__DOT__pattern_fp4__0__idx, (IData)(7U)), Vtb_core_perf__ConstPool__CONST_ha8f4385c_0);
        vlSelfRef.tb_core_perf__DOT____VlemCall_0__pattern_fp4 
            = Vtb_core_perf__ConstPool__TABLE_h591ce098_0
            [__Vtemp_35];
        vlSelfRef.tb_core_perf__DOT__A[(0x0000001fU 
                                        & vlSelfRef.tb_core_perf__DOT__r)][17U] 
            = vlSelfRef.tb_core_perf__DOT____VlemCall_0__pattern_fp4;
        __Vfunc_tb_core_perf__DOT__pattern_fp4__1__idx 
            = ((IData)(0x00000012U) + VL_MULS_III(32, (IData)(2U), vlSelfRef.tb_core_perf__DOT__r));
        vlSelfRef.tb_core_perf__DOT____VlemCall_1__pattern_fp4 = 0;
        __Vtemp_36 = VL_MATCHMASKED_I(32, VL_MODDIVS_III(32, __Vfunc_tb_core_perf__DOT__pattern_fp4__1__idx, (IData)(7U)), Vtb_core_perf__ConstPool__CONST_ha8f4385c_0);
        vlSelfRef.tb_core_perf__DOT____VlemCall_1__pattern_fp4 
            = Vtb_core_perf__ConstPool__TABLE_h591ce098_0
            [__Vtemp_36];
        vlSelfRef.tb_core_perf__DOT__B[(0x0000001fU 
                                        & vlSelfRef.tb_core_perf__DOT__r)][17U] 
            = vlSelfRef.tb_core_perf__DOT____VlemCall_1__pattern_fp4;
        vlSelfRef.tb_core_perf__DOT__c = 0x00000012U;
        __Vfunc_tb_core_perf__DOT__pattern_fp4__0__idx 
            = ((IData)(0x00000036U) + vlSelfRef.tb_core_perf__DOT__r);
        vlSelfRef.tb_core_perf__DOT____VlemCall_0__pattern_fp4 = 0;
        __Vtemp_37 = VL_MATCHMASKED_I(32, VL_MODDIVS_III(32, __Vfunc_tb_core_perf__DOT__pattern_fp4__0__idx, (IData)(7U)), Vtb_core_perf__ConstPool__CONST_ha8f4385c_0);
        vlSelfRef.tb_core_perf__DOT____VlemCall_0__pattern_fp4 
            = Vtb_core_perf__ConstPool__TABLE_h591ce098_0
            [__Vtemp_37];
        vlSelfRef.tb_core_perf__DOT__A[(0x0000001fU 
                                        & vlSelfRef.tb_core_perf__DOT__r)][18U] 
            = vlSelfRef.tb_core_perf__DOT____VlemCall_0__pattern_fp4;
        __Vfunc_tb_core_perf__DOT__pattern_fp4__1__idx 
            = ((IData)(0x00000013U) + VL_MULS_III(32, (IData)(2U), vlSelfRef.tb_core_perf__DOT__r));
        vlSelfRef.tb_core_perf__DOT____VlemCall_1__pattern_fp4 = 0;
        __Vtemp_38 = VL_MATCHMASKED_I(32, VL_MODDIVS_III(32, __Vfunc_tb_core_perf__DOT__pattern_fp4__1__idx, (IData)(7U)), Vtb_core_perf__ConstPool__CONST_ha8f4385c_0);
        vlSelfRef.tb_core_perf__DOT____VlemCall_1__pattern_fp4 
            = Vtb_core_perf__ConstPool__TABLE_h591ce098_0
            [__Vtemp_38];
        vlSelfRef.tb_core_perf__DOT__B[(0x0000001fU 
                                        & vlSelfRef.tb_core_perf__DOT__r)][18U] 
            = vlSelfRef.tb_core_perf__DOT____VlemCall_1__pattern_fp4;
        vlSelfRef.tb_core_perf__DOT__c = 0x00000013U;
        __Vfunc_tb_core_perf__DOT__pattern_fp4__0__idx 
            = ((IData)(0x00000039U) + vlSelfRef.tb_core_perf__DOT__r);
        vlSelfRef.tb_core_perf__DOT____VlemCall_0__pattern_fp4 = 0;
        __Vtemp_39 = VL_MATCHMASKED_I(32, VL_MODDIVS_III(32, __Vfunc_tb_core_perf__DOT__pattern_fp4__0__idx, (IData)(7U)), Vtb_core_perf__ConstPool__CONST_ha8f4385c_0);
        vlSelfRef.tb_core_perf__DOT____VlemCall_0__pattern_fp4 
            = Vtb_core_perf__ConstPool__TABLE_h591ce098_0
            [__Vtemp_39];
        vlSelfRef.tb_core_perf__DOT__A[(0x0000001fU 
                                        & vlSelfRef.tb_core_perf__DOT__r)][19U] 
            = vlSelfRef.tb_core_perf__DOT____VlemCall_0__pattern_fp4;
        __Vfunc_tb_core_perf__DOT__pattern_fp4__1__idx 
            = ((IData)(0x00000014U) + VL_MULS_III(32, (IData)(2U), vlSelfRef.tb_core_perf__DOT__r));
        vlSelfRef.tb_core_perf__DOT____VlemCall_1__pattern_fp4 = 0;
        __Vtemp_40 = VL_MATCHMASKED_I(32, VL_MODDIVS_III(32, __Vfunc_tb_core_perf__DOT__pattern_fp4__1__idx, (IData)(7U)), Vtb_core_perf__ConstPool__CONST_ha8f4385c_0);
        vlSelfRef.tb_core_perf__DOT____VlemCall_1__pattern_fp4 
            = Vtb_core_perf__ConstPool__TABLE_h591ce098_0
            [__Vtemp_40];
        vlSelfRef.tb_core_perf__DOT__B[(0x0000001fU 
                                        & vlSelfRef.tb_core_perf__DOT__r)][19U] 
            = vlSelfRef.tb_core_perf__DOT____VlemCall_1__pattern_fp4;
        vlSelfRef.tb_core_perf__DOT__c = 0x00000014U;
        __Vfunc_tb_core_perf__DOT__pattern_fp4__0__idx 
            = ((IData)(0x0000003cU) + vlSelfRef.tb_core_perf__DOT__r);
        vlSelfRef.tb_core_perf__DOT____VlemCall_0__pattern_fp4 = 0;
        __Vtemp_41 = VL_MATCHMASKED_I(32, VL_MODDIVS_III(32, __Vfunc_tb_core_perf__DOT__pattern_fp4__0__idx, (IData)(7U)), Vtb_core_perf__ConstPool__CONST_ha8f4385c_0);
        vlSelfRef.tb_core_perf__DOT____VlemCall_0__pattern_fp4 
            = Vtb_core_perf__ConstPool__TABLE_h591ce098_0
            [__Vtemp_41];
        vlSelfRef.tb_core_perf__DOT__A[(0x0000001fU 
                                        & vlSelfRef.tb_core_perf__DOT__r)][20U] 
            = vlSelfRef.tb_core_perf__DOT____VlemCall_0__pattern_fp4;
        __Vfunc_tb_core_perf__DOT__pattern_fp4__1__idx 
            = ((IData)(0x00000015U) + VL_MULS_III(32, (IData)(2U), vlSelfRef.tb_core_perf__DOT__r));
        vlSelfRef.tb_core_perf__DOT____VlemCall_1__pattern_fp4 = 0;
        __Vtemp_42 = VL_MATCHMASKED_I(32, VL_MODDIVS_III(32, __Vfunc_tb_core_perf__DOT__pattern_fp4__1__idx, (IData)(7U)), Vtb_core_perf__ConstPool__CONST_ha8f4385c_0);
        vlSelfRef.tb_core_perf__DOT____VlemCall_1__pattern_fp4 
            = Vtb_core_perf__ConstPool__TABLE_h591ce098_0
            [__Vtemp_42];
        vlSelfRef.tb_core_perf__DOT__B[(0x0000001fU 
                                        & vlSelfRef.tb_core_perf__DOT__r)][20U] 
            = vlSelfRef.tb_core_perf__DOT____VlemCall_1__pattern_fp4;
        vlSelfRef.tb_core_perf__DOT__c = 0x00000015U;
        __Vfunc_tb_core_perf__DOT__pattern_fp4__0__idx 
            = ((IData)(0x0000003fU) + vlSelfRef.tb_core_perf__DOT__r);
        vlSelfRef.tb_core_perf__DOT____VlemCall_0__pattern_fp4 = 0;
        __Vtemp_43 = VL_MATCHMASKED_I(32, VL_MODDIVS_III(32, __Vfunc_tb_core_perf__DOT__pattern_fp4__0__idx, (IData)(7U)), Vtb_core_perf__ConstPool__CONST_ha8f4385c_0);
        vlSelfRef.tb_core_perf__DOT____VlemCall_0__pattern_fp4 
            = Vtb_core_perf__ConstPool__TABLE_h591ce098_0
            [__Vtemp_43];
        vlSelfRef.tb_core_perf__DOT__A[(0x0000001fU 
                                        & vlSelfRef.tb_core_perf__DOT__r)][21U] 
            = vlSelfRef.tb_core_perf__DOT____VlemCall_0__pattern_fp4;
        __Vfunc_tb_core_perf__DOT__pattern_fp4__1__idx 
            = ((IData)(0x00000016U) + VL_MULS_III(32, (IData)(2U), vlSelfRef.tb_core_perf__DOT__r));
        vlSelfRef.tb_core_perf__DOT____VlemCall_1__pattern_fp4 = 0;
        __Vtemp_44 = VL_MATCHMASKED_I(32, VL_MODDIVS_III(32, __Vfunc_tb_core_perf__DOT__pattern_fp4__1__idx, (IData)(7U)), Vtb_core_perf__ConstPool__CONST_ha8f4385c_0);
        vlSelfRef.tb_core_perf__DOT____VlemCall_1__pattern_fp4 
            = Vtb_core_perf__ConstPool__TABLE_h591ce098_0
            [__Vtemp_44];
        vlSelfRef.tb_core_perf__DOT__B[(0x0000001fU 
                                        & vlSelfRef.tb_core_perf__DOT__r)][21U] 
            = vlSelfRef.tb_core_perf__DOT____VlemCall_1__pattern_fp4;
        vlSelfRef.tb_core_perf__DOT__c = 0x00000016U;
        __Vfunc_tb_core_perf__DOT__pattern_fp4__0__idx 
            = ((IData)(0x00000042U) + vlSelfRef.tb_core_perf__DOT__r);
        vlSelfRef.tb_core_perf__DOT____VlemCall_0__pattern_fp4 = 0;
        __Vtemp_45 = VL_MATCHMASKED_I(32, VL_MODDIVS_III(32, __Vfunc_tb_core_perf__DOT__pattern_fp4__0__idx, (IData)(7U)), Vtb_core_perf__ConstPool__CONST_ha8f4385c_0);
        vlSelfRef.tb_core_perf__DOT____VlemCall_0__pattern_fp4 
            = Vtb_core_perf__ConstPool__TABLE_h591ce098_0
            [__Vtemp_45];
        vlSelfRef.tb_core_perf__DOT__A[(0x0000001fU 
                                        & vlSelfRef.tb_core_perf__DOT__r)][22U] 
            = vlSelfRef.tb_core_perf__DOT____VlemCall_0__pattern_fp4;
        __Vfunc_tb_core_perf__DOT__pattern_fp4__1__idx 
            = ((IData)(0x00000017U) + VL_MULS_III(32, (IData)(2U), vlSelfRef.tb_core_perf__DOT__r));
        vlSelfRef.tb_core_perf__DOT____VlemCall_1__pattern_fp4 = 0;
        __Vtemp_46 = VL_MATCHMASKED_I(32, VL_MODDIVS_III(32, __Vfunc_tb_core_perf__DOT__pattern_fp4__1__idx, (IData)(7U)), Vtb_core_perf__ConstPool__CONST_ha8f4385c_0);
        vlSelfRef.tb_core_perf__DOT____VlemCall_1__pattern_fp4 
            = Vtb_core_perf__ConstPool__TABLE_h591ce098_0
            [__Vtemp_46];
        vlSelfRef.tb_core_perf__DOT__B[(0x0000001fU 
                                        & vlSelfRef.tb_core_perf__DOT__r)][22U] 
            = vlSelfRef.tb_core_perf__DOT____VlemCall_1__pattern_fp4;
        vlSelfRef.tb_core_perf__DOT__c = 0x00000017U;
        __Vfunc_tb_core_perf__DOT__pattern_fp4__0__idx 
            = ((IData)(0x00000045U) + vlSelfRef.tb_core_perf__DOT__r);
        vlSelfRef.tb_core_perf__DOT____VlemCall_0__pattern_fp4 = 0;
        __Vtemp_47 = VL_MATCHMASKED_I(32, VL_MODDIVS_III(32, __Vfunc_tb_core_perf__DOT__pattern_fp4__0__idx, (IData)(7U)), Vtb_core_perf__ConstPool__CONST_ha8f4385c_0);
        vlSelfRef.tb_core_perf__DOT____VlemCall_0__pattern_fp4 
            = Vtb_core_perf__ConstPool__TABLE_h591ce098_0
            [__Vtemp_47];
        vlSelfRef.tb_core_perf__DOT__A[(0x0000001fU 
                                        & vlSelfRef.tb_core_perf__DOT__r)][23U] 
            = vlSelfRef.tb_core_perf__DOT____VlemCall_0__pattern_fp4;
        __Vfunc_tb_core_perf__DOT__pattern_fp4__1__idx 
            = ((IData)(0x00000018U) + VL_MULS_III(32, (IData)(2U), vlSelfRef.tb_core_perf__DOT__r));
        vlSelfRef.tb_core_perf__DOT____VlemCall_1__pattern_fp4 = 0;
        __Vtemp_48 = VL_MATCHMASKED_I(32, VL_MODDIVS_III(32, __Vfunc_tb_core_perf__DOT__pattern_fp4__1__idx, (IData)(7U)), Vtb_core_perf__ConstPool__CONST_ha8f4385c_0);
        vlSelfRef.tb_core_perf__DOT____VlemCall_1__pattern_fp4 
            = Vtb_core_perf__ConstPool__TABLE_h591ce098_0
            [__Vtemp_48];
        vlSelfRef.tb_core_perf__DOT__B[(0x0000001fU 
                                        & vlSelfRef.tb_core_perf__DOT__r)][23U] 
            = vlSelfRef.tb_core_perf__DOT____VlemCall_1__pattern_fp4;
        vlSelfRef.tb_core_perf__DOT__c = 0x00000018U;
        __Vfunc_tb_core_perf__DOT__pattern_fp4__0__idx 
            = ((IData)(0x00000048U) + vlSelfRef.tb_core_perf__DOT__r);
        vlSelfRef.tb_core_perf__DOT____VlemCall_0__pattern_fp4 = 0;
        __Vtemp_49 = VL_MATCHMASKED_I(32, VL_MODDIVS_III(32, __Vfunc_tb_core_perf__DOT__pattern_fp4__0__idx, (IData)(7U)), Vtb_core_perf__ConstPool__CONST_ha8f4385c_0);
        vlSelfRef.tb_core_perf__DOT____VlemCall_0__pattern_fp4 
            = Vtb_core_perf__ConstPool__TABLE_h591ce098_0
            [__Vtemp_49];
        vlSelfRef.tb_core_perf__DOT__A[(0x0000001fU 
                                        & vlSelfRef.tb_core_perf__DOT__r)][24U] 
            = vlSelfRef.tb_core_perf__DOT____VlemCall_0__pattern_fp4;
        __Vfunc_tb_core_perf__DOT__pattern_fp4__1__idx 
            = ((IData)(0x00000019U) + VL_MULS_III(32, (IData)(2U), vlSelfRef.tb_core_perf__DOT__r));
        vlSelfRef.tb_core_perf__DOT____VlemCall_1__pattern_fp4 = 0;
        __Vtemp_50 = VL_MATCHMASKED_I(32, VL_MODDIVS_III(32, __Vfunc_tb_core_perf__DOT__pattern_fp4__1__idx, (IData)(7U)), Vtb_core_perf__ConstPool__CONST_ha8f4385c_0);
        vlSelfRef.tb_core_perf__DOT____VlemCall_1__pattern_fp4 
            = Vtb_core_perf__ConstPool__TABLE_h591ce098_0
            [__Vtemp_50];
        vlSelfRef.tb_core_perf__DOT__B[(0x0000001fU 
                                        & vlSelfRef.tb_core_perf__DOT__r)][24U] 
            = vlSelfRef.tb_core_perf__DOT____VlemCall_1__pattern_fp4;
        vlSelfRef.tb_core_perf__DOT__c = 0x00000019U;
        __Vfunc_tb_core_perf__DOT__pattern_fp4__0__idx 
            = ((IData)(0x0000004bU) + vlSelfRef.tb_core_perf__DOT__r);
        vlSelfRef.tb_core_perf__DOT____VlemCall_0__pattern_fp4 = 0;
        __Vtemp_51 = VL_MATCHMASKED_I(32, VL_MODDIVS_III(32, __Vfunc_tb_core_perf__DOT__pattern_fp4__0__idx, (IData)(7U)), Vtb_core_perf__ConstPool__CONST_ha8f4385c_0);
        vlSelfRef.tb_core_perf__DOT____VlemCall_0__pattern_fp4 
            = Vtb_core_perf__ConstPool__TABLE_h591ce098_0
            [__Vtemp_51];
        vlSelfRef.tb_core_perf__DOT__A[(0x0000001fU 
                                        & vlSelfRef.tb_core_perf__DOT__r)][25U] 
            = vlSelfRef.tb_core_perf__DOT____VlemCall_0__pattern_fp4;
        __Vfunc_tb_core_perf__DOT__pattern_fp4__1__idx 
            = ((IData)(0x0000001aU) + VL_MULS_III(32, (IData)(2U), vlSelfRef.tb_core_perf__DOT__r));
        vlSelfRef.tb_core_perf__DOT____VlemCall_1__pattern_fp4 = 0;
        __Vtemp_52 = VL_MATCHMASKED_I(32, VL_MODDIVS_III(32, __Vfunc_tb_core_perf__DOT__pattern_fp4__1__idx, (IData)(7U)), Vtb_core_perf__ConstPool__CONST_ha8f4385c_0);
        vlSelfRef.tb_core_perf__DOT____VlemCall_1__pattern_fp4 
            = Vtb_core_perf__ConstPool__TABLE_h591ce098_0
            [__Vtemp_52];
        vlSelfRef.tb_core_perf__DOT__B[(0x0000001fU 
                                        & vlSelfRef.tb_core_perf__DOT__r)][25U] 
            = vlSelfRef.tb_core_perf__DOT____VlemCall_1__pattern_fp4;
        vlSelfRef.tb_core_perf__DOT__c = 0x0000001aU;
        __Vfunc_tb_core_perf__DOT__pattern_fp4__0__idx 
            = ((IData)(0x0000004eU) + vlSelfRef.tb_core_perf__DOT__r);
        vlSelfRef.tb_core_perf__DOT____VlemCall_0__pattern_fp4 = 0;
        __Vtemp_53 = VL_MATCHMASKED_I(32, VL_MODDIVS_III(32, __Vfunc_tb_core_perf__DOT__pattern_fp4__0__idx, (IData)(7U)), Vtb_core_perf__ConstPool__CONST_ha8f4385c_0);
        vlSelfRef.tb_core_perf__DOT____VlemCall_0__pattern_fp4 
            = Vtb_core_perf__ConstPool__TABLE_h591ce098_0
            [__Vtemp_53];
        vlSelfRef.tb_core_perf__DOT__A[(0x0000001fU 
                                        & vlSelfRef.tb_core_perf__DOT__r)][26U] 
            = vlSelfRef.tb_core_perf__DOT____VlemCall_0__pattern_fp4;
        __Vfunc_tb_core_perf__DOT__pattern_fp4__1__idx 
            = ((IData)(0x0000001bU) + VL_MULS_III(32, (IData)(2U), vlSelfRef.tb_core_perf__DOT__r));
        vlSelfRef.tb_core_perf__DOT____VlemCall_1__pattern_fp4 = 0;
        __Vtemp_54 = VL_MATCHMASKED_I(32, VL_MODDIVS_III(32, __Vfunc_tb_core_perf__DOT__pattern_fp4__1__idx, (IData)(7U)), Vtb_core_perf__ConstPool__CONST_ha8f4385c_0);
        vlSelfRef.tb_core_perf__DOT____VlemCall_1__pattern_fp4 
            = Vtb_core_perf__ConstPool__TABLE_h591ce098_0
            [__Vtemp_54];
        vlSelfRef.tb_core_perf__DOT__B[(0x0000001fU 
                                        & vlSelfRef.tb_core_perf__DOT__r)][26U] 
            = vlSelfRef.tb_core_perf__DOT____VlemCall_1__pattern_fp4;
        vlSelfRef.tb_core_perf__DOT__c = 0x0000001bU;
        __Vfunc_tb_core_perf__DOT__pattern_fp4__0__idx 
            = ((IData)(0x00000051U) + vlSelfRef.tb_core_perf__DOT__r);
        vlSelfRef.tb_core_perf__DOT____VlemCall_0__pattern_fp4 = 0;
        __Vtemp_55 = VL_MATCHMASKED_I(32, VL_MODDIVS_III(32, __Vfunc_tb_core_perf__DOT__pattern_fp4__0__idx, (IData)(7U)), Vtb_core_perf__ConstPool__CONST_ha8f4385c_0);
        vlSelfRef.tb_core_perf__DOT____VlemCall_0__pattern_fp4 
            = Vtb_core_perf__ConstPool__TABLE_h591ce098_0
            [__Vtemp_55];
        vlSelfRef.tb_core_perf__DOT__A[(0x0000001fU 
                                        & vlSelfRef.tb_core_perf__DOT__r)][27U] 
            = vlSelfRef.tb_core_perf__DOT____VlemCall_0__pattern_fp4;
        __Vfunc_tb_core_perf__DOT__pattern_fp4__1__idx 
            = ((IData)(0x0000001cU) + VL_MULS_III(32, (IData)(2U), vlSelfRef.tb_core_perf__DOT__r));
        vlSelfRef.tb_core_perf__DOT____VlemCall_1__pattern_fp4 = 0;
        __Vtemp_56 = VL_MATCHMASKED_I(32, VL_MODDIVS_III(32, __Vfunc_tb_core_perf__DOT__pattern_fp4__1__idx, (IData)(7U)), Vtb_core_perf__ConstPool__CONST_ha8f4385c_0);
        vlSelfRef.tb_core_perf__DOT____VlemCall_1__pattern_fp4 
            = Vtb_core_perf__ConstPool__TABLE_h591ce098_0
            [__Vtemp_56];
        vlSelfRef.tb_core_perf__DOT__B[(0x0000001fU 
                                        & vlSelfRef.tb_core_perf__DOT__r)][27U] 
            = vlSelfRef.tb_core_perf__DOT____VlemCall_1__pattern_fp4;
        vlSelfRef.tb_core_perf__DOT__c = 0x0000001cU;
        __Vfunc_tb_core_perf__DOT__pattern_fp4__0__idx 
            = ((IData)(0x00000054U) + vlSelfRef.tb_core_perf__DOT__r);
        vlSelfRef.tb_core_perf__DOT____VlemCall_0__pattern_fp4 = 0;
        __Vtemp_57 = VL_MATCHMASKED_I(32, VL_MODDIVS_III(32, __Vfunc_tb_core_perf__DOT__pattern_fp4__0__idx, (IData)(7U)), Vtb_core_perf__ConstPool__CONST_ha8f4385c_0);
        vlSelfRef.tb_core_perf__DOT____VlemCall_0__pattern_fp4 
            = Vtb_core_perf__ConstPool__TABLE_h591ce098_0
            [__Vtemp_57];
        vlSelfRef.tb_core_perf__DOT__A[(0x0000001fU 
                                        & vlSelfRef.tb_core_perf__DOT__r)][28U] 
            = vlSelfRef.tb_core_perf__DOT____VlemCall_0__pattern_fp4;
        __Vfunc_tb_core_perf__DOT__pattern_fp4__1__idx 
            = ((IData)(0x0000001dU) + VL_MULS_III(32, (IData)(2U), vlSelfRef.tb_core_perf__DOT__r));
        vlSelfRef.tb_core_perf__DOT____VlemCall_1__pattern_fp4 = 0;
        __Vtemp_58 = VL_MATCHMASKED_I(32, VL_MODDIVS_III(32, __Vfunc_tb_core_perf__DOT__pattern_fp4__1__idx, (IData)(7U)), Vtb_core_perf__ConstPool__CONST_ha8f4385c_0);
        vlSelfRef.tb_core_perf__DOT____VlemCall_1__pattern_fp4 
            = Vtb_core_perf__ConstPool__TABLE_h591ce098_0
            [__Vtemp_58];
        vlSelfRef.tb_core_perf__DOT__B[(0x0000001fU 
                                        & vlSelfRef.tb_core_perf__DOT__r)][28U] 
            = vlSelfRef.tb_core_perf__DOT____VlemCall_1__pattern_fp4;
        vlSelfRef.tb_core_perf__DOT__c = 0x0000001dU;
        __Vfunc_tb_core_perf__DOT__pattern_fp4__0__idx 
            = ((IData)(0x00000057U) + vlSelfRef.tb_core_perf__DOT__r);
        vlSelfRef.tb_core_perf__DOT____VlemCall_0__pattern_fp4 = 0;
        __Vtemp_59 = VL_MATCHMASKED_I(32, VL_MODDIVS_III(32, __Vfunc_tb_core_perf__DOT__pattern_fp4__0__idx, (IData)(7U)), Vtb_core_perf__ConstPool__CONST_ha8f4385c_0);
        vlSelfRef.tb_core_perf__DOT____VlemCall_0__pattern_fp4 
            = Vtb_core_perf__ConstPool__TABLE_h591ce098_0
            [__Vtemp_59];
        vlSelfRef.tb_core_perf__DOT__A[(0x0000001fU 
                                        & vlSelfRef.tb_core_perf__DOT__r)][29U] 
            = vlSelfRef.tb_core_perf__DOT____VlemCall_0__pattern_fp4;
        __Vfunc_tb_core_perf__DOT__pattern_fp4__1__idx 
            = ((IData)(0x0000001eU) + VL_MULS_III(32, (IData)(2U), vlSelfRef.tb_core_perf__DOT__r));
        vlSelfRef.tb_core_perf__DOT____VlemCall_1__pattern_fp4 = 0;
        __Vtemp_60 = VL_MATCHMASKED_I(32, VL_MODDIVS_III(32, __Vfunc_tb_core_perf__DOT__pattern_fp4__1__idx, (IData)(7U)), Vtb_core_perf__ConstPool__CONST_ha8f4385c_0);
        vlSelfRef.tb_core_perf__DOT____VlemCall_1__pattern_fp4 
            = Vtb_core_perf__ConstPool__TABLE_h591ce098_0
            [__Vtemp_60];
        vlSelfRef.tb_core_perf__DOT__B[(0x0000001fU 
                                        & vlSelfRef.tb_core_perf__DOT__r)][29U] 
            = vlSelfRef.tb_core_perf__DOT____VlemCall_1__pattern_fp4;
        vlSelfRef.tb_core_perf__DOT__c = 0x0000001eU;
        __Vfunc_tb_core_perf__DOT__pattern_fp4__0__idx 
            = ((IData)(0x0000005aU) + vlSelfRef.tb_core_perf__DOT__r);
        vlSelfRef.tb_core_perf__DOT____VlemCall_0__pattern_fp4 = 0;
        __Vtemp_61 = VL_MATCHMASKED_I(32, VL_MODDIVS_III(32, __Vfunc_tb_core_perf__DOT__pattern_fp4__0__idx, (IData)(7U)), Vtb_core_perf__ConstPool__CONST_ha8f4385c_0);
        vlSelfRef.tb_core_perf__DOT____VlemCall_0__pattern_fp4 
            = Vtb_core_perf__ConstPool__TABLE_h591ce098_0
            [__Vtemp_61];
        vlSelfRef.tb_core_perf__DOT__A[(0x0000001fU 
                                        & vlSelfRef.tb_core_perf__DOT__r)][30U] 
            = vlSelfRef.tb_core_perf__DOT____VlemCall_0__pattern_fp4;
        __Vfunc_tb_core_perf__DOT__pattern_fp4__1__idx 
            = ((IData)(0x0000001fU) + VL_MULS_III(32, (IData)(2U), vlSelfRef.tb_core_perf__DOT__r));
        vlSelfRef.tb_core_perf__DOT____VlemCall_1__pattern_fp4 = 0;
        __Vtemp_62 = VL_MATCHMASKED_I(32, VL_MODDIVS_III(32, __Vfunc_tb_core_perf__DOT__pattern_fp4__1__idx, (IData)(7U)), Vtb_core_perf__ConstPool__CONST_ha8f4385c_0);
        vlSelfRef.tb_core_perf__DOT____VlemCall_1__pattern_fp4 
            = Vtb_core_perf__ConstPool__TABLE_h591ce098_0
            [__Vtemp_62];
        vlSelfRef.tb_core_perf__DOT__B[(0x0000001fU 
                                        & vlSelfRef.tb_core_perf__DOT__r)][30U] 
            = vlSelfRef.tb_core_perf__DOT____VlemCall_1__pattern_fp4;
        vlSelfRef.tb_core_perf__DOT__c = 0x0000001fU;
        __Vfunc_tb_core_perf__DOT__pattern_fp4__0__idx 
            = ((IData)(0x0000005dU) + vlSelfRef.tb_core_perf__DOT__r);
        vlSelfRef.tb_core_perf__DOT____VlemCall_0__pattern_fp4 = 0;
        __Vtemp_63 = VL_MATCHMASKED_I(32, VL_MODDIVS_III(32, __Vfunc_tb_core_perf__DOT__pattern_fp4__0__idx, (IData)(7U)), Vtb_core_perf__ConstPool__CONST_ha8f4385c_0);
        vlSelfRef.tb_core_perf__DOT____VlemCall_0__pattern_fp4 
            = Vtb_core_perf__ConstPool__TABLE_h591ce098_0
            [__Vtemp_63];
        vlSelfRef.tb_core_perf__DOT__A[(0x0000001fU 
                                        & vlSelfRef.tb_core_perf__DOT__r)][31U] 
            = vlSelfRef.tb_core_perf__DOT____VlemCall_0__pattern_fp4;
        __Vfunc_tb_core_perf__DOT__pattern_fp4__1__idx 
            = ((IData)(0x00000020U) + VL_MULS_III(32, (IData)(2U), vlSelfRef.tb_core_perf__DOT__r));
        vlSelfRef.tb_core_perf__DOT____VlemCall_1__pattern_fp4 = 0;
        __Vtemp_64 = VL_MATCHMASKED_I(32, VL_MODDIVS_III(32, __Vfunc_tb_core_perf__DOT__pattern_fp4__1__idx, (IData)(7U)), Vtb_core_perf__ConstPool__CONST_ha8f4385c_0);
        vlSelfRef.tb_core_perf__DOT____VlemCall_1__pattern_fp4 
            = Vtb_core_perf__ConstPool__TABLE_h591ce098_0
            [__Vtemp_64];
        vlSelfRef.tb_core_perf__DOT__B[(0x0000001fU 
                                        & vlSelfRef.tb_core_perf__DOT__r)][31U] 
            = vlSelfRef.tb_core_perf__DOT____VlemCall_1__pattern_fp4;
        vlSelfRef.tb_core_perf__DOT__c = 0x00000020U;
        vlSelfRef.tb_core_perf__DOT__r = ((IData)(1U) 
                                          + vlSelfRef.tb_core_perf__DOT__r);
    }
    tb_core_perf__DOT__unnamedblk1_1__DOT____Vrepeat0 = 4U;
    while (VL_LTS_III(32, 0U, tb_core_perf__DOT__unnamedblk1_1__DOT____Vrepeat0)) {
        Vtb_core_perf___024root____VbeforeTrig_hb1cc224f__0(vlSelf, 
                                                            "@(posedge tb_core_perf.clk)");
        co_await vlSelfRef.__VtrigSched_hb1cc224f__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(posedge tb_core_perf.clk)", 
                                                             "sim\\testbenches\\tb_core_perf.sv", 
                                                             92);
        tb_core_perf__DOT__unnamedblk1_1__DOT____Vrepeat0 
            = (tb_core_perf__DOT__unnamedblk1_1__DOT____Vrepeat0 
               - (IData)(1U));
    }
    vlSelfRef.__VdlySet__tb_core_perf__DOT__rst_n__v0 = 1U;
    Vtb_core_perf___024root____VbeforeTrig_hb1cc2310__0(vlSelf, 
                                                        "@(negedge tb_core_perf.clk)");
    co_await vlSelfRef.__VtrigSched_hb1cc2310__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_core_perf.clk)", 
                                                         "sim\\testbenches\\tb_core_perf.sv", 
                                                         95);
    vlSelfRef.tb_core_perf__DOT__clear_acc_i = 1U;
    Vtb_core_perf___024root____VbeforeTrig_hb1cc224f__0(vlSelf, 
                                                        "@(posedge tb_core_perf.clk)");
    co_await vlSelfRef.__VtrigSched_hb1cc224f__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_core_perf.clk)", 
                                                         "sim\\testbenches\\tb_core_perf.sv", 
                                                         97);
    Vtb_core_perf___024root____VbeforeTrig_hb1cc2310__0(vlSelf, 
                                                        "@(negedge tb_core_perf.clk)");
    co_await vlSelfRef.__VtrigSched_hb1cc2310__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_core_perf.clk)", 
                                                         "sim\\testbenches\\tb_core_perf.sv", 
                                                         98);
    vlSelfRef.tb_core_perf__DOT__clear_acc_i = 0U;
    tb_core_perf__DOT__t = 0U;
    while (VL_GTS_III(32, 0x0000003fU, tb_core_perf__DOT__t)) {
        vlSelfRef.tb_core_perf__DOT__a_in[0U] = 0U;
        vlSelfRef.tb_core_perf__DOT__a_in[1U] = 0U;
        vlSelfRef.tb_core_perf__DOT__a_in[2U] = 0U;
        vlSelfRef.tb_core_perf__DOT__a_in[3U] = 0U;
        vlSelfRef.tb_core_perf__DOT__b_in[0U] = 0U;
        vlSelfRef.tb_core_perf__DOT__b_in[1U] = 0U;
        vlSelfRef.tb_core_perf__DOT__b_in[2U] = 0U;
        vlSelfRef.tb_core_perf__DOT__b_in[3U] = 0U;
        vlSelfRef.tb_core_perf__DOT__r = 0U;
        if ((VL_LTES_III(32, 0U, tb_core_perf__DOT__t) 
             & VL_GTS_III(32, 0x00000020U, tb_core_perf__DOT__t))) {
            vlSelfRef.tb_core_perf__DOT__a_in[0U] = 
                ((0xfffffff0U & vlSelfRef.tb_core_perf__DOT__a_in[0U]) 
                 | vlSelfRef.tb_core_perf__DOT__A[0U]
                 [(0x0000001fU & tb_core_perf__DOT__t)]);
            vlSelfRef.tb_core_perf__DOT__b_in[0U] = 
                ((0xfffffff0U & vlSelfRef.tb_core_perf__DOT__b_in[0U]) 
                 | vlSelfRef.tb_core_perf__DOT__B[(0x0000001fU 
                                                   & tb_core_perf__DOT__t)][0U]);
        }
        vlSelfRef.tb_core_perf__DOT__r = 1U;
        if ((VL_LTES_III(32, 1U, tb_core_perf__DOT__t) 
             & VL_GTS_III(32, 0x00000020U, (tb_core_perf__DOT__t 
                                            - (IData)(1U))))) {
            vlSelfRef.tb_core_perf__DOT__a_in[0U] = 
                ((0xffffff0fU & vlSelfRef.tb_core_perf__DOT__a_in[0U]) 
                 | ((IData)(vlSelfRef.tb_core_perf__DOT__A[1U]
                            [(0x0000001fU & (tb_core_perf__DOT__t 
                                             - (IData)(1U)))]) 
                    << 4U));
            vlSelfRef.tb_core_perf__DOT__b_in[0U] = 
                ((0xffffff0fU & vlSelfRef.tb_core_perf__DOT__b_in[0U]) 
                 | ((IData)(vlSelfRef.tb_core_perf__DOT__B
                            [(0x0000001fU & (tb_core_perf__DOT__t 
                                             - (IData)(1U)))][1U]) 
                    << 4U));
        }
        vlSelfRef.tb_core_perf__DOT__r = 2U;
        if ((VL_LTES_III(32, 2U, tb_core_perf__DOT__t) 
             & VL_GTS_III(32, 0x00000020U, (tb_core_perf__DOT__t 
                                            - (IData)(2U))))) {
            vlSelfRef.tb_core_perf__DOT__a_in[0U] = 
                ((0xfffff0ffU & vlSelfRef.tb_core_perf__DOT__a_in[0U]) 
                 | ((IData)(vlSelfRef.tb_core_perf__DOT__A[2U]
                            [(0x0000001fU & (tb_core_perf__DOT__t 
                                             - (IData)(2U)))]) 
                    << 8U));
            vlSelfRef.tb_core_perf__DOT__b_in[0U] = 
                ((0xfffff0ffU & vlSelfRef.tb_core_perf__DOT__b_in[0U]) 
                 | ((IData)(vlSelfRef.tb_core_perf__DOT__B
                            [(0x0000001fU & (tb_core_perf__DOT__t 
                                             - (IData)(2U)))][2U]) 
                    << 8U));
        }
        vlSelfRef.tb_core_perf__DOT__r = 3U;
        if ((VL_LTES_III(32, 3U, tb_core_perf__DOT__t) 
             & VL_GTS_III(32, 0x00000020U, (tb_core_perf__DOT__t 
                                            - (IData)(3U))))) {
            vlSelfRef.tb_core_perf__DOT__a_in[0U] = 
                ((0xffff0fffU & vlSelfRef.tb_core_perf__DOT__a_in[0U]) 
                 | ((IData)(vlSelfRef.tb_core_perf__DOT__A[3U]
                            [(0x0000001fU & (tb_core_perf__DOT__t 
                                             - (IData)(3U)))]) 
                    << 0x0000000cU));
            vlSelfRef.tb_core_perf__DOT__b_in[0U] = 
                ((0xffff0fffU & vlSelfRef.tb_core_perf__DOT__b_in[0U]) 
                 | ((IData)(vlSelfRef.tb_core_perf__DOT__B
                            [(0x0000001fU & (tb_core_perf__DOT__t 
                                             - (IData)(3U)))][3U]) 
                    << 0x0000000cU));
        }
        vlSelfRef.tb_core_perf__DOT__r = 4U;
        if ((VL_LTES_III(32, 4U, tb_core_perf__DOT__t) 
             & VL_GTS_III(32, 0x00000020U, (tb_core_perf__DOT__t 
                                            - (IData)(4U))))) {
            vlSelfRef.tb_core_perf__DOT__a_in[0U] = 
                ((0xfff0ffffU & vlSelfRef.tb_core_perf__DOT__a_in[0U]) 
                 | ((IData)(vlSelfRef.tb_core_perf__DOT__A[4U]
                            [(0x0000001fU & (tb_core_perf__DOT__t 
                                             - (IData)(4U)))]) 
                    << 0x00000010U));
            vlSelfRef.tb_core_perf__DOT__b_in[0U] = 
                ((0xfff0ffffU & vlSelfRef.tb_core_perf__DOT__b_in[0U]) 
                 | ((IData)(vlSelfRef.tb_core_perf__DOT__B
                            [(0x0000001fU & (tb_core_perf__DOT__t 
                                             - (IData)(4U)))][4U]) 
                    << 0x00000010U));
        }
        vlSelfRef.tb_core_perf__DOT__r = 5U;
        if ((VL_LTES_III(32, 5U, tb_core_perf__DOT__t) 
             & VL_GTS_III(32, 0x00000020U, (tb_core_perf__DOT__t 
                                            - (IData)(5U))))) {
            vlSelfRef.tb_core_perf__DOT__a_in[0U] = 
                ((0xff0fffffU & vlSelfRef.tb_core_perf__DOT__a_in[0U]) 
                 | ((IData)(vlSelfRef.tb_core_perf__DOT__A[5U]
                            [(0x0000001fU & (tb_core_perf__DOT__t 
                                             - (IData)(5U)))]) 
                    << 0x00000014U));
            vlSelfRef.tb_core_perf__DOT__b_in[0U] = 
                ((0xff0fffffU & vlSelfRef.tb_core_perf__DOT__b_in[0U]) 
                 | ((IData)(vlSelfRef.tb_core_perf__DOT__B
                            [(0x0000001fU & (tb_core_perf__DOT__t 
                                             - (IData)(5U)))][5U]) 
                    << 0x00000014U));
        }
        vlSelfRef.tb_core_perf__DOT__r = 6U;
        if ((VL_LTES_III(32, 6U, tb_core_perf__DOT__t) 
             & VL_GTS_III(32, 0x00000020U, (tb_core_perf__DOT__t 
                                            - (IData)(6U))))) {
            vlSelfRef.tb_core_perf__DOT__a_in[0U] = 
                ((0xf0ffffffU & vlSelfRef.tb_core_perf__DOT__a_in[0U]) 
                 | ((IData)(vlSelfRef.tb_core_perf__DOT__A[6U]
                            [(0x0000001fU & (tb_core_perf__DOT__t 
                                             - (IData)(6U)))]) 
                    << 0x00000018U));
            vlSelfRef.tb_core_perf__DOT__b_in[0U] = 
                ((0xf0ffffffU & vlSelfRef.tb_core_perf__DOT__b_in[0U]) 
                 | ((IData)(vlSelfRef.tb_core_perf__DOT__B
                            [(0x0000001fU & (tb_core_perf__DOT__t 
                                             - (IData)(6U)))][6U]) 
                    << 0x00000018U));
        }
        vlSelfRef.tb_core_perf__DOT__r = 7U;
        if ((VL_LTES_III(32, 7U, tb_core_perf__DOT__t) 
             & VL_GTS_III(32, 0x00000020U, (tb_core_perf__DOT__t 
                                            - (IData)(7U))))) {
            vlSelfRef.tb_core_perf__DOT__a_in[0U] = 
                ((0x0fffffffU & vlSelfRef.tb_core_perf__DOT__a_in[0U]) 
                 | ((IData)(vlSelfRef.tb_core_perf__DOT__A[7U]
                            [(0x0000001fU & (tb_core_perf__DOT__t 
                                             - (IData)(7U)))]) 
                    << 0x0000001cU));
            vlSelfRef.tb_core_perf__DOT__b_in[0U] = 
                ((0x0fffffffU & vlSelfRef.tb_core_perf__DOT__b_in[0U]) 
                 | ((IData)(vlSelfRef.tb_core_perf__DOT__B
                            [(0x0000001fU & (tb_core_perf__DOT__t 
                                             - (IData)(7U)))][7U]) 
                    << 0x0000001cU));
        }
        vlSelfRef.tb_core_perf__DOT__r = 8U;
        if ((VL_LTES_III(32, 8U, tb_core_perf__DOT__t) 
             & VL_GTS_III(32, 0x00000020U, (tb_core_perf__DOT__t 
                                            - (IData)(8U))))) {
            vlSelfRef.tb_core_perf__DOT__a_in[1U] = 
                ((0xfffffff0U & vlSelfRef.tb_core_perf__DOT__a_in[1U]) 
                 | vlSelfRef.tb_core_perf__DOT__A[8U]
                 [(0x0000001fU & (tb_core_perf__DOT__t 
                                  - (IData)(8U)))]);
            vlSelfRef.tb_core_perf__DOT__b_in[1U] = 
                ((0xfffffff0U & vlSelfRef.tb_core_perf__DOT__b_in[1U]) 
                 | vlSelfRef.tb_core_perf__DOT__B[(0x0000001fU 
                                                   & (tb_core_perf__DOT__t 
                                                      - (IData)(8U)))][8U]);
        }
        vlSelfRef.tb_core_perf__DOT__r = 9U;
        if ((VL_LTES_III(32, 9U, tb_core_perf__DOT__t) 
             & VL_GTS_III(32, 0x00000020U, (tb_core_perf__DOT__t 
                                            - (IData)(9U))))) {
            vlSelfRef.tb_core_perf__DOT__a_in[1U] = 
                ((0xffffff0fU & vlSelfRef.tb_core_perf__DOT__a_in[1U]) 
                 | ((IData)(vlSelfRef.tb_core_perf__DOT__A[9U]
                            [(0x0000001fU & (tb_core_perf__DOT__t 
                                             - (IData)(9U)))]) 
                    << 4U));
            vlSelfRef.tb_core_perf__DOT__b_in[1U] = 
                ((0xffffff0fU & vlSelfRef.tb_core_perf__DOT__b_in[1U]) 
                 | ((IData)(vlSelfRef.tb_core_perf__DOT__B
                            [(0x0000001fU & (tb_core_perf__DOT__t 
                                             - (IData)(9U)))][9U]) 
                    << 4U));
        }
        vlSelfRef.tb_core_perf__DOT__r = 0x0000000aU;
        if ((VL_LTES_III(32, 0x0000000aU, tb_core_perf__DOT__t) 
             & VL_GTS_III(32, 0x00000020U, (tb_core_perf__DOT__t 
                                            - (IData)(0x0000000aU))))) {
            vlSelfRef.tb_core_perf__DOT__a_in[1U] = 
                ((0xfffff0ffU & vlSelfRef.tb_core_perf__DOT__a_in[1U]) 
                 | ((IData)(vlSelfRef.tb_core_perf__DOT__A[10U]
                            [(0x0000001fU & (tb_core_perf__DOT__t 
                                             - (IData)(0x0aU)))]) 
                    << 8U));
            vlSelfRef.tb_core_perf__DOT__b_in[1U] = 
                ((0xfffff0ffU & vlSelfRef.tb_core_perf__DOT__b_in[1U]) 
                 | ((IData)(vlSelfRef.tb_core_perf__DOT__B
                            [(0x0000001fU & (tb_core_perf__DOT__t 
                                             - (IData)(0x0aU)))][10U]) 
                    << 8U));
        }
        vlSelfRef.tb_core_perf__DOT__r = 0x0000000bU;
        if ((VL_LTES_III(32, 0x0000000bU, tb_core_perf__DOT__t) 
             & VL_GTS_III(32, 0x00000020U, (tb_core_perf__DOT__t 
                                            - (IData)(0x0000000bU))))) {
            vlSelfRef.tb_core_perf__DOT__a_in[1U] = 
                ((0xffff0fffU & vlSelfRef.tb_core_perf__DOT__a_in[1U]) 
                 | ((IData)(vlSelfRef.tb_core_perf__DOT__A[11U]
                            [(0x0000001fU & (tb_core_perf__DOT__t 
                                             - (IData)(0x0bU)))]) 
                    << 0x0000000cU));
            vlSelfRef.tb_core_perf__DOT__b_in[1U] = 
                ((0xffff0fffU & vlSelfRef.tb_core_perf__DOT__b_in[1U]) 
                 | ((IData)(vlSelfRef.tb_core_perf__DOT__B
                            [(0x0000001fU & (tb_core_perf__DOT__t 
                                             - (IData)(0x0bU)))][11U]) 
                    << 0x0000000cU));
        }
        vlSelfRef.tb_core_perf__DOT__r = 0x0000000cU;
        if ((VL_LTES_III(32, 0x0000000cU, tb_core_perf__DOT__t) 
             & VL_GTS_III(32, 0x00000020U, (tb_core_perf__DOT__t 
                                            - (IData)(0x0000000cU))))) {
            vlSelfRef.tb_core_perf__DOT__a_in[1U] = 
                ((0xfff0ffffU & vlSelfRef.tb_core_perf__DOT__a_in[1U]) 
                 | ((IData)(vlSelfRef.tb_core_perf__DOT__A[12U]
                            [(0x0000001fU & (tb_core_perf__DOT__t 
                                             - (IData)(0x0cU)))]) 
                    << 0x00000010U));
            vlSelfRef.tb_core_perf__DOT__b_in[1U] = 
                ((0xfff0ffffU & vlSelfRef.tb_core_perf__DOT__b_in[1U]) 
                 | ((IData)(vlSelfRef.tb_core_perf__DOT__B
                            [(0x0000001fU & (tb_core_perf__DOT__t 
                                             - (IData)(0x0cU)))][12U]) 
                    << 0x00000010U));
        }
        vlSelfRef.tb_core_perf__DOT__r = 0x0000000dU;
        if ((VL_LTES_III(32, 0x0000000dU, tb_core_perf__DOT__t) 
             & VL_GTS_III(32, 0x00000020U, (tb_core_perf__DOT__t 
                                            - (IData)(0x0000000dU))))) {
            vlSelfRef.tb_core_perf__DOT__a_in[1U] = 
                ((0xff0fffffU & vlSelfRef.tb_core_perf__DOT__a_in[1U]) 
                 | ((IData)(vlSelfRef.tb_core_perf__DOT__A[13U]
                            [(0x0000001fU & (tb_core_perf__DOT__t 
                                             - (IData)(0x0dU)))]) 
                    << 0x00000014U));
            vlSelfRef.tb_core_perf__DOT__b_in[1U] = 
                ((0xff0fffffU & vlSelfRef.tb_core_perf__DOT__b_in[1U]) 
                 | ((IData)(vlSelfRef.tb_core_perf__DOT__B
                            [(0x0000001fU & (tb_core_perf__DOT__t 
                                             - (IData)(0x0dU)))][13U]) 
                    << 0x00000014U));
        }
        vlSelfRef.tb_core_perf__DOT__r = 0x0000000eU;
        if ((VL_LTES_III(32, 0x0000000eU, tb_core_perf__DOT__t) 
             & VL_GTS_III(32, 0x00000020U, (tb_core_perf__DOT__t 
                                            - (IData)(0x0000000eU))))) {
            vlSelfRef.tb_core_perf__DOT__a_in[1U] = 
                ((0xf0ffffffU & vlSelfRef.tb_core_perf__DOT__a_in[1U]) 
                 | ((IData)(vlSelfRef.tb_core_perf__DOT__A[14U]
                            [(0x0000001fU & (tb_core_perf__DOT__t 
                                             - (IData)(0x0eU)))]) 
                    << 0x00000018U));
            vlSelfRef.tb_core_perf__DOT__b_in[1U] = 
                ((0xf0ffffffU & vlSelfRef.tb_core_perf__DOT__b_in[1U]) 
                 | ((IData)(vlSelfRef.tb_core_perf__DOT__B
                            [(0x0000001fU & (tb_core_perf__DOT__t 
                                             - (IData)(0x0eU)))][14U]) 
                    << 0x00000018U));
        }
        vlSelfRef.tb_core_perf__DOT__r = 0x0000000fU;
        if ((VL_LTES_III(32, 0x0000000fU, tb_core_perf__DOT__t) 
             & VL_GTS_III(32, 0x00000020U, (tb_core_perf__DOT__t 
                                            - (IData)(0x0000000fU))))) {
            vlSelfRef.tb_core_perf__DOT__a_in[1U] = 
                ((0x0fffffffU & vlSelfRef.tb_core_perf__DOT__a_in[1U]) 
                 | ((IData)(vlSelfRef.tb_core_perf__DOT__A[15U]
                            [(0x0000001fU & (tb_core_perf__DOT__t 
                                             - (IData)(0x0fU)))]) 
                    << 0x0000001cU));
            vlSelfRef.tb_core_perf__DOT__b_in[1U] = 
                ((0x0fffffffU & vlSelfRef.tb_core_perf__DOT__b_in[1U]) 
                 | ((IData)(vlSelfRef.tb_core_perf__DOT__B
                            [(0x0000001fU & (tb_core_perf__DOT__t 
                                             - (IData)(0x0fU)))][15U]) 
                    << 0x0000001cU));
        }
        vlSelfRef.tb_core_perf__DOT__r = 0x00000010U;
        if ((VL_LTES_III(32, 0x00000010U, tb_core_perf__DOT__t) 
             & VL_GTS_III(32, 0x00000020U, (tb_core_perf__DOT__t 
                                            - (IData)(0x00000010U))))) {
            vlSelfRef.tb_core_perf__DOT__a_in[2U] = 
                ((0xfffffff0U & vlSelfRef.tb_core_perf__DOT__a_in[2U]) 
                 | vlSelfRef.tb_core_perf__DOT__A[16U]
                 [(0x0000001fU & (tb_core_perf__DOT__t 
                                  - (IData)(0x10U)))]);
            vlSelfRef.tb_core_perf__DOT__b_in[2U] = 
                ((0xfffffff0U & vlSelfRef.tb_core_perf__DOT__b_in[2U]) 
                 | vlSelfRef.tb_core_perf__DOT__B[(0x0000001fU 
                                                   & (tb_core_perf__DOT__t 
                                                      - (IData)(0x10U)))][16U]);
        }
        vlSelfRef.tb_core_perf__DOT__r = 0x00000011U;
        if ((VL_LTES_III(32, 0x00000011U, tb_core_perf__DOT__t) 
             & VL_GTS_III(32, 0x00000020U, (tb_core_perf__DOT__t 
                                            - (IData)(0x00000011U))))) {
            vlSelfRef.tb_core_perf__DOT__a_in[2U] = 
                ((0xffffff0fU & vlSelfRef.tb_core_perf__DOT__a_in[2U]) 
                 | ((IData)(vlSelfRef.tb_core_perf__DOT__A[17U]
                            [(0x0000001fU & (tb_core_perf__DOT__t 
                                             - (IData)(0x11U)))]) 
                    << 4U));
            vlSelfRef.tb_core_perf__DOT__b_in[2U] = 
                ((0xffffff0fU & vlSelfRef.tb_core_perf__DOT__b_in[2U]) 
                 | ((IData)(vlSelfRef.tb_core_perf__DOT__B
                            [(0x0000001fU & (tb_core_perf__DOT__t 
                                             - (IData)(0x11U)))][17U]) 
                    << 4U));
        }
        vlSelfRef.tb_core_perf__DOT__r = 0x00000012U;
        if ((VL_LTES_III(32, 0x00000012U, tb_core_perf__DOT__t) 
             & VL_GTS_III(32, 0x00000020U, (tb_core_perf__DOT__t 
                                            - (IData)(0x00000012U))))) {
            vlSelfRef.tb_core_perf__DOT__a_in[2U] = 
                ((0xfffff0ffU & vlSelfRef.tb_core_perf__DOT__a_in[2U]) 
                 | ((IData)(vlSelfRef.tb_core_perf__DOT__A[18U]
                            [(0x0000001fU & (tb_core_perf__DOT__t 
                                             - (IData)(0x12U)))]) 
                    << 8U));
            vlSelfRef.tb_core_perf__DOT__b_in[2U] = 
                ((0xfffff0ffU & vlSelfRef.tb_core_perf__DOT__b_in[2U]) 
                 | ((IData)(vlSelfRef.tb_core_perf__DOT__B
                            [(0x0000001fU & (tb_core_perf__DOT__t 
                                             - (IData)(0x12U)))][18U]) 
                    << 8U));
        }
        vlSelfRef.tb_core_perf__DOT__r = 0x00000013U;
        if ((VL_LTES_III(32, 0x00000013U, tb_core_perf__DOT__t) 
             & VL_GTS_III(32, 0x00000020U, (tb_core_perf__DOT__t 
                                            - (IData)(0x00000013U))))) {
            vlSelfRef.tb_core_perf__DOT__a_in[2U] = 
                ((0xffff0fffU & vlSelfRef.tb_core_perf__DOT__a_in[2U]) 
                 | ((IData)(vlSelfRef.tb_core_perf__DOT__A[19U]
                            [(0x0000001fU & (tb_core_perf__DOT__t 
                                             - (IData)(0x13U)))]) 
                    << 0x0000000cU));
            vlSelfRef.tb_core_perf__DOT__b_in[2U] = 
                ((0xffff0fffU & vlSelfRef.tb_core_perf__DOT__b_in[2U]) 
                 | ((IData)(vlSelfRef.tb_core_perf__DOT__B
                            [(0x0000001fU & (tb_core_perf__DOT__t 
                                             - (IData)(0x13U)))][19U]) 
                    << 0x0000000cU));
        }
        vlSelfRef.tb_core_perf__DOT__r = 0x00000014U;
        if ((VL_LTES_III(32, 0x00000014U, tb_core_perf__DOT__t) 
             & VL_GTS_III(32, 0x00000020U, (tb_core_perf__DOT__t 
                                            - (IData)(0x00000014U))))) {
            vlSelfRef.tb_core_perf__DOT__a_in[2U] = 
                ((0xfff0ffffU & vlSelfRef.tb_core_perf__DOT__a_in[2U]) 
                 | ((IData)(vlSelfRef.tb_core_perf__DOT__A[20U]
                            [(0x0000001fU & (tb_core_perf__DOT__t 
                                             - (IData)(0x14U)))]) 
                    << 0x00000010U));
            vlSelfRef.tb_core_perf__DOT__b_in[2U] = 
                ((0xfff0ffffU & vlSelfRef.tb_core_perf__DOT__b_in[2U]) 
                 | ((IData)(vlSelfRef.tb_core_perf__DOT__B
                            [(0x0000001fU & (tb_core_perf__DOT__t 
                                             - (IData)(0x14U)))][20U]) 
                    << 0x00000010U));
        }
        vlSelfRef.tb_core_perf__DOT__r = 0x00000015U;
        if ((VL_LTES_III(32, 0x00000015U, tb_core_perf__DOT__t) 
             & VL_GTS_III(32, 0x00000020U, (tb_core_perf__DOT__t 
                                            - (IData)(0x00000015U))))) {
            vlSelfRef.tb_core_perf__DOT__a_in[2U] = 
                ((0xff0fffffU & vlSelfRef.tb_core_perf__DOT__a_in[2U]) 
                 | ((IData)(vlSelfRef.tb_core_perf__DOT__A[21U]
                            [(0x0000001fU & (tb_core_perf__DOT__t 
                                             - (IData)(0x15U)))]) 
                    << 0x00000014U));
            vlSelfRef.tb_core_perf__DOT__b_in[2U] = 
                ((0xff0fffffU & vlSelfRef.tb_core_perf__DOT__b_in[2U]) 
                 | ((IData)(vlSelfRef.tb_core_perf__DOT__B
                            [(0x0000001fU & (tb_core_perf__DOT__t 
                                             - (IData)(0x15U)))][21U]) 
                    << 0x00000014U));
        }
        vlSelfRef.tb_core_perf__DOT__r = 0x00000016U;
        if ((VL_LTES_III(32, 0x00000016U, tb_core_perf__DOT__t) 
             & VL_GTS_III(32, 0x00000020U, (tb_core_perf__DOT__t 
                                            - (IData)(0x00000016U))))) {
            vlSelfRef.tb_core_perf__DOT__a_in[2U] = 
                ((0xf0ffffffU & vlSelfRef.tb_core_perf__DOT__a_in[2U]) 
                 | ((IData)(vlSelfRef.tb_core_perf__DOT__A[22U]
                            [(0x0000001fU & (tb_core_perf__DOT__t 
                                             - (IData)(0x16U)))]) 
                    << 0x00000018U));
            vlSelfRef.tb_core_perf__DOT__b_in[2U] = 
                ((0xf0ffffffU & vlSelfRef.tb_core_perf__DOT__b_in[2U]) 
                 | ((IData)(vlSelfRef.tb_core_perf__DOT__B
                            [(0x0000001fU & (tb_core_perf__DOT__t 
                                             - (IData)(0x16U)))][22U]) 
                    << 0x00000018U));
        }
        vlSelfRef.tb_core_perf__DOT__r = 0x00000017U;
        if ((VL_LTES_III(32, 0x00000017U, tb_core_perf__DOT__t) 
             & VL_GTS_III(32, 0x00000020U, (tb_core_perf__DOT__t 
                                            - (IData)(0x00000017U))))) {
            vlSelfRef.tb_core_perf__DOT__a_in[2U] = 
                ((0x0fffffffU & vlSelfRef.tb_core_perf__DOT__a_in[2U]) 
                 | ((IData)(vlSelfRef.tb_core_perf__DOT__A[23U]
                            [(0x0000001fU & (tb_core_perf__DOT__t 
                                             - (IData)(0x17U)))]) 
                    << 0x0000001cU));
            vlSelfRef.tb_core_perf__DOT__b_in[2U] = 
                ((0x0fffffffU & vlSelfRef.tb_core_perf__DOT__b_in[2U]) 
                 | ((IData)(vlSelfRef.tb_core_perf__DOT__B
                            [(0x0000001fU & (tb_core_perf__DOT__t 
                                             - (IData)(0x17U)))][23U]) 
                    << 0x0000001cU));
        }
        vlSelfRef.tb_core_perf__DOT__r = 0x00000018U;
        if ((VL_LTES_III(32, 0x00000018U, tb_core_perf__DOT__t) 
             & VL_GTS_III(32, 0x00000020U, (tb_core_perf__DOT__t 
                                            - (IData)(0x00000018U))))) {
            vlSelfRef.tb_core_perf__DOT__a_in[3U] = 
                ((0xfffffff0U & vlSelfRef.tb_core_perf__DOT__a_in[3U]) 
                 | vlSelfRef.tb_core_perf__DOT__A[24U]
                 [(0x0000001fU & (tb_core_perf__DOT__t 
                                  - (IData)(0x18U)))]);
            vlSelfRef.tb_core_perf__DOT__b_in[3U] = 
                ((0xfffffff0U & vlSelfRef.tb_core_perf__DOT__b_in[3U]) 
                 | vlSelfRef.tb_core_perf__DOT__B[(0x0000001fU 
                                                   & (tb_core_perf__DOT__t 
                                                      - (IData)(0x18U)))][24U]);
        }
        vlSelfRef.tb_core_perf__DOT__r = 0x00000019U;
        if ((VL_LTES_III(32, 0x00000019U, tb_core_perf__DOT__t) 
             & VL_GTS_III(32, 0x00000020U, (tb_core_perf__DOT__t 
                                            - (IData)(0x00000019U))))) {
            vlSelfRef.tb_core_perf__DOT__a_in[3U] = 
                ((0xffffff0fU & vlSelfRef.tb_core_perf__DOT__a_in[3U]) 
                 | ((IData)(vlSelfRef.tb_core_perf__DOT__A[25U]
                            [(0x0000001fU & (tb_core_perf__DOT__t 
                                             - (IData)(0x19U)))]) 
                    << 4U));
            vlSelfRef.tb_core_perf__DOT__b_in[3U] = 
                ((0xffffff0fU & vlSelfRef.tb_core_perf__DOT__b_in[3U]) 
                 | ((IData)(vlSelfRef.tb_core_perf__DOT__B
                            [(0x0000001fU & (tb_core_perf__DOT__t 
                                             - (IData)(0x19U)))][25U]) 
                    << 4U));
        }
        vlSelfRef.tb_core_perf__DOT__r = 0x0000001aU;
        if ((VL_LTES_III(32, 0x0000001aU, tb_core_perf__DOT__t) 
             & VL_GTS_III(32, 0x00000020U, (tb_core_perf__DOT__t 
                                            - (IData)(0x0000001aU))))) {
            vlSelfRef.tb_core_perf__DOT__a_in[3U] = 
                ((0xfffff0ffU & vlSelfRef.tb_core_perf__DOT__a_in[3U]) 
                 | ((IData)(vlSelfRef.tb_core_perf__DOT__A[26U]
                            [(0x0000001fU & (tb_core_perf__DOT__t 
                                             - (IData)(0x1aU)))]) 
                    << 8U));
            vlSelfRef.tb_core_perf__DOT__b_in[3U] = 
                ((0xfffff0ffU & vlSelfRef.tb_core_perf__DOT__b_in[3U]) 
                 | ((IData)(vlSelfRef.tb_core_perf__DOT__B
                            [(0x0000001fU & (tb_core_perf__DOT__t 
                                             - (IData)(0x1aU)))][26U]) 
                    << 8U));
        }
        vlSelfRef.tb_core_perf__DOT__r = 0x0000001bU;
        if ((VL_LTES_III(32, 0x0000001bU, tb_core_perf__DOT__t) 
             & VL_GTS_III(32, 0x00000020U, (tb_core_perf__DOT__t 
                                            - (IData)(0x0000001bU))))) {
            vlSelfRef.tb_core_perf__DOT__a_in[3U] = 
                ((0xffff0fffU & vlSelfRef.tb_core_perf__DOT__a_in[3U]) 
                 | ((IData)(vlSelfRef.tb_core_perf__DOT__A[27U]
                            [(0x0000001fU & (tb_core_perf__DOT__t 
                                             - (IData)(0x1bU)))]) 
                    << 0x0000000cU));
            vlSelfRef.tb_core_perf__DOT__b_in[3U] = 
                ((0xffff0fffU & vlSelfRef.tb_core_perf__DOT__b_in[3U]) 
                 | ((IData)(vlSelfRef.tb_core_perf__DOT__B
                            [(0x0000001fU & (tb_core_perf__DOT__t 
                                             - (IData)(0x1bU)))][27U]) 
                    << 0x0000000cU));
        }
        vlSelfRef.tb_core_perf__DOT__r = 0x0000001cU;
        if ((VL_LTES_III(32, 0x0000001cU, tb_core_perf__DOT__t) 
             & VL_GTS_III(32, 0x00000020U, (tb_core_perf__DOT__t 
                                            - (IData)(0x0000001cU))))) {
            vlSelfRef.tb_core_perf__DOT__a_in[3U] = 
                ((0xfff0ffffU & vlSelfRef.tb_core_perf__DOT__a_in[3U]) 
                 | ((IData)(vlSelfRef.tb_core_perf__DOT__A[28U]
                            [(0x0000001fU & (tb_core_perf__DOT__t 
                                             - (IData)(0x1cU)))]) 
                    << 0x00000010U));
            vlSelfRef.tb_core_perf__DOT__b_in[3U] = 
                ((0xfff0ffffU & vlSelfRef.tb_core_perf__DOT__b_in[3U]) 
                 | ((IData)(vlSelfRef.tb_core_perf__DOT__B
                            [(0x0000001fU & (tb_core_perf__DOT__t 
                                             - (IData)(0x1cU)))][28U]) 
                    << 0x00000010U));
        }
        vlSelfRef.tb_core_perf__DOT__r = 0x0000001dU;
        if ((VL_LTES_III(32, 0x0000001dU, tb_core_perf__DOT__t) 
             & VL_GTS_III(32, 0x00000020U, (tb_core_perf__DOT__t 
                                            - (IData)(0x0000001dU))))) {
            vlSelfRef.tb_core_perf__DOT__a_in[3U] = 
                ((0xff0fffffU & vlSelfRef.tb_core_perf__DOT__a_in[3U]) 
                 | ((IData)(vlSelfRef.tb_core_perf__DOT__A[29U]
                            [(0x0000001fU & (tb_core_perf__DOT__t 
                                             - (IData)(0x1dU)))]) 
                    << 0x00000014U));
            vlSelfRef.tb_core_perf__DOT__b_in[3U] = 
                ((0xff0fffffU & vlSelfRef.tb_core_perf__DOT__b_in[3U]) 
                 | ((IData)(vlSelfRef.tb_core_perf__DOT__B
                            [(0x0000001fU & (tb_core_perf__DOT__t 
                                             - (IData)(0x1dU)))][29U]) 
                    << 0x00000014U));
        }
        vlSelfRef.tb_core_perf__DOT__r = 0x0000001eU;
        if ((VL_LTES_III(32, 0x0000001eU, tb_core_perf__DOT__t) 
             & VL_GTS_III(32, 0x00000020U, (tb_core_perf__DOT__t 
                                            - (IData)(0x0000001eU))))) {
            vlSelfRef.tb_core_perf__DOT__a_in[3U] = 
                ((0xf0ffffffU & vlSelfRef.tb_core_perf__DOT__a_in[3U]) 
                 | ((IData)(vlSelfRef.tb_core_perf__DOT__A[30U]
                            [(0x0000001fU & (tb_core_perf__DOT__t 
                                             - (IData)(0x1eU)))]) 
                    << 0x00000018U));
            vlSelfRef.tb_core_perf__DOT__b_in[3U] = 
                ((0xf0ffffffU & vlSelfRef.tb_core_perf__DOT__b_in[3U]) 
                 | ((IData)(vlSelfRef.tb_core_perf__DOT__B
                            [(0x0000001fU & (tb_core_perf__DOT__t 
                                             - (IData)(0x1eU)))][30U]) 
                    << 0x00000018U));
        }
        vlSelfRef.tb_core_perf__DOT__r = 0x0000001fU;
        if ((VL_LTES_III(32, 0x0000001fU, tb_core_perf__DOT__t) 
             & VL_GTS_III(32, 0x00000020U, (tb_core_perf__DOT__t 
                                            - (IData)(0x0000001fU))))) {
            vlSelfRef.tb_core_perf__DOT__a_in[3U] = 
                ((0x0fffffffU & vlSelfRef.tb_core_perf__DOT__a_in[3U]) 
                 | ((IData)(vlSelfRef.tb_core_perf__DOT__A[31U]
                            [(0x0000001fU & (tb_core_perf__DOT__t 
                                             - (IData)(0x1fU)))]) 
                    << 0x0000001cU));
            vlSelfRef.tb_core_perf__DOT__b_in[3U] = 
                ((0x0fffffffU & vlSelfRef.tb_core_perf__DOT__b_in[3U]) 
                 | ((IData)(vlSelfRef.tb_core_perf__DOT__B
                            [(0x0000001fU & (tb_core_perf__DOT__t 
                                             - (IData)(0x1fU)))][31U]) 
                    << 0x0000001cU));
        }
        vlSelfRef.tb_core_perf__DOT__r = 0x00000020U;
        vlSelfRef.tb_core_perf__DOT__c = 0U;
        vlSelfRef.tb_core_perf__DOT__c = 1U;
        vlSelfRef.tb_core_perf__DOT__c = 2U;
        vlSelfRef.tb_core_perf__DOT__c = 3U;
        vlSelfRef.tb_core_perf__DOT__c = 4U;
        vlSelfRef.tb_core_perf__DOT__c = 5U;
        vlSelfRef.tb_core_perf__DOT__c = 6U;
        vlSelfRef.tb_core_perf__DOT__c = 7U;
        vlSelfRef.tb_core_perf__DOT__c = 8U;
        vlSelfRef.tb_core_perf__DOT__c = 9U;
        vlSelfRef.tb_core_perf__DOT__c = 0x0000000aU;
        vlSelfRef.tb_core_perf__DOT__c = 0x0000000bU;
        vlSelfRef.tb_core_perf__DOT__c = 0x0000000cU;
        vlSelfRef.tb_core_perf__DOT__c = 0x0000000dU;
        vlSelfRef.tb_core_perf__DOT__c = 0x0000000eU;
        vlSelfRef.tb_core_perf__DOT__c = 0x0000000fU;
        vlSelfRef.tb_core_perf__DOT__c = 0x00000010U;
        vlSelfRef.tb_core_perf__DOT__c = 0x00000011U;
        vlSelfRef.tb_core_perf__DOT__c = 0x00000012U;
        vlSelfRef.tb_core_perf__DOT__c = 0x00000013U;
        vlSelfRef.tb_core_perf__DOT__c = 0x00000014U;
        vlSelfRef.tb_core_perf__DOT__c = 0x00000015U;
        vlSelfRef.tb_core_perf__DOT__c = 0x00000016U;
        vlSelfRef.tb_core_perf__DOT__c = 0x00000017U;
        vlSelfRef.tb_core_perf__DOT__c = 0x00000018U;
        vlSelfRef.tb_core_perf__DOT__c = 0x00000019U;
        vlSelfRef.tb_core_perf__DOT__c = 0x0000001aU;
        vlSelfRef.tb_core_perf__DOT__c = 0x0000001bU;
        vlSelfRef.tb_core_perf__DOT__c = 0x0000001cU;
        vlSelfRef.tb_core_perf__DOT__c = 0x0000001dU;
        vlSelfRef.tb_core_perf__DOT__c = 0x0000001eU;
        vlSelfRef.tb_core_perf__DOT__c = 0x0000001fU;
        vlSelfRef.tb_core_perf__DOT__c = 0x00000020U;
        vlSelfRef.tb_core_perf__DOT__start_i = 1U;
        Vtb_core_perf___024root____VbeforeTrig_hb1cc224f__0(vlSelf, 
                                                            "@(posedge tb_core_perf.clk)");
        co_await vlSelfRef.__VtrigSched_hb1cc224f__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(posedge tb_core_perf.clk)", 
                                                             "sim\\testbenches\\tb_core_perf.sv", 
                                                             112);
        tb_core_perf__DOT__t = ((IData)(1U) + tb_core_perf__DOT__t);
    }
    Vtb_core_perf___024root____VbeforeTrig_hb1cc2310__0(vlSelf, 
                                                        "@(negedge tb_core_perf.clk)");
    co_await vlSelfRef.__VtrigSched_hb1cc2310__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_core_perf.clk)", 
                                                         "sim\\testbenches\\tb_core_perf.sv", 
                                                         115);
    vlSelfRef.tb_core_perf__DOT__start_i = 0U;
    vlSelfRef.tb_core_perf__DOT__a_in[0U] = 0U;
    vlSelfRef.tb_core_perf__DOT__a_in[1U] = 0U;
    vlSelfRef.tb_core_perf__DOT__a_in[2U] = 0U;
    vlSelfRef.tb_core_perf__DOT__a_in[3U] = 0U;
    vlSelfRef.tb_core_perf__DOT__b_in[0U] = 0U;
    vlSelfRef.tb_core_perf__DOT__b_in[1U] = 0U;
    vlSelfRef.tb_core_perf__DOT__b_in[2U] = 0U;
    vlSelfRef.tb_core_perf__DOT__b_in[3U] = 0U;
    tb_core_perf__DOT__wait_cycles = 0U;
    while (((~ (IData)(vlSelfRef.tb_core_perf__DOT__done_o)) 
            & VL_GTS_III(32, 0x00000080U, tb_core_perf__DOT__wait_cycles))) {
        Vtb_core_perf___024root____VbeforeTrig_hb1cc224f__0(vlSelf, 
                                                            "@(posedge tb_core_perf.clk)");
        co_await vlSelfRef.__VtrigSched_hb1cc224f__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(posedge tb_core_perf.clk)", 
                                                             "sim\\testbenches\\tb_core_perf.sv", 
                                                             122);
        tb_core_perf__DOT__wait_cycles = ((IData)(1U) 
                                          + tb_core_perf__DOT__wait_cycles);
    }
    if (VL_UNLIKELY(((1U & (~ (IData)(vlSelfRef.tb_core_perf__DOT__done_o)))))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_core_perf.sv:127: Assertion failed in %m: Core completion timeout\n",3, 'M',vlSymsp->name(),"tb_core_perf", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000));
        VL_STOP_MT("sim\\testbenches\\tb_core_perf.sv", 127, "", false);
    }
    vlSelfRef.tb_core_perf__DOT__r = 0U;
    vlSelfRef.tb_core_perf__DOT__c = 0U;
    while (VL_GTS_III(32, 0x00000020U, vlSelfRef.tb_core_perf__DOT__c)) {
        vlSelfRef.tb_core_perf__DOT__expected = 0U;
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[0U][0U];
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
            = vlSelfRef.tb_core_perf__DOT__A[0U][1U];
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
            = vlSelfRef.tb_core_perf__DOT__A[0U][2U];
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
            = vlSelfRef.tb_core_perf__DOT__A[0U][3U];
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
            = vlSelfRef.tb_core_perf__DOT__A[0U][4U];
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
            = vlSelfRef.tb_core_perf__DOT__A[0U][5U];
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
            = vlSelfRef.tb_core_perf__DOT__A[0U][6U];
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
            = vlSelfRef.tb_core_perf__DOT__A[0U][7U];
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
            = vlSelfRef.tb_core_perf__DOT__A[0U][8U];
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
            = vlSelfRef.tb_core_perf__DOT__A[0U][9U];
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
            = vlSelfRef.tb_core_perf__DOT__A[0U][10U];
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
            = vlSelfRef.tb_core_perf__DOT__A[0U][11U];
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
            = vlSelfRef.tb_core_perf__DOT__A[0U][12U];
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
            = vlSelfRef.tb_core_perf__DOT__A[0U][13U];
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
            = vlSelfRef.tb_core_perf__DOT__A[0U][14U];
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
            = vlSelfRef.tb_core_perf__DOT__A[0U][15U];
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
            = vlSelfRef.tb_core_perf__DOT__A[0U][16U];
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
            = vlSelfRef.tb_core_perf__DOT__A[0U][17U];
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
            = vlSelfRef.tb_core_perf__DOT__A[0U][18U];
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
            = vlSelfRef.tb_core_perf__DOT__A[0U][19U];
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
            = vlSelfRef.tb_core_perf__DOT__A[0U][20U];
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
            = vlSelfRef.tb_core_perf__DOT__A[0U][21U];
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
            = vlSelfRef.tb_core_perf__DOT__A[0U][22U];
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
            = vlSelfRef.tb_core_perf__DOT__A[0U][23U];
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
            = vlSelfRef.tb_core_perf__DOT__A[0U][24U];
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
            = vlSelfRef.tb_core_perf__DOT__A[0U][25U];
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
            = vlSelfRef.tb_core_perf__DOT__A[0U][26U];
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
            = vlSelfRef.tb_core_perf__DOT__A[0U][27U];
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
            = vlSelfRef.tb_core_perf__DOT__A[0U][28U];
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
            = vlSelfRef.tb_core_perf__DOT__A[0U][29U];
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
            = vlSelfRef.tb_core_perf__DOT__A[0U][30U];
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
            = vlSelfRef.tb_core_perf__DOT__A[0U][31U];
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
        vlSelfRef.tb_core_perf__DOT__got = (((0U == 
                                              (0x0000001fU 
                                               & VL_MULS_III(32, (IData)(0x00000020U), vlSelfRef.tb_core_perf__DOT__c)))
                                              ? 0U : 
                                             (vlSelfRef.tb_core_perf__DOT__c_out
                                              [(((IData)(0x0000001fU) 
                                                 + 
                                                 (0x00007fffU 
                                                  & VL_MULS_III(32, (IData)(0x00000020U), vlSelfRef.tb_core_perf__DOT__c))) 
                                                >> 5U)] 
                                              << ((IData)(0x00000020U) 
                                                  - 
                                                  (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(0x00000020U), vlSelfRef.tb_core_perf__DOT__c))))) 
                                            | (vlSelfRef.tb_core_perf__DOT__c_out
                                               [(0x000003ffU 
                                                 & (VL_MULS_III(32, (IData)(0x00000020U), vlSelfRef.tb_core_perf__DOT__c) 
                                                    >> 5U))] 
                                               >> (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(0x00000020U), vlSelfRef.tb_core_perf__DOT__c))));
        if (VL_UNLIKELY(((vlSelfRef.tb_core_perf__DOT__got 
                          != vlSelfRef.tb_core_perf__DOT__expected)))) {
            VL_WRITEF_NX("[%0t] %%Fatal: tb_core_perf.sv:137: Assertion failed in %m: Core GEMM mismatch C[0][%0d]: got=%0d expected=%0d\n",6, 'M',vlSymsp->name(),"tb_core_perf", 'T',-9
                         , '#',64,VL_TIME_UNITED_Q(1000)
                         , '~',32,vlSelfRef.tb_core_perf__DOT__c
                         , '~',32,vlSelfRef.tb_core_perf__DOT__got
                         , '~',32,vlSelfRef.tb_core_perf__DOT__expected);
            VL_STOP_MT("sim\\testbenches\\tb_core_perf.sv", 137, "", false);
        }
        vlSelfRef.tb_core_perf__DOT__c = ((IData)(1U) 
                                          + vlSelfRef.tb_core_perf__DOT__c);
    }
    vlSelfRef.tb_core_perf__DOT__r = 1U;
    vlSelfRef.tb_core_perf__DOT__c = 0U;
    while (VL_GTS_III(32, 0x00000020U, vlSelfRef.tb_core_perf__DOT__c)) {
        vlSelfRef.tb_core_perf__DOT__expected = 0U;
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[1U][0U];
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
            = vlSelfRef.tb_core_perf__DOT__A[1U][1U];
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
            = vlSelfRef.tb_core_perf__DOT__A[1U][2U];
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
            = vlSelfRef.tb_core_perf__DOT__A[1U][3U];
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
            = vlSelfRef.tb_core_perf__DOT__A[1U][4U];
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
            = vlSelfRef.tb_core_perf__DOT__A[1U][5U];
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
            = vlSelfRef.tb_core_perf__DOT__A[1U][6U];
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
            = vlSelfRef.tb_core_perf__DOT__A[1U][7U];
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
            = vlSelfRef.tb_core_perf__DOT__A[1U][8U];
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
            = vlSelfRef.tb_core_perf__DOT__A[1U][9U];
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
            = vlSelfRef.tb_core_perf__DOT__A[1U][10U];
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
            = vlSelfRef.tb_core_perf__DOT__A[1U][11U];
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
            = vlSelfRef.tb_core_perf__DOT__A[1U][12U];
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
            = vlSelfRef.tb_core_perf__DOT__A[1U][13U];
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
            = vlSelfRef.tb_core_perf__DOT__A[1U][14U];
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
            = vlSelfRef.tb_core_perf__DOT__A[1U][15U];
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
            = vlSelfRef.tb_core_perf__DOT__A[1U][16U];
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
            = vlSelfRef.tb_core_perf__DOT__A[1U][17U];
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
            = vlSelfRef.tb_core_perf__DOT__A[1U][18U];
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
            = vlSelfRef.tb_core_perf__DOT__A[1U][19U];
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
            = vlSelfRef.tb_core_perf__DOT__A[1U][20U];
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
            = vlSelfRef.tb_core_perf__DOT__A[1U][21U];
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
            = vlSelfRef.tb_core_perf__DOT__A[1U][22U];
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
            = vlSelfRef.tb_core_perf__DOT__A[1U][23U];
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
            = vlSelfRef.tb_core_perf__DOT__A[1U][24U];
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
            = vlSelfRef.tb_core_perf__DOT__A[1U][25U];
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
            = vlSelfRef.tb_core_perf__DOT__A[1U][26U];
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
            = vlSelfRef.tb_core_perf__DOT__A[1U][27U];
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
            = vlSelfRef.tb_core_perf__DOT__A[1U][28U];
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
            = vlSelfRef.tb_core_perf__DOT__A[1U][29U];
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
            = vlSelfRef.tb_core_perf__DOT__A[1U][30U];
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
            = vlSelfRef.tb_core_perf__DOT__A[1U][31U];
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
                                                        ((IData)(0x00000020U) 
                                                         + vlSelfRef.tb_core_perf__DOT__c)));
        vlSelfRef.tb_core_perf__DOT__got = (((0U == 
                                              (0x0000001fU 
                                               & VL_MULS_III(32, (IData)(0x00000020U), 
                                                             ((IData)(0x00000020U) 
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
                                                                 ((IData)(0x00000020U) 
                                                                  + vlSelfRef.tb_core_perf__DOT__c)))))) 
                                            | (vlSelfRef.tb_core_perf__DOT__c_out
                                               [(__VExpandSel_Lsb_1 
                                                 >> 5U)] 
                                               >> (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(0x00000020U), 
                                                                 ((IData)(0x00000020U) 
                                                                  + vlSelfRef.tb_core_perf__DOT__c)))));
        if (VL_UNLIKELY(((vlSelfRef.tb_core_perf__DOT__got 
                          != vlSelfRef.tb_core_perf__DOT__expected)))) {
            VL_WRITEF_NX("[%0t] %%Fatal: tb_core_perf.sv:137: Assertion failed in %m: Core GEMM mismatch C[1][%0d]: got=%0d expected=%0d\n",6, 'M',vlSymsp->name(),"tb_core_perf", 'T',-9
                         , '#',64,VL_TIME_UNITED_Q(1000)
                         , '~',32,vlSelfRef.tb_core_perf__DOT__c
                         , '~',32,vlSelfRef.tb_core_perf__DOT__got
                         , '~',32,vlSelfRef.tb_core_perf__DOT__expected);
            VL_STOP_MT("sim\\testbenches\\tb_core_perf.sv", 137, "", false);
        }
        vlSelfRef.tb_core_perf__DOT__c = ((IData)(1U) 
                                          + vlSelfRef.tb_core_perf__DOT__c);
    }
    vlSelfRef.tb_core_perf__DOT__r = 2U;
    vlSelfRef.tb_core_perf__DOT__c = 0U;
    while (VL_GTS_III(32, 0x00000020U, vlSelfRef.tb_core_perf__DOT__c)) {
        vlSelfRef.tb_core_perf__DOT__expected = 0U;
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[2U][0U];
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
            = vlSelfRef.tb_core_perf__DOT__A[2U][1U];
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
            = vlSelfRef.tb_core_perf__DOT__A[2U][2U];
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
            = vlSelfRef.tb_core_perf__DOT__A[2U][3U];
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
            = vlSelfRef.tb_core_perf__DOT__A[2U][4U];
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
            = vlSelfRef.tb_core_perf__DOT__A[2U][5U];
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
            = vlSelfRef.tb_core_perf__DOT__A[2U][6U];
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
            = vlSelfRef.tb_core_perf__DOT__A[2U][7U];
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
            = vlSelfRef.tb_core_perf__DOT__A[2U][8U];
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
            = vlSelfRef.tb_core_perf__DOT__A[2U][9U];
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
            = vlSelfRef.tb_core_perf__DOT__A[2U][10U];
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
            = vlSelfRef.tb_core_perf__DOT__A[2U][11U];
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
            = vlSelfRef.tb_core_perf__DOT__A[2U][12U];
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
            = vlSelfRef.tb_core_perf__DOT__A[2U][13U];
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
            = vlSelfRef.tb_core_perf__DOT__A[2U][14U];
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
            = vlSelfRef.tb_core_perf__DOT__A[2U][15U];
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
            = vlSelfRef.tb_core_perf__DOT__A[2U][16U];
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
            = vlSelfRef.tb_core_perf__DOT__A[2U][17U];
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
            = vlSelfRef.tb_core_perf__DOT__A[2U][18U];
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
            = vlSelfRef.tb_core_perf__DOT__A[2U][19U];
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
            = vlSelfRef.tb_core_perf__DOT__A[2U][20U];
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
            = vlSelfRef.tb_core_perf__DOT__A[2U][21U];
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
            = vlSelfRef.tb_core_perf__DOT__A[2U][22U];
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
            = vlSelfRef.tb_core_perf__DOT__A[2U][23U];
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
            = vlSelfRef.tb_core_perf__DOT__A[2U][24U];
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
            = vlSelfRef.tb_core_perf__DOT__A[2U][25U];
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
            = vlSelfRef.tb_core_perf__DOT__A[2U][26U];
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
            = vlSelfRef.tb_core_perf__DOT__A[2U][27U];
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
            = vlSelfRef.tb_core_perf__DOT__A[2U][28U];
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
            = vlSelfRef.tb_core_perf__DOT__A[2U][29U];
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
            = vlSelfRef.tb_core_perf__DOT__A[2U][30U];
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
            = vlSelfRef.tb_core_perf__DOT__A[2U][31U];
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
                                                        ((IData)(0x00000040U) 
                                                         + vlSelfRef.tb_core_perf__DOT__c)));
        vlSelfRef.tb_core_perf__DOT__got = (((0U == 
                                              (0x0000001fU 
                                               & VL_MULS_III(32, (IData)(0x00000020U), 
                                                             ((IData)(0x00000040U) 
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
                                                                 ((IData)(0x00000040U) 
                                                                  + vlSelfRef.tb_core_perf__DOT__c)))))) 
                                            | (vlSelfRef.tb_core_perf__DOT__c_out
                                               [(__VExpandSel_Lsb_2 
                                                 >> 5U)] 
                                               >> (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(0x00000020U), 
                                                                 ((IData)(0x00000040U) 
                                                                  + vlSelfRef.tb_core_perf__DOT__c)))));
        if (VL_UNLIKELY(((vlSelfRef.tb_core_perf__DOT__got 
                          != vlSelfRef.tb_core_perf__DOT__expected)))) {
            VL_WRITEF_NX("[%0t] %%Fatal: tb_core_perf.sv:137: Assertion failed in %m: Core GEMM mismatch C[2][%0d]: got=%0d expected=%0d\n",6, 'M',vlSymsp->name(),"tb_core_perf", 'T',-9
                         , '#',64,VL_TIME_UNITED_Q(1000)
                         , '~',32,vlSelfRef.tb_core_perf__DOT__c
                         , '~',32,vlSelfRef.tb_core_perf__DOT__got
                         , '~',32,vlSelfRef.tb_core_perf__DOT__expected);
            VL_STOP_MT("sim\\testbenches\\tb_core_perf.sv", 137, "", false);
        }
        vlSelfRef.tb_core_perf__DOT__c = ((IData)(1U) 
                                          + vlSelfRef.tb_core_perf__DOT__c);
    }
    vlSelfRef.tb_core_perf__DOT__r = 3U;
    vlSelfRef.tb_core_perf__DOT__c = 0U;
    while (VL_GTS_III(32, 0x00000020U, vlSelfRef.tb_core_perf__DOT__c)) {
        vlSelfRef.tb_core_perf__DOT__expected = 0U;
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[3U][0U];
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
            = vlSelfRef.tb_core_perf__DOT__A[3U][1U];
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
            = vlSelfRef.tb_core_perf__DOT__A[3U][2U];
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
            = vlSelfRef.tb_core_perf__DOT__A[3U][3U];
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
            = vlSelfRef.tb_core_perf__DOT__A[3U][4U];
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
            = vlSelfRef.tb_core_perf__DOT__A[3U][5U];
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
            = vlSelfRef.tb_core_perf__DOT__A[3U][6U];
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
            = vlSelfRef.tb_core_perf__DOT__A[3U][7U];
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
            = vlSelfRef.tb_core_perf__DOT__A[3U][8U];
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
            = vlSelfRef.tb_core_perf__DOT__A[3U][9U];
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
            = vlSelfRef.tb_core_perf__DOT__A[3U][10U];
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
            = vlSelfRef.tb_core_perf__DOT__A[3U][11U];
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
            = vlSelfRef.tb_core_perf__DOT__A[3U][12U];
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
            = vlSelfRef.tb_core_perf__DOT__A[3U][13U];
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
            = vlSelfRef.tb_core_perf__DOT__A[3U][14U];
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
            = vlSelfRef.tb_core_perf__DOT__A[3U][15U];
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
            = vlSelfRef.tb_core_perf__DOT__A[3U][16U];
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
            = vlSelfRef.tb_core_perf__DOT__A[3U][17U];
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
            = vlSelfRef.tb_core_perf__DOT__A[3U][18U];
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
            = vlSelfRef.tb_core_perf__DOT__A[3U][19U];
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
            = vlSelfRef.tb_core_perf__DOT__A[3U][20U];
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
            = vlSelfRef.tb_core_perf__DOT__A[3U][21U];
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
            = vlSelfRef.tb_core_perf__DOT__A[3U][22U];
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
            = vlSelfRef.tb_core_perf__DOT__A[3U][23U];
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
            = vlSelfRef.tb_core_perf__DOT__A[3U][24U];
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
            = vlSelfRef.tb_core_perf__DOT__A[3U][25U];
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
            = vlSelfRef.tb_core_perf__DOT__A[3U][26U];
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
            = vlSelfRef.tb_core_perf__DOT__A[3U][27U];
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
            = vlSelfRef.tb_core_perf__DOT__A[3U][28U];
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
            = vlSelfRef.tb_core_perf__DOT__A[3U][29U];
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
            = vlSelfRef.tb_core_perf__DOT__A[3U][30U];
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
            = vlSelfRef.tb_core_perf__DOT__A[3U][31U];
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
                                                        ((IData)(0x00000060U) 
                                                         + vlSelfRef.tb_core_perf__DOT__c)));
        vlSelfRef.tb_core_perf__DOT__got = (((0U == 
                                              (0x0000001fU 
                                               & VL_MULS_III(32, (IData)(0x00000020U), 
                                                             ((IData)(0x00000060U) 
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
                                                                 ((IData)(0x00000060U) 
                                                                  + vlSelfRef.tb_core_perf__DOT__c)))))) 
                                            | (vlSelfRef.tb_core_perf__DOT__c_out
                                               [(__VExpandSel_Lsb_3 
                                                 >> 5U)] 
                                               >> (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(0x00000020U), 
                                                                 ((IData)(0x00000060U) 
                                                                  + vlSelfRef.tb_core_perf__DOT__c)))));
        if (VL_UNLIKELY(((vlSelfRef.tb_core_perf__DOT__got 
                          != vlSelfRef.tb_core_perf__DOT__expected)))) {
            VL_WRITEF_NX("[%0t] %%Fatal: tb_core_perf.sv:137: Assertion failed in %m: Core GEMM mismatch C[3][%0d]: got=%0d expected=%0d\n",6, 'M',vlSymsp->name(),"tb_core_perf", 'T',-9
                         , '#',64,VL_TIME_UNITED_Q(1000)
                         , '~',32,vlSelfRef.tb_core_perf__DOT__c
                         , '~',32,vlSelfRef.tb_core_perf__DOT__got
                         , '~',32,vlSelfRef.tb_core_perf__DOT__expected);
            VL_STOP_MT("sim\\testbenches\\tb_core_perf.sv", 137, "", false);
        }
        vlSelfRef.tb_core_perf__DOT__c = ((IData)(1U) 
                                          + vlSelfRef.tb_core_perf__DOT__c);
    }
    vlSelfRef.tb_core_perf__DOT__r = 4U;
    vlSelfRef.tb_core_perf__DOT__c = 0U;
    while (VL_GTS_III(32, 0x00000020U, vlSelfRef.tb_core_perf__DOT__c)) {
        vlSelfRef.tb_core_perf__DOT__expected = 0U;
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[4U][0U];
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
            = vlSelfRef.tb_core_perf__DOT__A[4U][1U];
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
            = vlSelfRef.tb_core_perf__DOT__A[4U][2U];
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
            = vlSelfRef.tb_core_perf__DOT__A[4U][3U];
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
            = vlSelfRef.tb_core_perf__DOT__A[4U][4U];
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
            = vlSelfRef.tb_core_perf__DOT__A[4U][5U];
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
            = vlSelfRef.tb_core_perf__DOT__A[4U][6U];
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
            = vlSelfRef.tb_core_perf__DOT__A[4U][7U];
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
            = vlSelfRef.tb_core_perf__DOT__A[4U][8U];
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
            = vlSelfRef.tb_core_perf__DOT__A[4U][9U];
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
            = vlSelfRef.tb_core_perf__DOT__A[4U][10U];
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
            = vlSelfRef.tb_core_perf__DOT__A[4U][11U];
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
            = vlSelfRef.tb_core_perf__DOT__A[4U][12U];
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
            = vlSelfRef.tb_core_perf__DOT__A[4U][13U];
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
            = vlSelfRef.tb_core_perf__DOT__A[4U][14U];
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
            = vlSelfRef.tb_core_perf__DOT__A[4U][15U];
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
            = vlSelfRef.tb_core_perf__DOT__A[4U][16U];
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
            = vlSelfRef.tb_core_perf__DOT__A[4U][17U];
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
            = vlSelfRef.tb_core_perf__DOT__A[4U][18U];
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
            = vlSelfRef.tb_core_perf__DOT__A[4U][19U];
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
            = vlSelfRef.tb_core_perf__DOT__A[4U][20U];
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
            = vlSelfRef.tb_core_perf__DOT__A[4U][21U];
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
            = vlSelfRef.tb_core_perf__DOT__A[4U][22U];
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
            = vlSelfRef.tb_core_perf__DOT__A[4U][23U];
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
            = vlSelfRef.tb_core_perf__DOT__A[4U][24U];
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
            = vlSelfRef.tb_core_perf__DOT__A[4U][25U];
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
            = vlSelfRef.tb_core_perf__DOT__A[4U][26U];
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
            = vlSelfRef.tb_core_perf__DOT__A[4U][27U];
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
            = vlSelfRef.tb_core_perf__DOT__A[4U][28U];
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
            = vlSelfRef.tb_core_perf__DOT__A[4U][29U];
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
            = vlSelfRef.tb_core_perf__DOT__A[4U][30U];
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
            = vlSelfRef.tb_core_perf__DOT__A[4U][31U];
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
                                                        ((IData)(0x00000080U) 
                                                         + vlSelfRef.tb_core_perf__DOT__c)));
        vlSelfRef.tb_core_perf__DOT__got = (((0U == 
                                              (0x0000001fU 
                                               & VL_MULS_III(32, (IData)(0x00000020U), 
                                                             ((IData)(0x00000080U) 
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
                                                                 ((IData)(0x00000080U) 
                                                                  + vlSelfRef.tb_core_perf__DOT__c)))))) 
                                            | (vlSelfRef.tb_core_perf__DOT__c_out
                                               [(__VExpandSel_Lsb_4 
                                                 >> 5U)] 
                                               >> (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(0x00000020U), 
                                                                 ((IData)(0x00000080U) 
                                                                  + vlSelfRef.tb_core_perf__DOT__c)))));
        if (VL_UNLIKELY(((vlSelfRef.tb_core_perf__DOT__got 
                          != vlSelfRef.tb_core_perf__DOT__expected)))) {
            VL_WRITEF_NX("[%0t] %%Fatal: tb_core_perf.sv:137: Assertion failed in %m: Core GEMM mismatch C[4][%0d]: got=%0d expected=%0d\n",6, 'M',vlSymsp->name(),"tb_core_perf", 'T',-9
                         , '#',64,VL_TIME_UNITED_Q(1000)
                         , '~',32,vlSelfRef.tb_core_perf__DOT__c
                         , '~',32,vlSelfRef.tb_core_perf__DOT__got
                         , '~',32,vlSelfRef.tb_core_perf__DOT__expected);
            VL_STOP_MT("sim\\testbenches\\tb_core_perf.sv", 137, "", false);
        }
        vlSelfRef.tb_core_perf__DOT__c = ((IData)(1U) 
                                          + vlSelfRef.tb_core_perf__DOT__c);
    }
    vlSelfRef.tb_core_perf__DOT__r = 5U;
    vlSelfRef.tb_core_perf__DOT__c = 0U;
    while (VL_GTS_III(32, 0x00000020U, vlSelfRef.tb_core_perf__DOT__c)) {
        vlSelfRef.tb_core_perf__DOT__expected = 0U;
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[5U][0U];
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
            = vlSelfRef.tb_core_perf__DOT__A[5U][1U];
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
            = vlSelfRef.tb_core_perf__DOT__A[5U][2U];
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
            = vlSelfRef.tb_core_perf__DOT__A[5U][3U];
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
            = vlSelfRef.tb_core_perf__DOT__A[5U][4U];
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
            = vlSelfRef.tb_core_perf__DOT__A[5U][5U];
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
            = vlSelfRef.tb_core_perf__DOT__A[5U][6U];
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
            = vlSelfRef.tb_core_perf__DOT__A[5U][7U];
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
            = vlSelfRef.tb_core_perf__DOT__A[5U][8U];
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
            = vlSelfRef.tb_core_perf__DOT__A[5U][9U];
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
            = vlSelfRef.tb_core_perf__DOT__A[5U][10U];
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
            = vlSelfRef.tb_core_perf__DOT__A[5U][11U];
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
            = vlSelfRef.tb_core_perf__DOT__A[5U][12U];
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
            = vlSelfRef.tb_core_perf__DOT__A[5U][13U];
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
            = vlSelfRef.tb_core_perf__DOT__A[5U][14U];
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
            = vlSelfRef.tb_core_perf__DOT__A[5U][15U];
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
            = vlSelfRef.tb_core_perf__DOT__A[5U][16U];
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
            = vlSelfRef.tb_core_perf__DOT__A[5U][17U];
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
            = vlSelfRef.tb_core_perf__DOT__A[5U][18U];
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
            = vlSelfRef.tb_core_perf__DOT__A[5U][19U];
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
            = vlSelfRef.tb_core_perf__DOT__A[5U][20U];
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
            = vlSelfRef.tb_core_perf__DOT__A[5U][21U];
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
            = vlSelfRef.tb_core_perf__DOT__A[5U][22U];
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
            = vlSelfRef.tb_core_perf__DOT__A[5U][23U];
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
            = vlSelfRef.tb_core_perf__DOT__A[5U][24U];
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
            = vlSelfRef.tb_core_perf__DOT__A[5U][25U];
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
            = vlSelfRef.tb_core_perf__DOT__A[5U][26U];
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
            = vlSelfRef.tb_core_perf__DOT__A[5U][27U];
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
            = vlSelfRef.tb_core_perf__DOT__A[5U][28U];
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
            = vlSelfRef.tb_core_perf__DOT__A[5U][29U];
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
            = vlSelfRef.tb_core_perf__DOT__A[5U][30U];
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
            = vlSelfRef.tb_core_perf__DOT__A[5U][31U];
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
                                                        ((IData)(0x000000a0U) 
                                                         + vlSelfRef.tb_core_perf__DOT__c)));
        vlSelfRef.tb_core_perf__DOT__got = (((0U == 
                                              (0x0000001fU 
                                               & VL_MULS_III(32, (IData)(0x00000020U), 
                                                             ((IData)(0x000000a0U) 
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
                                                                 ((IData)(0x000000a0U) 
                                                                  + vlSelfRef.tb_core_perf__DOT__c)))))) 
                                            | (vlSelfRef.tb_core_perf__DOT__c_out
                                               [(__VExpandSel_Lsb_5 
                                                 >> 5U)] 
                                               >> (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(0x00000020U), 
                                                                 ((IData)(0x000000a0U) 
                                                                  + vlSelfRef.tb_core_perf__DOT__c)))));
        if (VL_UNLIKELY(((vlSelfRef.tb_core_perf__DOT__got 
                          != vlSelfRef.tb_core_perf__DOT__expected)))) {
            VL_WRITEF_NX("[%0t] %%Fatal: tb_core_perf.sv:137: Assertion failed in %m: Core GEMM mismatch C[5][%0d]: got=%0d expected=%0d\n",6, 'M',vlSymsp->name(),"tb_core_perf", 'T',-9
                         , '#',64,VL_TIME_UNITED_Q(1000)
                         , '~',32,vlSelfRef.tb_core_perf__DOT__c
                         , '~',32,vlSelfRef.tb_core_perf__DOT__got
                         , '~',32,vlSelfRef.tb_core_perf__DOT__expected);
            VL_STOP_MT("sim\\testbenches\\tb_core_perf.sv", 137, "", false);
        }
        vlSelfRef.tb_core_perf__DOT__c = ((IData)(1U) 
                                          + vlSelfRef.tb_core_perf__DOT__c);
    }
    vlSelfRef.tb_core_perf__DOT__r = 6U;
    vlSelfRef.tb_core_perf__DOT__c = 0U;
    while (VL_GTS_III(32, 0x00000020U, vlSelfRef.tb_core_perf__DOT__c)) {
        vlSelfRef.tb_core_perf__DOT__expected = 0U;
        vlSelfRef.__Vfunc_tb_core_perf__DOT__fp4_mag_q2__2__x 
            = vlSelfRef.tb_core_perf__DOT__A[6U][0U];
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
            = vlSelfRef.tb_core_perf__DOT__A[6U][1U];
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
            = vlSelfRef.tb_core_perf__DOT__A[6U][2U];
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
            = vlSelfRef.tb_core_perf__DOT__A[6U][3U];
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
            = vlSelfRef.tb_core_perf__DOT__A[6U][4U];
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
            = vlSelfRef.tb_core_perf__DOT__A[6U][5U];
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
            = vlSelfRef.tb_core_perf__DOT__A[6U][6U];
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
            = vlSelfRef.tb_core_perf__DOT__A[6U][7U];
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
            = vlSelfRef.tb_core_perf__DOT__A[6U][8U];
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
            = vlSelfRef.tb_core_perf__DOT__A[6U][9U];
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
            = vlSelfRef.tb_core_perf__DOT__A[6U][10U];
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
            = vlSelfRef.tb_core_perf__DOT__A[6U][11U];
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
            = vlSelfRef.tb_core_perf__DOT__A[6U][12U];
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
            = vlSelfRef.tb_core_perf__DOT__A[6U][13U];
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
            = vlSelfRef.tb_core_perf__DOT__A[6U][14U];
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
            = vlSelfRef.tb_core_perf__DOT__A[6U][15U];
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
            = vlSelfRef.tb_core_perf__DOT__A[6U][16U];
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
            = vlSelfRef.tb_core_perf__DOT__A[6U][17U];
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
            = vlSelfRef.tb_core_perf__DOT__A[6U][18U];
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
            = vlSelfRef.tb_core_perf__DOT__A[6U][19U];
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
            = vlSelfRef.tb_core_perf__DOT__A[6U][20U];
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
            = vlSelfRef.tb_core_perf__DOT__A[6U][21U];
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
            = vlSelfRef.tb_core_perf__DOT__A[6U][22U];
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
            = vlSelfRef.tb_core_perf__DOT__A[6U][23U];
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
            = vlSelfRef.tb_core_perf__DOT__A[6U][24U];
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
            = vlSelfRef.tb_core_perf__DOT__A[6U][25U];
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
            = vlSelfRef.tb_core_perf__DOT__A[6U][26U];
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
            = vlSelfRef.tb_core_perf__DOT__A[6U][27U];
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
            = vlSelfRef.tb_core_perf__DOT__A[6U][28U];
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
            = vlSelfRef.tb_core_perf__DOT__A[6U][29U];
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
            = vlSelfRef.tb_core_perf__DOT__A[6U][30U];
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
            = vlSelfRef.tb_core_perf__DOT__A[6U][31U];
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
                                                        ((IData)(0x000000c0U) 
                                                         + vlSelfRef.tb_core_perf__DOT__c)));
        vlSelfRef.tb_core_perf__DOT__got = (((0U == 
                                              (0x0000001fU 
                                               & VL_MULS_III(32, (IData)(0x00000020U), 
                                                             ((IData)(0x000000c0U) 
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
                                                                 ((IData)(0x000000c0U) 
                                                                  + vlSelfRef.tb_core_perf__DOT__c)))))) 
                                            | (vlSelfRef.tb_core_perf__DOT__c_out
                                               [(__VExpandSel_Lsb_6 
                                                 >> 5U)] 
                                               >> (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(0x00000020U), 
                                                                 ((IData)(0x000000c0U) 
                                                                  + vlSelfRef.tb_core_perf__DOT__c)))));
        if (VL_UNLIKELY(((vlSelfRef.tb_core_perf__DOT__got 
                          != vlSelfRef.tb_core_perf__DOT__expected)))) {
            VL_WRITEF_NX("[%0t] %%Fatal: tb_core_perf.sv:137: Assertion failed in %m: Core GEMM mismatch C[6][%0d]: got=%0d expected=%0d\n",6, 'M',vlSymsp->name(),"tb_core_perf", 'T',-9
                         , '#',64,VL_TIME_UNITED_Q(1000)
                         , '~',32,vlSelfRef.tb_core_perf__DOT__c
                         , '~',32,vlSelfRef.tb_core_perf__DOT__got
                         , '~',32,vlSelfRef.tb_core_perf__DOT__expected);
            VL_STOP_MT("sim\\testbenches\\tb_core_perf.sv", 137, "", false);
        }
        vlSelfRef.tb_core_perf__DOT__c = ((IData)(1U) 
                                          + vlSelfRef.tb_core_perf__DOT__c);
    }
    vlSelfRef.tb_core_perf__DOT__r = 7U;
    vlSelfRef.tb_core_perf__DOT__c = 0U;
    co_return;
}
