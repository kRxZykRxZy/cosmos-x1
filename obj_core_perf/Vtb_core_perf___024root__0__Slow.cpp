// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_core_perf.h for the primary calling header

#include "Vtb_core_perf__pch.h"

void Vtb_core_perf___024root___timing_ready(Vtb_core_perf___024root* vlSelf);

VL_ATTR_COLD void Vtb_core_perf___024root___eval_static(Vtb_core_perf___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core_perf___024root___eval_static\n"); );
    Vtb_core_perf__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    {
        // Inlined CFunc: _eval_static__TOP
        vlSelfRef.tb_core_perf__DOT__clk = 0U;
        vlSelfRef.tb_core_perf__DOT__rst_n = 0U;
        vlSelfRef.tb_core_perf__DOT__start_i = 0U;
        vlSelfRef.tb_core_perf__DOT__clear_acc_i = 0U;
        vlSelfRef.tb_core_perf__DOT__a_in[0U] = 0U;
        vlSelfRef.tb_core_perf__DOT__a_in[1U] = 0U;
        vlSelfRef.tb_core_perf__DOT__a_in[2U] = 0U;
        vlSelfRef.tb_core_perf__DOT__a_in[3U] = 0U;
        vlSelfRef.tb_core_perf__DOT__b_in[0U] = 0U;
        vlSelfRef.tb_core_perf__DOT__b_in[1U] = 0U;
        vlSelfRef.tb_core_perf__DOT__b_in[2U] = 0U;
        vlSelfRef.tb_core_perf__DOT__b_in[3U] = 0U;
    }
    vlSelfRef.__Vtrigprevexpr___TOP__tb_core_perf__DOT__clk__0 = 0U;
    Vtb_core_perf___024root___timing_ready(vlSelf);
    do {
        vlSelfRef.__VactTriggeredAcc[vlSelfRef.__Vi] 
            = vlSelfRef.__VactTriggered[vlSelfRef.__Vi];
        vlSelfRef.__Vi = ((IData)(1U) + vlSelfRef.__Vi);
    } while ((0U >= vlSelfRef.__Vi));
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_core_perf___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vtb_core_perf___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in);
VL_ATTR_COLD void Vtb_core_perf___024root___stl_sequent__TOP__0(Vtb_core_perf___024root* vlSelf);

VL_ATTR_COLD bool Vtb_core_perf___024root___eval_stl(Vtb_core_perf___024root* vlSelf, CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core_perf___024root___eval_stl\n"); );
    Vtb_core_perf__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VstlExecute;
    // Body
    vlSelfRef.__VstlTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VstlTriggered[0U]) 
                                     | (IData)((IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_core_perf___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
    }
#endif
    __VstlExecute = Vtb_core_perf___024root___trigger_anySet__stl(vlSelfRef.__VstlTriggered);
    if (__VstlExecute) {
        {
            // Inlined CFunc: _eval_body__stl
            if ((1ULL & vlSelfRef.__VstlTriggered[0U])) {
                Vtb_core_perf___024root___stl_sequent__TOP__0(vlSelf);
            }
        }
    }
    return (__VstlExecute);
}

VL_ATTR_COLD void Vtb_core_perf___024root___eval_dump_triggers__stl(Vtb_core_perf___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core_perf___024root___eval_dump_triggers__stl\n"); );
    Vtb_core_perf__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vtb_core_perf___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
#endif
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_core_perf___024root___dump_triggers__ico(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_core_perf___024root___eval_dump_triggers__ico(Vtb_core_perf___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core_perf___024root___eval_dump_triggers__ico\n"); );
    Vtb_core_perf__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vtb_core_perf___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
#endif
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_core_perf___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_core_perf___024root___eval_dump_triggers__act(Vtb_core_perf___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core_perf___024root___eval_dump_triggers__act\n"); );
    Vtb_core_perf__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vtb_core_perf___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
#endif
}

VL_ATTR_COLD void Vtb_core_perf___024root___eval_dump_triggers__nba(Vtb_core_perf___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core_perf___024root___eval_dump_triggers__nba\n"); );
    Vtb_core_perf__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vtb_core_perf___024root___dump_triggers__act(vlSelfRef.__VnbaTriggered, "nba"s);
#endif
}

VL_ATTR_COLD void Vtb_core_perf___024root___eval_dump_triggers__obs(Vtb_core_perf___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core_perf___024root___eval_dump_triggers__obs\n"); );
    Vtb_core_perf__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vtb_core_perf___024root___eval_dump_triggers__react(Vtb_core_perf___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core_perf___024root___eval_dump_triggers__react\n"); );
    Vtb_core_perf__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vtb_core_perf___024root___eval_final(Vtb_core_perf___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core_perf___024root___eval_final\n"); );
    Vtb_core_perf__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_core_perf___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core_perf___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(Vtb_core_perf___024root___trigger_anySet__stl(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD bool Vtb_core_perf___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core_perf___024root___trigger_anySet__stl\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        if (in[n]) {
            return (1U);
        }
        n = ((IData)(1U) + n);
    } while ((1U > n));
    return (0U);
}

extern const VlWide<1024>/*32767:0*/ Vtb_core_perf__ConstPool__CONST_hbc03216d_0;

VL_ATTR_COLD void Vtb_core_perf___024root___stl_sequent__TOP__0(Vtb_core_perf___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core_perf___024root___stl_sequent__TOP__0\n"); );
    Vtb_core_perf__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    VL_ASSIGN_W(32768, vlSelfRef.tb_core_perf__DOT__c_out, Vtb_core_perf__ConstPool__CONST_hbc03216d_0);
    vlSelfRef.tb_core_perf__DOT__c_out[0U] = (IData)(
                                                     (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[0U][1U])) 
                                                       << 0x00000020U) 
                                                      | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[0U][0U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[1U] = (IData)(
                                                     ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[0U][1U])) 
                                                        << 0x00000020U) 
                                                       | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[0U][0U]))) 
                                                      >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[2U] = (IData)(
                                                     (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[0U][3U])) 
                                                       << 0x00000020U) 
                                                      | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[0U][2U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[3U] = (IData)(
                                                     ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[0U][3U])) 
                                                        << 0x00000020U) 
                                                       | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[0U][2U]))) 
                                                      >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[4U] = (IData)(
                                                     (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[0U][5U])) 
                                                       << 0x00000020U) 
                                                      | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[0U][4U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[5U] = (IData)(
                                                     ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[0U][5U])) 
                                                        << 0x00000020U) 
                                                       | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[0U][4U]))) 
                                                      >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[6U] = (IData)(
                                                     (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[0U][7U])) 
                                                       << 0x00000020U) 
                                                      | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[0U][6U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[7U] = (IData)(
                                                     ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[0U][7U])) 
                                                        << 0x00000020U) 
                                                       | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[0U][6U]))) 
                                                      >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[8U] = (IData)(
                                                     (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[0U][9U])) 
                                                       << 0x00000020U) 
                                                      | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[0U][8U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[9U] = (IData)(
                                                     ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[0U][9U])) 
                                                        << 0x00000020U) 
                                                       | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[0U][8U]))) 
                                                      >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[10U] = (IData)(
                                                      (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[0U][11U])) 
                                                        << 0x00000020U) 
                                                       | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[0U][10U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[11U] = (IData)(
                                                      ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[0U][11U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[0U][10U]))) 
                                                       >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[12U] = (IData)(
                                                      (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[0U][13U])) 
                                                        << 0x00000020U) 
                                                       | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[0U][12U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[13U] = (IData)(
                                                      ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[0U][13U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[0U][12U]))) 
                                                       >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[14U] = (IData)(
                                                      (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[0U][15U])) 
                                                        << 0x00000020U) 
                                                       | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[0U][14U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[15U] = (IData)(
                                                      ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[0U][15U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[0U][14U]))) 
                                                       >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[16U] = (IData)(
                                                      (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[0U][17U])) 
                                                        << 0x00000020U) 
                                                       | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[0U][16U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[17U] = (IData)(
                                                      ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[0U][17U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[0U][16U]))) 
                                                       >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[18U] = (IData)(
                                                      (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[0U][19U])) 
                                                        << 0x00000020U) 
                                                       | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[0U][18U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[19U] = (IData)(
                                                      ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[0U][19U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[0U][18U]))) 
                                                       >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[20U] = (IData)(
                                                      (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[0U][21U])) 
                                                        << 0x00000020U) 
                                                       | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[0U][20U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[21U] = (IData)(
                                                      ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[0U][21U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[0U][20U]))) 
                                                       >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[22U] = (IData)(
                                                      (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[0U][23U])) 
                                                        << 0x00000020U) 
                                                       | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[0U][22U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[23U] = (IData)(
                                                      ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[0U][23U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[0U][22U]))) 
                                                       >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[24U] = (IData)(
                                                      (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[0U][25U])) 
                                                        << 0x00000020U) 
                                                       | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[0U][24U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[25U] = (IData)(
                                                      ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[0U][25U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[0U][24U]))) 
                                                       >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[26U] = (IData)(
                                                      (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[0U][27U])) 
                                                        << 0x00000020U) 
                                                       | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[0U][26U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[27U] = (IData)(
                                                      ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[0U][27U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[0U][26U]))) 
                                                       >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[28U] = (IData)(
                                                      (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[0U][29U])) 
                                                        << 0x00000020U) 
                                                       | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[0U][28U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[29U] = (IData)(
                                                      ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[0U][29U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[0U][28U]))) 
                                                       >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[30U] = (IData)(
                                                      (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[0U][31U])) 
                                                        << 0x00000020U) 
                                                       | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[0U][30U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[31U] = (IData)(
                                                      ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[0U][31U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[0U][30U]))) 
                                                       >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[32U] = (IData)(
                                                      (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[1U][1U])) 
                                                        << 0x00000020U) 
                                                       | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[1U][0U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[33U] = (IData)(
                                                      ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[1U][1U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[1U][0U]))) 
                                                       >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[34U] = (IData)(
                                                      (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[1U][3U])) 
                                                        << 0x00000020U) 
                                                       | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[1U][2U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[35U] = (IData)(
                                                      ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[1U][3U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[1U][2U]))) 
                                                       >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[36U] = (IData)(
                                                      (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[1U][5U])) 
                                                        << 0x00000020U) 
                                                       | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[1U][4U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[37U] = (IData)(
                                                      ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[1U][5U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[1U][4U]))) 
                                                       >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[38U] = (IData)(
                                                      (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[1U][7U])) 
                                                        << 0x00000020U) 
                                                       | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[1U][6U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[39U] = (IData)(
                                                      ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[1U][7U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[1U][6U]))) 
                                                       >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[40U] = (IData)(
                                                      (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[1U][9U])) 
                                                        << 0x00000020U) 
                                                       | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[1U][8U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[41U] = (IData)(
                                                      ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[1U][9U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[1U][8U]))) 
                                                       >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[42U] = (IData)(
                                                      (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[1U][11U])) 
                                                        << 0x00000020U) 
                                                       | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[1U][10U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[43U] = (IData)(
                                                      ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[1U][11U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[1U][10U]))) 
                                                       >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[44U] = (IData)(
                                                      (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[1U][13U])) 
                                                        << 0x00000020U) 
                                                       | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[1U][12U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[45U] = (IData)(
                                                      ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[1U][13U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[1U][12U]))) 
                                                       >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[46U] = (IData)(
                                                      (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[1U][15U])) 
                                                        << 0x00000020U) 
                                                       | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[1U][14U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[47U] = (IData)(
                                                      ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[1U][15U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[1U][14U]))) 
                                                       >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[48U] = (IData)(
                                                      (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[1U][17U])) 
                                                        << 0x00000020U) 
                                                       | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[1U][16U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[49U] = (IData)(
                                                      ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[1U][17U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[1U][16U]))) 
                                                       >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[50U] = (IData)(
                                                      (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[1U][19U])) 
                                                        << 0x00000020U) 
                                                       | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[1U][18U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[51U] = (IData)(
                                                      ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[1U][19U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[1U][18U]))) 
                                                       >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[52U] = (IData)(
                                                      (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[1U][21U])) 
                                                        << 0x00000020U) 
                                                       | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[1U][20U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[53U] = (IData)(
                                                      ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[1U][21U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[1U][20U]))) 
                                                       >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[54U] = (IData)(
                                                      (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[1U][23U])) 
                                                        << 0x00000020U) 
                                                       | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[1U][22U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[55U] = (IData)(
                                                      ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[1U][23U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[1U][22U]))) 
                                                       >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[56U] = (IData)(
                                                      (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[1U][25U])) 
                                                        << 0x00000020U) 
                                                       | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[1U][24U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[57U] = (IData)(
                                                      ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[1U][25U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[1U][24U]))) 
                                                       >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[58U] = (IData)(
                                                      (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[1U][27U])) 
                                                        << 0x00000020U) 
                                                       | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[1U][26U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[59U] = (IData)(
                                                      ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[1U][27U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[1U][26U]))) 
                                                       >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[60U] = (IData)(
                                                      (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[1U][29U])) 
                                                        << 0x00000020U) 
                                                       | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[1U][28U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[61U] = (IData)(
                                                      ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[1U][29U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[1U][28U]))) 
                                                       >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[62U] = (IData)(
                                                      (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[1U][31U])) 
                                                        << 0x00000020U) 
                                                       | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[1U][30U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[63U] = (IData)(
                                                      ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[1U][31U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[1U][30U]))) 
                                                       >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[64U] = (IData)(
                                                      (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[2U][1U])) 
                                                        << 0x00000020U) 
                                                       | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[2U][0U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[65U] = (IData)(
                                                      ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[2U][1U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[2U][0U]))) 
                                                       >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[66U] = (IData)(
                                                      (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[2U][3U])) 
                                                        << 0x00000020U) 
                                                       | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[2U][2U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[67U] = (IData)(
                                                      ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[2U][3U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[2U][2U]))) 
                                                       >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[68U] = (IData)(
                                                      (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[2U][5U])) 
                                                        << 0x00000020U) 
                                                       | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[2U][4U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[69U] = (IData)(
                                                      ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[2U][5U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[2U][4U]))) 
                                                       >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[70U] = (IData)(
                                                      (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[2U][7U])) 
                                                        << 0x00000020U) 
                                                       | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[2U][6U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[71U] = (IData)(
                                                      ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[2U][7U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[2U][6U]))) 
                                                       >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[72U] = (IData)(
                                                      (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[2U][9U])) 
                                                        << 0x00000020U) 
                                                       | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[2U][8U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[73U] = (IData)(
                                                      ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[2U][9U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[2U][8U]))) 
                                                       >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[74U] = (IData)(
                                                      (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[2U][11U])) 
                                                        << 0x00000020U) 
                                                       | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[2U][10U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[75U] = (IData)(
                                                      ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[2U][11U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[2U][10U]))) 
                                                       >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[76U] = (IData)(
                                                      (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[2U][13U])) 
                                                        << 0x00000020U) 
                                                       | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[2U][12U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[77U] = (IData)(
                                                      ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[2U][13U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[2U][12U]))) 
                                                       >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[78U] = (IData)(
                                                      (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[2U][15U])) 
                                                        << 0x00000020U) 
                                                       | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[2U][14U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[79U] = (IData)(
                                                      ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[2U][15U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[2U][14U]))) 
                                                       >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[80U] = (IData)(
                                                      (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[2U][17U])) 
                                                        << 0x00000020U) 
                                                       | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[2U][16U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[81U] = (IData)(
                                                      ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[2U][17U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[2U][16U]))) 
                                                       >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[82U] = (IData)(
                                                      (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[2U][19U])) 
                                                        << 0x00000020U) 
                                                       | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[2U][18U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[83U] = (IData)(
                                                      ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[2U][19U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[2U][18U]))) 
                                                       >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[84U] = (IData)(
                                                      (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[2U][21U])) 
                                                        << 0x00000020U) 
                                                       | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[2U][20U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[85U] = (IData)(
                                                      ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[2U][21U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[2U][20U]))) 
                                                       >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[86U] = (IData)(
                                                      (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[2U][23U])) 
                                                        << 0x00000020U) 
                                                       | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[2U][22U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[87U] = (IData)(
                                                      ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[2U][23U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[2U][22U]))) 
                                                       >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[88U] = (IData)(
                                                      (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[2U][25U])) 
                                                        << 0x00000020U) 
                                                       | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[2U][24U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[89U] = (IData)(
                                                      ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[2U][25U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[2U][24U]))) 
                                                       >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[90U] = (IData)(
                                                      (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[2U][27U])) 
                                                        << 0x00000020U) 
                                                       | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[2U][26U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[91U] = (IData)(
                                                      ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[2U][27U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[2U][26U]))) 
                                                       >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[92U] = (IData)(
                                                      (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[2U][29U])) 
                                                        << 0x00000020U) 
                                                       | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[2U][28U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[93U] = (IData)(
                                                      ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[2U][29U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[2U][28U]))) 
                                                       >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[94U] = (IData)(
                                                      (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[2U][31U])) 
                                                        << 0x00000020U) 
                                                       | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[2U][30U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[95U] = (IData)(
                                                      ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[2U][31U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[2U][30U]))) 
                                                       >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[96U] = (IData)(
                                                      (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[3U][1U])) 
                                                        << 0x00000020U) 
                                                       | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[3U][0U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[97U] = (IData)(
                                                      ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[3U][1U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[3U][0U]))) 
                                                       >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[98U] = (IData)(
                                                      (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[3U][3U])) 
                                                        << 0x00000020U) 
                                                       | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[3U][2U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[99U] = (IData)(
                                                      ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[3U][3U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[3U][2U]))) 
                                                       >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[100U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[3U][5U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[3U][4U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[101U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[3U][5U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[3U][4U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[102U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[3U][7U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[3U][6U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[103U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[3U][7U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[3U][6U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[104U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[3U][9U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[3U][8U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[105U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[3U][9U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[3U][8U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[106U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[3U][11U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[3U][10U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[107U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[3U][11U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[3U][10U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[108U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[3U][13U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[3U][12U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[109U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[3U][13U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[3U][12U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[110U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[3U][15U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[3U][14U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[111U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[3U][15U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[3U][14U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[112U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[3U][17U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[3U][16U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[113U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[3U][17U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[3U][16U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[114U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[3U][19U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[3U][18U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[115U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[3U][19U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[3U][18U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[116U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[3U][21U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[3U][20U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[117U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[3U][21U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[3U][20U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[118U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[3U][23U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[3U][22U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[119U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[3U][23U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[3U][22U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[120U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[3U][25U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[3U][24U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[121U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[3U][25U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[3U][24U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[122U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[3U][27U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[3U][26U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[123U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[3U][27U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[3U][26U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[124U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[3U][29U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[3U][28U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[125U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[3U][29U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[3U][28U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[126U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[3U][31U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[3U][30U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[127U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[3U][31U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[3U][30U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[128U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[4U][1U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[4U][0U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[129U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[4U][1U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[4U][0U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[130U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[4U][3U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[4U][2U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[131U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[4U][3U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[4U][2U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[132U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[4U][5U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[4U][4U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[133U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[4U][5U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[4U][4U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[134U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[4U][7U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[4U][6U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[135U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[4U][7U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[4U][6U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[136U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[4U][9U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[4U][8U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[137U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[4U][9U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[4U][8U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[138U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[4U][11U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[4U][10U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[139U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[4U][11U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[4U][10U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[140U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[4U][13U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[4U][12U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[141U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[4U][13U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[4U][12U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[142U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[4U][15U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[4U][14U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[143U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[4U][15U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[4U][14U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[144U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[4U][17U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[4U][16U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[145U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[4U][17U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[4U][16U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[146U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[4U][19U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[4U][18U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[147U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[4U][19U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[4U][18U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[148U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[4U][21U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[4U][20U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[149U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[4U][21U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[4U][20U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[150U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[4U][23U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[4U][22U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[151U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[4U][23U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[4U][22U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[152U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[4U][25U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[4U][24U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[153U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[4U][25U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[4U][24U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[154U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[4U][27U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[4U][26U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[155U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[4U][27U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[4U][26U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[156U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[4U][29U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[4U][28U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[157U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[4U][29U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[4U][28U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[158U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[4U][31U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[4U][30U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[159U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[4U][31U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[4U][30U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[160U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[5U][1U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[5U][0U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[161U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[5U][1U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[5U][0U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[162U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[5U][3U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[5U][2U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[163U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[5U][3U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[5U][2U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[164U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[5U][5U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[5U][4U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[165U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[5U][5U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[5U][4U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[166U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[5U][7U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[5U][6U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[167U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[5U][7U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[5U][6U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[168U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[5U][9U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[5U][8U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[169U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[5U][9U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[5U][8U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[170U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[5U][11U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[5U][10U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[171U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[5U][11U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[5U][10U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[172U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[5U][13U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[5U][12U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[173U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[5U][13U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[5U][12U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[174U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[5U][15U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[5U][14U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[175U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[5U][15U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[5U][14U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[176U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[5U][17U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[5U][16U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[177U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[5U][17U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[5U][16U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[178U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[5U][19U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[5U][18U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[179U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[5U][19U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[5U][18U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[180U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[5U][21U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[5U][20U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[181U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[5U][21U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[5U][20U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[182U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[5U][23U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[5U][22U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[183U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[5U][23U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[5U][22U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[184U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[5U][25U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[5U][24U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[185U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[5U][25U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[5U][24U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[186U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[5U][27U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[5U][26U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[187U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[5U][27U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[5U][26U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[188U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[5U][29U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[5U][28U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[189U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[5U][29U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[5U][28U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[190U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[5U][31U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[5U][30U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[191U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[5U][31U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[5U][30U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[192U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[6U][1U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[6U][0U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[193U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[6U][1U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[6U][0U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[194U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[6U][3U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[6U][2U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[195U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[6U][3U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[6U][2U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[196U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[6U][5U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[6U][4U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[197U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[6U][5U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[6U][4U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[198U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[6U][7U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[6U][6U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[199U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[6U][7U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[6U][6U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[200U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[6U][9U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[6U][8U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[201U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[6U][9U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[6U][8U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[202U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[6U][11U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[6U][10U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[203U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[6U][11U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[6U][10U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[204U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[6U][13U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[6U][12U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[205U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[6U][13U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[6U][12U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[206U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[6U][15U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[6U][14U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[207U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[6U][15U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[6U][14U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[208U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[6U][17U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[6U][16U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[209U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[6U][17U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[6U][16U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[210U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[6U][19U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[6U][18U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[211U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[6U][19U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[6U][18U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[212U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[6U][21U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[6U][20U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[213U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[6U][21U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[6U][20U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[214U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[6U][23U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[6U][22U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[215U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[6U][23U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[6U][22U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[216U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[6U][25U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[6U][24U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[217U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[6U][25U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[6U][24U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[218U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[6U][27U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[6U][26U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[219U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[6U][27U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[6U][26U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[220U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[6U][29U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[6U][28U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[221U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[6U][29U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[6U][28U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[222U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[6U][31U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[6U][30U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[223U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[6U][31U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[6U][30U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[224U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[7U][1U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[7U][0U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[225U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[7U][1U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[7U][0U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[226U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[7U][3U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[7U][2U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[227U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[7U][3U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[7U][2U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[228U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[7U][5U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[7U][4U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[229U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[7U][5U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[7U][4U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[230U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[7U][7U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[7U][6U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[231U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[7U][7U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[7U][6U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[232U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[7U][9U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[7U][8U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[233U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[7U][9U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[7U][8U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[234U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[7U][11U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[7U][10U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[235U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[7U][11U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[7U][10U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[236U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[7U][13U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[7U][12U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[237U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[7U][13U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[7U][12U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[238U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[7U][15U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[7U][14U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[239U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[7U][15U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[7U][14U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[240U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[7U][17U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[7U][16U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[241U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[7U][17U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[7U][16U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[242U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[7U][19U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[7U][18U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[243U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[7U][19U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[7U][18U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[244U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[7U][21U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[7U][20U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[245U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[7U][21U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[7U][20U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[246U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[7U][23U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[7U][22U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[247U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[7U][23U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[7U][22U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[248U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[7U][25U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[7U][24U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[249U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[7U][25U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[7U][24U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[250U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[7U][27U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[7U][26U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[251U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[7U][27U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[7U][26U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[252U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[7U][29U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[7U][28U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[253U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[7U][29U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[7U][28U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[254U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[7U][31U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[7U][30U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[255U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[7U][31U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[7U][30U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[256U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[8U][1U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[8U][0U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[257U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[8U][1U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[8U][0U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[258U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[8U][3U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[8U][2U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[259U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[8U][3U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[8U][2U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[260U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[8U][5U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[8U][4U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[261U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[8U][5U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[8U][4U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[262U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[8U][7U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[8U][6U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[263U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[8U][7U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[8U][6U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[264U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[8U][9U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[8U][8U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[265U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[8U][9U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[8U][8U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[266U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[8U][11U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[8U][10U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[267U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[8U][11U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[8U][10U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[268U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[8U][13U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[8U][12U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[269U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[8U][13U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[8U][12U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[270U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[8U][15U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[8U][14U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[271U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[8U][15U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[8U][14U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[272U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[8U][17U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[8U][16U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[273U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[8U][17U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[8U][16U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[274U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[8U][19U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[8U][18U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[275U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[8U][19U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[8U][18U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[276U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[8U][21U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[8U][20U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[277U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[8U][21U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[8U][20U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[278U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[8U][23U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[8U][22U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[279U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[8U][23U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[8U][22U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[280U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[8U][25U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[8U][24U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[281U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[8U][25U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[8U][24U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[282U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[8U][27U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[8U][26U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[283U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[8U][27U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[8U][26U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[284U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[8U][29U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[8U][28U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[285U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[8U][29U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[8U][28U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[286U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[8U][31U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[8U][30U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[287U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[8U][31U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[8U][30U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[288U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[9U][1U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[9U][0U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[289U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[9U][1U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[9U][0U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[290U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[9U][3U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[9U][2U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[291U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[9U][3U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[9U][2U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[292U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[9U][5U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[9U][4U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[293U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[9U][5U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[9U][4U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[294U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[9U][7U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[9U][6U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[295U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[9U][7U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[9U][6U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[296U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[9U][9U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[9U][8U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[297U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[9U][9U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[9U][8U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[298U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[9U][11U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[9U][10U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[299U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[9U][11U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[9U][10U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[300U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[9U][13U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[9U][12U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[301U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[9U][13U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[9U][12U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[302U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[9U][15U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[9U][14U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[303U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[9U][15U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[9U][14U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[304U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[9U][17U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[9U][16U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[305U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[9U][17U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[9U][16U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[306U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[9U][19U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[9U][18U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[307U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[9U][19U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[9U][18U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[308U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[9U][21U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[9U][20U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[309U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[9U][21U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[9U][20U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[310U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[9U][23U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[9U][22U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[311U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[9U][23U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[9U][22U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[312U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[9U][25U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[9U][24U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[313U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[9U][25U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[9U][24U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[314U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[9U][27U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[9U][26U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[315U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[9U][27U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[9U][26U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[316U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[9U][29U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[9U][28U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[317U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[9U][29U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[9U][28U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[318U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[9U][31U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[9U][30U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[319U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[9U][31U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[9U][30U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[320U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[10U][1U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[10U][0U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[321U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[10U][1U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[10U][0U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[322U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[10U][3U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[10U][2U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[323U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[10U][3U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[10U][2U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[324U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[10U][5U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[10U][4U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[325U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[10U][5U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[10U][4U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[326U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[10U][7U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[10U][6U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[327U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[10U][7U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[10U][6U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[328U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[10U][9U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[10U][8U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[329U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[10U][9U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[10U][8U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[330U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[10U][11U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[10U][10U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[331U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[10U][11U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[10U][10U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[332U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[10U][13U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[10U][12U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[333U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[10U][13U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[10U][12U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[334U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[10U][15U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[10U][14U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[335U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[10U][15U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[10U][14U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[336U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[10U][17U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[10U][16U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[337U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[10U][17U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[10U][16U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[338U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[10U][19U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[10U][18U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[339U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[10U][19U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[10U][18U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[340U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[10U][21U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[10U][20U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[341U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[10U][21U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[10U][20U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[342U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[10U][23U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[10U][22U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[343U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[10U][23U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[10U][22U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[344U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[10U][25U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[10U][24U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[345U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[10U][25U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[10U][24U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[346U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[10U][27U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[10U][26U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[347U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[10U][27U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[10U][26U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[348U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[10U][29U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[10U][28U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[349U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[10U][29U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[10U][28U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[350U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[10U][31U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[10U][30U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[351U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[10U][31U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[10U][30U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[352U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[11U][1U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[11U][0U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[353U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[11U][1U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[11U][0U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[354U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[11U][3U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[11U][2U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[355U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[11U][3U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[11U][2U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[356U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[11U][5U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[11U][4U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[357U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[11U][5U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[11U][4U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[358U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[11U][7U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[11U][6U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[359U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[11U][7U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[11U][6U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[360U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[11U][9U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[11U][8U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[361U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[11U][9U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[11U][8U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[362U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[11U][11U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[11U][10U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[363U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[11U][11U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[11U][10U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[364U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[11U][13U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[11U][12U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[365U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[11U][13U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[11U][12U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[366U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[11U][15U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[11U][14U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[367U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[11U][15U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[11U][14U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[368U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[11U][17U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[11U][16U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[369U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[11U][17U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[11U][16U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[370U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[11U][19U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[11U][18U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[371U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[11U][19U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[11U][18U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[372U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[11U][21U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[11U][20U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[373U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[11U][21U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[11U][20U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[374U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[11U][23U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[11U][22U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[375U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[11U][23U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[11U][22U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[376U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[11U][25U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[11U][24U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[377U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[11U][25U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[11U][24U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[378U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[11U][27U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[11U][26U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[379U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[11U][27U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[11U][26U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[380U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[11U][29U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[11U][28U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[381U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[11U][29U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[11U][28U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[382U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[11U][31U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[11U][30U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[383U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[11U][31U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[11U][30U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[384U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[12U][1U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[12U][0U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[385U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[12U][1U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[12U][0U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[386U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[12U][3U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[12U][2U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[387U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[12U][3U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[12U][2U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[388U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[12U][5U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[12U][4U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[389U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[12U][5U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[12U][4U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[390U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[12U][7U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[12U][6U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[391U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[12U][7U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[12U][6U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[392U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[12U][9U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[12U][8U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[393U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[12U][9U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[12U][8U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[394U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[12U][11U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[12U][10U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[395U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[12U][11U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[12U][10U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[396U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[12U][13U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[12U][12U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[397U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[12U][13U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[12U][12U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[398U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[12U][15U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[12U][14U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[399U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[12U][15U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[12U][14U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[400U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[12U][17U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[12U][16U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[401U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[12U][17U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[12U][16U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[402U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[12U][19U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[12U][18U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[403U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[12U][19U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[12U][18U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[404U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[12U][21U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[12U][20U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[405U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[12U][21U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[12U][20U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[406U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[12U][23U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[12U][22U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[407U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[12U][23U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[12U][22U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[408U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[12U][25U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[12U][24U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[409U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[12U][25U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[12U][24U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[410U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[12U][27U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[12U][26U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[411U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[12U][27U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[12U][26U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[412U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[12U][29U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[12U][28U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[413U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[12U][29U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[12U][28U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[414U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[12U][31U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[12U][30U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[415U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[12U][31U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[12U][30U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[416U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[13U][1U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[13U][0U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[417U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[13U][1U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[13U][0U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[418U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[13U][3U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[13U][2U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[419U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[13U][3U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[13U][2U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[420U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[13U][5U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[13U][4U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[421U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[13U][5U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[13U][4U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[422U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[13U][7U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[13U][6U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[423U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[13U][7U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[13U][6U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[424U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[13U][9U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[13U][8U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[425U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[13U][9U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[13U][8U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[426U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[13U][11U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[13U][10U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[427U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[13U][11U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[13U][10U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[428U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[13U][13U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[13U][12U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[429U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[13U][13U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[13U][12U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[430U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[13U][15U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[13U][14U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[431U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[13U][15U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[13U][14U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[432U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[13U][17U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[13U][16U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[433U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[13U][17U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[13U][16U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[434U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[13U][19U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[13U][18U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[435U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[13U][19U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[13U][18U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[436U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[13U][21U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[13U][20U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[437U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[13U][21U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[13U][20U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[438U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[13U][23U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[13U][22U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[439U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[13U][23U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[13U][22U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[440U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[13U][25U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[13U][24U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[441U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[13U][25U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[13U][24U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[442U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[13U][27U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[13U][26U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[443U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[13U][27U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[13U][26U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[444U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[13U][29U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[13U][28U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[445U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[13U][29U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[13U][28U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[446U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[13U][31U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[13U][30U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[447U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[13U][31U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[13U][30U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[448U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[14U][1U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[14U][0U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[449U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[14U][1U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[14U][0U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[450U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[14U][3U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[14U][2U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[451U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[14U][3U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[14U][2U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[452U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[14U][5U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[14U][4U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[453U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[14U][5U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[14U][4U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[454U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[14U][7U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[14U][6U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[455U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[14U][7U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[14U][6U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[456U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[14U][9U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[14U][8U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[457U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[14U][9U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[14U][8U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[458U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[14U][11U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[14U][10U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[459U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[14U][11U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[14U][10U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[460U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[14U][13U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[14U][12U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[461U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[14U][13U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[14U][12U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[462U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[14U][15U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[14U][14U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[463U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[14U][15U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[14U][14U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[464U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[14U][17U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[14U][16U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[465U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[14U][17U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[14U][16U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[466U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[14U][19U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[14U][18U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[467U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[14U][19U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[14U][18U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[468U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[14U][21U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[14U][20U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[469U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[14U][21U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[14U][20U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[470U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[14U][23U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[14U][22U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[471U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[14U][23U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[14U][22U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[472U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[14U][25U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[14U][24U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[473U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[14U][25U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[14U][24U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[474U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[14U][27U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[14U][26U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[475U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[14U][27U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[14U][26U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[476U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[14U][29U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[14U][28U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[477U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[14U][29U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[14U][28U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[478U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[14U][31U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[14U][30U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[479U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[14U][31U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[14U][30U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[480U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[15U][1U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[15U][0U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[481U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[15U][1U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[15U][0U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[482U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[15U][3U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[15U][2U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[483U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[15U][3U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[15U][2U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[484U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[15U][5U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[15U][4U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[485U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[15U][5U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[15U][4U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[486U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[15U][7U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[15U][6U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[487U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[15U][7U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[15U][6U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[488U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[15U][9U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[15U][8U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[489U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[15U][9U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[15U][8U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[490U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[15U][11U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[15U][10U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[491U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[15U][11U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[15U][10U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[492U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[15U][13U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[15U][12U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[493U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[15U][13U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[15U][12U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[494U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[15U][15U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[15U][14U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[495U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[15U][15U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[15U][14U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[496U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[15U][17U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[15U][16U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[497U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[15U][17U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[15U][16U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[498U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[15U][19U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[15U][18U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[499U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[15U][19U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[15U][18U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[500U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[15U][21U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[15U][20U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[501U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[15U][21U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[15U][20U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[502U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[15U][23U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[15U][22U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[503U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[15U][23U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[15U][22U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[504U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[15U][25U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[15U][24U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[505U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[15U][25U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[15U][24U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[506U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[15U][27U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[15U][26U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[507U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[15U][27U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[15U][26U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[508U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[15U][29U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[15U][28U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[509U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[15U][29U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[15U][28U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[510U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[15U][31U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[15U][30U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[511U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[15U][31U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[15U][30U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[512U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[16U][1U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[16U][0U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[513U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[16U][1U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[16U][0U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[514U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[16U][3U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[16U][2U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[515U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[16U][3U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[16U][2U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[516U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[16U][5U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[16U][4U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[517U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[16U][5U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[16U][4U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[518U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[16U][7U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[16U][6U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[519U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[16U][7U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[16U][6U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[520U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[16U][9U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[16U][8U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[521U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[16U][9U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[16U][8U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[522U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[16U][11U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[16U][10U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[523U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[16U][11U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[16U][10U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[524U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[16U][13U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[16U][12U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[525U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[16U][13U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[16U][12U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[526U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[16U][15U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[16U][14U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[527U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[16U][15U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[16U][14U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[528U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[16U][17U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[16U][16U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[529U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[16U][17U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[16U][16U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[530U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[16U][19U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[16U][18U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[531U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[16U][19U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[16U][18U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[532U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[16U][21U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[16U][20U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[533U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[16U][21U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[16U][20U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[534U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[16U][23U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[16U][22U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[535U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[16U][23U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[16U][22U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[536U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[16U][25U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[16U][24U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[537U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[16U][25U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[16U][24U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[538U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[16U][27U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[16U][26U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[539U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[16U][27U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[16U][26U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[540U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[16U][29U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[16U][28U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[541U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[16U][29U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[16U][28U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[542U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[16U][31U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[16U][30U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[543U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[16U][31U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[16U][30U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[544U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[17U][1U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[17U][0U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[545U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[17U][1U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[17U][0U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[546U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[17U][3U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[17U][2U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[547U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[17U][3U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[17U][2U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[548U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[17U][5U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[17U][4U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[549U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[17U][5U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[17U][4U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[550U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[17U][7U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[17U][6U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[551U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[17U][7U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[17U][6U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[552U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[17U][9U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[17U][8U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[553U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[17U][9U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[17U][8U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[554U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[17U][11U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[17U][10U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[555U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[17U][11U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[17U][10U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[556U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[17U][13U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[17U][12U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[557U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[17U][13U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[17U][12U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[558U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[17U][15U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[17U][14U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[559U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[17U][15U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[17U][14U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[560U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[17U][17U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[17U][16U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[561U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[17U][17U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[17U][16U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[562U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[17U][19U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[17U][18U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[563U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[17U][19U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[17U][18U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[564U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[17U][21U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[17U][20U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[565U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[17U][21U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[17U][20U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[566U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[17U][23U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[17U][22U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[567U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[17U][23U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[17U][22U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[568U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[17U][25U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[17U][24U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[569U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[17U][25U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[17U][24U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[570U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[17U][27U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[17U][26U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[571U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[17U][27U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[17U][26U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[572U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[17U][29U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[17U][28U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[573U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[17U][29U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[17U][28U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[574U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[17U][31U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[17U][30U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[575U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[17U][31U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[17U][30U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[576U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[18U][1U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[18U][0U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[577U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[18U][1U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[18U][0U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[578U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[18U][3U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[18U][2U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[579U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[18U][3U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[18U][2U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[580U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[18U][5U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[18U][4U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[581U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[18U][5U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[18U][4U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[582U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[18U][7U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[18U][6U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[583U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[18U][7U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[18U][6U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[584U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[18U][9U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[18U][8U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[585U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[18U][9U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[18U][8U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[586U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[18U][11U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[18U][10U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[587U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[18U][11U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[18U][10U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[588U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[18U][13U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[18U][12U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[589U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[18U][13U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[18U][12U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[590U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[18U][15U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[18U][14U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[591U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[18U][15U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[18U][14U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[592U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[18U][17U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[18U][16U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[593U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[18U][17U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[18U][16U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[594U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[18U][19U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[18U][18U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[595U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[18U][19U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[18U][18U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[596U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[18U][21U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[18U][20U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[597U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[18U][21U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[18U][20U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[598U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[18U][23U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[18U][22U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[599U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[18U][23U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[18U][22U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[600U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[18U][25U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[18U][24U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[601U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[18U][25U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[18U][24U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[602U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[18U][27U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[18U][26U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[603U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[18U][27U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[18U][26U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[604U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[18U][29U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[18U][28U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[605U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[18U][29U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[18U][28U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[606U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[18U][31U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[18U][30U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[607U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[18U][31U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[18U][30U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[608U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[19U][1U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[19U][0U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[609U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[19U][1U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[19U][0U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[610U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[19U][3U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[19U][2U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[611U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[19U][3U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[19U][2U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[612U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[19U][5U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[19U][4U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[613U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[19U][5U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[19U][4U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[614U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[19U][7U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[19U][6U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[615U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[19U][7U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[19U][6U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[616U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[19U][9U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[19U][8U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[617U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[19U][9U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[19U][8U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[618U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[19U][11U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[19U][10U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[619U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[19U][11U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[19U][10U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[620U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[19U][13U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[19U][12U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[621U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[19U][13U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[19U][12U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[622U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[19U][15U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[19U][14U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[623U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[19U][15U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[19U][14U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[624U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[19U][17U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[19U][16U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[625U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[19U][17U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[19U][16U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[626U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[19U][19U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[19U][18U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[627U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[19U][19U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[19U][18U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[628U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[19U][21U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[19U][20U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[629U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[19U][21U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[19U][20U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[630U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[19U][23U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[19U][22U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[631U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[19U][23U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[19U][22U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[632U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[19U][25U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[19U][24U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[633U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[19U][25U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[19U][24U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[634U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[19U][27U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[19U][26U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[635U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[19U][27U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[19U][26U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[636U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[19U][29U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[19U][28U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[637U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[19U][29U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[19U][28U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[638U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[19U][31U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[19U][30U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[639U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[19U][31U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[19U][30U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[640U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[20U][1U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[20U][0U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[641U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[20U][1U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[20U][0U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[642U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[20U][3U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[20U][2U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[643U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[20U][3U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[20U][2U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[644U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[20U][5U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[20U][4U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[645U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[20U][5U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[20U][4U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[646U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[20U][7U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[20U][6U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[647U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[20U][7U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[20U][6U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[648U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[20U][9U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[20U][8U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[649U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[20U][9U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[20U][8U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[650U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[20U][11U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[20U][10U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[651U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[20U][11U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[20U][10U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[652U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[20U][13U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[20U][12U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[653U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[20U][13U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[20U][12U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[654U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[20U][15U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[20U][14U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[655U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[20U][15U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[20U][14U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[656U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[20U][17U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[20U][16U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[657U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[20U][17U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[20U][16U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[658U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[20U][19U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[20U][18U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[659U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[20U][19U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[20U][18U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[660U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[20U][21U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[20U][20U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[661U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[20U][21U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[20U][20U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[662U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[20U][23U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[20U][22U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[663U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[20U][23U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[20U][22U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[664U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[20U][25U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[20U][24U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[665U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[20U][25U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[20U][24U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[666U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[20U][27U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[20U][26U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[667U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[20U][27U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[20U][26U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[668U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[20U][29U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[20U][28U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[669U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[20U][29U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[20U][28U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[670U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[20U][31U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[20U][30U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[671U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[20U][31U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[20U][30U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[672U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[21U][1U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[21U][0U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[673U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[21U][1U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[21U][0U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[674U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[21U][3U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[21U][2U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[675U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[21U][3U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[21U][2U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[676U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[21U][5U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[21U][4U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[677U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[21U][5U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[21U][4U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[678U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[21U][7U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[21U][6U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[679U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[21U][7U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[21U][6U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[680U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[21U][9U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[21U][8U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[681U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[21U][9U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[21U][8U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[682U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[21U][11U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[21U][10U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[683U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[21U][11U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[21U][10U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[684U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[21U][13U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[21U][12U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[685U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[21U][13U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[21U][12U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[686U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[21U][15U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[21U][14U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[687U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[21U][15U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[21U][14U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[688U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[21U][17U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[21U][16U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[689U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[21U][17U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[21U][16U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[690U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[21U][19U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[21U][18U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[691U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[21U][19U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[21U][18U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[692U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[21U][21U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[21U][20U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[693U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[21U][21U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[21U][20U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[694U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[21U][23U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[21U][22U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[695U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[21U][23U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[21U][22U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[696U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[21U][25U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[21U][24U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[697U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[21U][25U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[21U][24U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[698U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[21U][27U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[21U][26U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[699U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[21U][27U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[21U][26U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[700U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[21U][29U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[21U][28U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[701U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[21U][29U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[21U][28U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[702U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[21U][31U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[21U][30U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[703U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[21U][31U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[21U][30U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[704U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[22U][1U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[22U][0U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[705U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[22U][1U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[22U][0U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[706U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[22U][3U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[22U][2U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[707U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[22U][3U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[22U][2U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[708U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[22U][5U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[22U][4U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[709U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[22U][5U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[22U][4U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[710U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[22U][7U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[22U][6U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[711U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[22U][7U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[22U][6U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[712U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[22U][9U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[22U][8U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[713U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[22U][9U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[22U][8U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[714U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[22U][11U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[22U][10U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[715U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[22U][11U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[22U][10U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[716U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[22U][13U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[22U][12U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[717U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[22U][13U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[22U][12U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[718U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[22U][15U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[22U][14U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[719U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[22U][15U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[22U][14U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[720U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[22U][17U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[22U][16U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[721U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[22U][17U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[22U][16U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[722U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[22U][19U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[22U][18U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[723U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[22U][19U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[22U][18U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[724U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[22U][21U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[22U][20U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[725U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[22U][21U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[22U][20U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[726U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[22U][23U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[22U][22U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[727U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[22U][23U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[22U][22U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[728U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[22U][25U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[22U][24U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[729U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[22U][25U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[22U][24U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[730U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[22U][27U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[22U][26U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[731U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[22U][27U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[22U][26U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[732U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[22U][29U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[22U][28U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[733U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[22U][29U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[22U][28U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[734U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[22U][31U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[22U][30U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[735U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[22U][31U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[22U][30U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[736U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[23U][1U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[23U][0U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[737U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[23U][1U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[23U][0U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[738U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[23U][3U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[23U][2U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[739U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[23U][3U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[23U][2U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[740U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[23U][5U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[23U][4U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[741U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[23U][5U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[23U][4U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[742U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[23U][7U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[23U][6U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[743U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[23U][7U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[23U][6U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[744U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[23U][9U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[23U][8U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[745U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[23U][9U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[23U][8U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[746U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[23U][11U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[23U][10U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[747U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[23U][11U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[23U][10U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[748U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[23U][13U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[23U][12U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[749U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[23U][13U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[23U][12U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[750U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[23U][15U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[23U][14U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[751U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[23U][15U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[23U][14U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[752U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[23U][17U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[23U][16U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[753U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[23U][17U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[23U][16U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[754U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[23U][19U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[23U][18U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[755U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[23U][19U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[23U][18U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[756U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[23U][21U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[23U][20U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[757U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[23U][21U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[23U][20U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[758U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[23U][23U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[23U][22U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[759U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[23U][23U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[23U][22U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[760U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[23U][25U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[23U][24U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[761U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[23U][25U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[23U][24U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[762U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[23U][27U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[23U][26U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[763U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[23U][27U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[23U][26U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[764U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[23U][29U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[23U][28U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[765U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[23U][29U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[23U][28U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[766U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[23U][31U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[23U][30U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[767U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[23U][31U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[23U][30U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[768U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[24U][1U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[24U][0U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[769U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[24U][1U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[24U][0U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[770U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[24U][3U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[24U][2U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[771U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[24U][3U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[24U][2U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[772U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[24U][5U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[24U][4U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[773U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[24U][5U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[24U][4U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[774U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[24U][7U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[24U][6U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[775U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[24U][7U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[24U][6U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[776U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[24U][9U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[24U][8U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[777U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[24U][9U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[24U][8U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[778U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[24U][11U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[24U][10U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[779U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[24U][11U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[24U][10U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[780U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[24U][13U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[24U][12U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[781U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[24U][13U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[24U][12U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[782U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[24U][15U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[24U][14U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[783U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[24U][15U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[24U][14U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[784U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[24U][17U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[24U][16U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[785U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[24U][17U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[24U][16U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[786U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[24U][19U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[24U][18U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[787U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[24U][19U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[24U][18U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[788U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[24U][21U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[24U][20U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[789U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[24U][21U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[24U][20U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[790U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[24U][23U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[24U][22U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[791U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[24U][23U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[24U][22U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[792U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[24U][25U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[24U][24U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[793U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[24U][25U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[24U][24U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[794U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[24U][27U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[24U][26U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[795U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[24U][27U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[24U][26U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[796U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[24U][29U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[24U][28U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[797U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[24U][29U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[24U][28U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[798U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[24U][31U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[24U][30U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[799U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[24U][31U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[24U][30U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[800U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[25U][1U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[25U][0U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[801U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[25U][1U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[25U][0U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[802U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[25U][3U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[25U][2U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[803U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[25U][3U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[25U][2U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[804U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[25U][5U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[25U][4U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[805U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[25U][5U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[25U][4U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[806U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[25U][7U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[25U][6U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[807U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[25U][7U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[25U][6U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[808U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[25U][9U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[25U][8U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[809U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[25U][9U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[25U][8U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[810U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[25U][11U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[25U][10U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[811U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[25U][11U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[25U][10U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[812U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[25U][13U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[25U][12U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[813U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[25U][13U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[25U][12U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[814U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[25U][15U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[25U][14U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[815U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[25U][15U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[25U][14U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[816U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[25U][17U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[25U][16U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[817U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[25U][17U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[25U][16U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[818U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[25U][19U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[25U][18U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[819U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[25U][19U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[25U][18U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[820U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[25U][21U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[25U][20U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[821U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[25U][21U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[25U][20U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[822U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[25U][23U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[25U][22U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[823U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[25U][23U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[25U][22U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[824U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[25U][25U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[25U][24U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[825U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[25U][25U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[25U][24U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[826U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[25U][27U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[25U][26U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[827U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[25U][27U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[25U][26U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[828U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[25U][29U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[25U][28U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[829U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[25U][29U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[25U][28U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[830U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[25U][31U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[25U][30U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[831U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[25U][31U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[25U][30U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[832U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[26U][1U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[26U][0U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[833U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[26U][1U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[26U][0U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[834U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[26U][3U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[26U][2U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[835U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[26U][3U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[26U][2U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[836U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[26U][5U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[26U][4U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[837U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[26U][5U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[26U][4U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[838U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[26U][7U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[26U][6U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[839U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[26U][7U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[26U][6U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[840U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[26U][9U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[26U][8U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[841U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[26U][9U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[26U][8U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[842U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[26U][11U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[26U][10U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[843U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[26U][11U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[26U][10U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[844U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[26U][13U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[26U][12U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[845U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[26U][13U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[26U][12U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[846U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[26U][15U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[26U][14U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[847U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[26U][15U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[26U][14U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[848U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[26U][17U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[26U][16U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[849U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[26U][17U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[26U][16U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[850U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[26U][19U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[26U][18U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[851U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[26U][19U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[26U][18U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[852U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[26U][21U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[26U][20U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[853U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[26U][21U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[26U][20U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[854U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[26U][23U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[26U][22U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[855U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[26U][23U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[26U][22U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[856U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[26U][25U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[26U][24U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[857U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[26U][25U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[26U][24U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[858U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[26U][27U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[26U][26U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[859U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[26U][27U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[26U][26U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[860U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[26U][29U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[26U][28U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[861U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[26U][29U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[26U][28U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[862U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[26U][31U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[26U][30U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[863U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[26U][31U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[26U][30U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[864U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[27U][1U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[27U][0U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[865U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[27U][1U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[27U][0U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[866U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[27U][3U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[27U][2U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[867U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[27U][3U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[27U][2U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[868U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[27U][5U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[27U][4U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[869U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[27U][5U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[27U][4U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[870U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[27U][7U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[27U][6U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[871U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[27U][7U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[27U][6U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[872U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[27U][9U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[27U][8U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[873U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[27U][9U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[27U][8U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[874U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[27U][11U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[27U][10U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[875U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[27U][11U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[27U][10U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[876U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[27U][13U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[27U][12U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[877U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[27U][13U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[27U][12U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[878U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[27U][15U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[27U][14U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[879U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[27U][15U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[27U][14U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[880U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[27U][17U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[27U][16U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[881U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[27U][17U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[27U][16U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[882U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[27U][19U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[27U][18U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[883U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[27U][19U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[27U][18U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[884U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[27U][21U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[27U][20U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[885U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[27U][21U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[27U][20U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[886U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[27U][23U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[27U][22U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[887U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[27U][23U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[27U][22U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[888U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[27U][25U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[27U][24U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[889U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[27U][25U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[27U][24U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[890U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[27U][27U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[27U][26U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[891U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[27U][27U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[27U][26U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[892U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[27U][29U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[27U][28U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[893U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[27U][29U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[27U][28U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[894U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[27U][31U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[27U][30U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[895U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[27U][31U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[27U][30U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[896U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[28U][1U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[28U][0U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[897U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[28U][1U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[28U][0U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[898U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[28U][3U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[28U][2U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[899U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[28U][3U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[28U][2U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[900U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[28U][5U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[28U][4U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[901U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[28U][5U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[28U][4U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[902U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[28U][7U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[28U][6U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[903U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[28U][7U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[28U][6U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[904U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[28U][9U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[28U][8U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[905U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[28U][9U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[28U][8U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[906U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[28U][11U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[28U][10U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[907U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[28U][11U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[28U][10U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[908U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[28U][13U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[28U][12U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[909U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[28U][13U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[28U][12U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[910U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[28U][15U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[28U][14U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[911U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[28U][15U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[28U][14U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[912U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[28U][17U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[28U][16U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[913U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[28U][17U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[28U][16U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[914U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[28U][19U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[28U][18U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[915U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[28U][19U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[28U][18U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[916U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[28U][21U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[28U][20U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[917U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[28U][21U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[28U][20U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[918U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[28U][23U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[28U][22U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[919U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[28U][23U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[28U][22U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[920U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[28U][25U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[28U][24U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[921U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[28U][25U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[28U][24U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[922U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[28U][27U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[28U][26U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[923U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[28U][27U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[28U][26U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[924U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[28U][29U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[28U][28U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[925U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[28U][29U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[28U][28U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[926U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[28U][31U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[28U][30U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[927U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[28U][31U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[28U][30U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[928U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[29U][1U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[29U][0U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[929U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[29U][1U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[29U][0U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[930U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[29U][3U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[29U][2U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[931U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[29U][3U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[29U][2U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[932U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[29U][5U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[29U][4U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[933U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[29U][5U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[29U][4U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[934U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[29U][7U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[29U][6U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[935U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[29U][7U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[29U][6U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[936U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[29U][9U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[29U][8U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[937U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[29U][9U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[29U][8U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[938U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[29U][11U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[29U][10U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[939U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[29U][11U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[29U][10U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[940U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[29U][13U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[29U][12U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[941U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[29U][13U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[29U][12U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[942U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[29U][15U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[29U][14U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[943U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[29U][15U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[29U][14U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[944U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[29U][17U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[29U][16U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[945U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[29U][17U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[29U][16U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[946U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[29U][19U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[29U][18U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[947U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[29U][19U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[29U][18U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[948U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[29U][21U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[29U][20U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[949U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[29U][21U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[29U][20U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[950U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[29U][23U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[29U][22U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[951U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[29U][23U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[29U][22U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[952U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[29U][25U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[29U][24U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[953U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[29U][25U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[29U][24U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[954U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[29U][27U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[29U][26U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[955U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[29U][27U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[29U][26U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[956U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[29U][29U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[29U][28U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[957U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[29U][29U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[29U][28U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[958U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[29U][31U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[29U][30U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[959U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[29U][31U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[29U][30U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[960U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[30U][1U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[30U][0U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[961U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[30U][1U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[30U][0U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[962U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[30U][3U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[30U][2U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[963U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[30U][3U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[30U][2U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[964U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[30U][5U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[30U][4U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[965U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[30U][5U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[30U][4U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[966U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[30U][7U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[30U][6U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[967U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[30U][7U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[30U][6U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[968U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[30U][9U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[30U][8U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[969U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[30U][9U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[30U][8U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[970U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[30U][11U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[30U][10U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[971U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[30U][11U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[30U][10U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[972U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[30U][13U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[30U][12U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[973U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[30U][13U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[30U][12U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[974U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[30U][15U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[30U][14U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[975U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[30U][15U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[30U][14U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[976U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[30U][17U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[30U][16U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[977U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[30U][17U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[30U][16U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[978U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[30U][19U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[30U][18U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[979U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[30U][19U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[30U][18U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[980U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[30U][21U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[30U][20U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[981U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[30U][21U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[30U][20U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[982U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[30U][23U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[30U][22U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[983U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[30U][23U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[30U][22U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[984U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[30U][25U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[30U][24U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[985U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[30U][25U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[30U][24U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[986U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[30U][27U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[30U][26U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[987U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[30U][27U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[30U][26U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[988U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[30U][29U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[30U][28U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[989U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[30U][29U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[30U][28U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[990U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[30U][31U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[30U][30U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[991U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[30U][31U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[30U][30U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[992U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[31U][1U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[31U][0U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[993U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[31U][1U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[31U][0U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[994U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[31U][3U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[31U][2U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[995U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[31U][3U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[31U][2U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[996U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[31U][5U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[31U][4U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[997U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[31U][5U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[31U][4U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[998U] = (IData)(
                                                       (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[31U][7U])) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[31U][6U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[999U] = (IData)(
                                                       ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[31U][7U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[31U][6U]))) 
                                                        >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[1000U] = (IData)(
                                                        (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[31U][9U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[31U][8U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[1001U] = (IData)(
                                                        ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[31U][9U])) 
                                                           << 0x00000020U) 
                                                          | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[31U][8U]))) 
                                                         >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[1002U] = (IData)(
                                                        (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[31U][11U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[31U][10U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[1003U] = (IData)(
                                                        ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[31U][11U])) 
                                                           << 0x00000020U) 
                                                          | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[31U][10U]))) 
                                                         >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[1004U] = (IData)(
                                                        (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[31U][13U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[31U][12U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[1005U] = (IData)(
                                                        ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[31U][13U])) 
                                                           << 0x00000020U) 
                                                          | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[31U][12U]))) 
                                                         >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[1006U] = (IData)(
                                                        (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[31U][15U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[31U][14U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[1007U] = (IData)(
                                                        ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[31U][15U])) 
                                                           << 0x00000020U) 
                                                          | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[31U][14U]))) 
                                                         >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[1008U] = (IData)(
                                                        (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[31U][17U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[31U][16U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[1009U] = (IData)(
                                                        ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[31U][17U])) 
                                                           << 0x00000020U) 
                                                          | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[31U][16U]))) 
                                                         >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[1010U] = (IData)(
                                                        (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[31U][19U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[31U][18U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[1011U] = (IData)(
                                                        ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[31U][19U])) 
                                                           << 0x00000020U) 
                                                          | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[31U][18U]))) 
                                                         >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[1012U] = (IData)(
                                                        (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[31U][21U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[31U][20U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[1013U] = (IData)(
                                                        ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[31U][21U])) 
                                                           << 0x00000020U) 
                                                          | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[31U][20U]))) 
                                                         >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[1014U] = (IData)(
                                                        (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[31U][23U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[31U][22U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[1015U] = (IData)(
                                                        ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[31U][23U])) 
                                                           << 0x00000020U) 
                                                          | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[31U][22U]))) 
                                                         >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[1016U] = (IData)(
                                                        (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[31U][25U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[31U][24U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[1017U] = (IData)(
                                                        ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[31U][25U])) 
                                                           << 0x00000020U) 
                                                          | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[31U][24U]))) 
                                                         >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[1018U] = (IData)(
                                                        (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[31U][27U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[31U][26U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[1019U] = (IData)(
                                                        ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[31U][27U])) 
                                                           << 0x00000020U) 
                                                          | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[31U][26U]))) 
                                                         >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[1020U] = (IData)(
                                                        (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[31U][29U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[31U][28U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[1021U] = (IData)(
                                                        ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[31U][29U])) 
                                                           << 0x00000020U) 
                                                          | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[31U][28U]))) 
                                                         >> 0x00000020U));
    vlSelfRef.tb_core_perf__DOT__c_out[1022U] = (IData)(
                                                        (((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[31U][31U])) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[31U][30U]))));
    vlSelfRef.tb_core_perf__DOT__c_out[1023U] = (IData)(
                                                        ((((QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[31U][31U])) 
                                                           << 0x00000020U) 
                                                          | (QData)((IData)(vlSelfRef.tb_core_perf__DOT__dut__DOT__u_systolic__DOT__acc[31U][30U]))) 
                                                         >> 0x00000020U));
}
