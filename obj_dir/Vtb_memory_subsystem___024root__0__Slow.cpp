// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_memory_subsystem.h for the primary calling header

#include "Vtb_memory_subsystem__pch.h"

void Vtb_memory_subsystem___024root___timing_ready(Vtb_memory_subsystem___024root* vlSelf);

VL_ATTR_COLD void Vtb_memory_subsystem___024root___eval_static(Vtb_memory_subsystem___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_memory_subsystem___024root___eval_static\n"); );
    Vtb_memory_subsystem__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    {
        // Inlined CFunc: _eval_static__TOP
        vlSelfRef.tb_memory_subsystem__DOT__clk = 0U;
        vlSelfRef.tb_memory_subsystem__DOT__rst_n = 0U;
    }
    vlSelfRef.__Vtrigprevexpr___TOP__tb_memory_subsystem__DOT__clk__0 = 0U;
    Vtb_memory_subsystem___024root___timing_ready(vlSelf);
    do {
        vlSelfRef.__VactTriggeredAcc[vlSelfRef.__Vi] 
            = vlSelfRef.__VactTriggered[vlSelfRef.__Vi];
        vlSelfRef.__Vi = ((IData)(1U) + vlSelfRef.__Vi);
    } while ((0U >= vlSelfRef.__Vi));
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_memory_subsystem___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

VL_ATTR_COLD bool Vtb_memory_subsystem___024root___eval_stl(Vtb_memory_subsystem___024root* vlSelf, CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_memory_subsystem___024root___eval_stl\n"); );
    Vtb_memory_subsystem__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VstlTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VstlTriggered[0U]) 
                                     | (IData)((IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_memory_subsystem___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
    }
#endif
    return (0U);
}

VL_ATTR_COLD void Vtb_memory_subsystem___024root___eval_dump_triggers__stl(Vtb_memory_subsystem___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_memory_subsystem___024root___eval_dump_triggers__stl\n"); );
    Vtb_memory_subsystem__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vtb_memory_subsystem___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
#endif
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_memory_subsystem___024root___dump_triggers__ico(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_memory_subsystem___024root___eval_dump_triggers__ico(Vtb_memory_subsystem___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_memory_subsystem___024root___eval_dump_triggers__ico\n"); );
    Vtb_memory_subsystem__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vtb_memory_subsystem___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
#endif
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_memory_subsystem___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_memory_subsystem___024root___eval_dump_triggers__act(Vtb_memory_subsystem___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_memory_subsystem___024root___eval_dump_triggers__act\n"); );
    Vtb_memory_subsystem__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vtb_memory_subsystem___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
#endif
}

VL_ATTR_COLD void Vtb_memory_subsystem___024root___eval_dump_triggers__nba(Vtb_memory_subsystem___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_memory_subsystem___024root___eval_dump_triggers__nba\n"); );
    Vtb_memory_subsystem__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vtb_memory_subsystem___024root___dump_triggers__act(vlSelfRef.__VnbaTriggered, "nba"s);
#endif
}

VL_ATTR_COLD void Vtb_memory_subsystem___024root___eval_dump_triggers__obs(Vtb_memory_subsystem___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_memory_subsystem___024root___eval_dump_triggers__obs\n"); );
    Vtb_memory_subsystem__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vtb_memory_subsystem___024root___eval_dump_triggers__react(Vtb_memory_subsystem___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_memory_subsystem___024root___eval_dump_triggers__react\n"); );
    Vtb_memory_subsystem__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vtb_memory_subsystem___024root___eval_final(Vtb_memory_subsystem___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_memory_subsystem___024root___eval_final\n"); );
    Vtb_memory_subsystem__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD bool Vtb_memory_subsystem___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_memory_subsystem___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_memory_subsystem___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(Vtb_memory_subsystem___024root___trigger_anySet__stl(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD bool Vtb_memory_subsystem___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_memory_subsystem___024root___trigger_anySet__stl\n"); );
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

bool Vtb_memory_subsystem___024root___trigger_anySet__ico(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_memory_subsystem___024root___dump_triggers__ico(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_memory_subsystem___024root___dump_triggers__ico\n"); );
    // Body
    if ((1U & (~ (IData)(Vtb_memory_subsystem___024root___trigger_anySet__ico(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'ico' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

bool Vtb_memory_subsystem___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_memory_subsystem___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_memory_subsystem___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(Vtb_memory_subsystem___024root___trigger_anySet__act(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @(posedge tb_memory_subsystem.clk)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 1U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 1 is active: @(negedge tb_memory_subsystem.clk)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 2U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 2 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_memory_subsystem___024root___ctor_var_reset(Vtb_memory_subsystem___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_memory_subsystem___024root___ctor_var_reset\n"); );
    Vtb_memory_subsystem__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    vlSelf->tb_memory_subsystem__DOT__core_rd_en = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3737978973474045350ull);
    vlSelf->tb_memory_subsystem__DOT__core_rd_addr = VL_SCOPED_RAND_RESET_I(13, __VscopeHash, 14150753764681560263ull);
    VL_SCOPED_RAND_RESET_W(256, vlSelf->tb_memory_subsystem__DOT__core_rd_data, __VscopeHash, 17595379495084431145ull);
    vlSelf->tb_memory_subsystem__DOT__core_rd_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18114859401894942688ull);
    vlSelf->tb_memory_subsystem__DOT__core_wr_en = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5630101204618756605ull);
    vlSelf->tb_memory_subsystem__DOT__core_wr_addr = VL_SCOPED_RAND_RESET_I(13, __VscopeHash, 1695718070632715480ull);
    VL_SCOPED_RAND_RESET_W(256, vlSelf->tb_memory_subsystem__DOT__core_wr_data, __VscopeHash, 15147351770423085747ull);
    vlSelf->tb_memory_subsystem__DOT__cluster_rd_en = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11098537920367322738ull);
    vlSelf->tb_memory_subsystem__DOT__cluster_rd_addr = VL_SCOPED_RAND_RESET_I(18, __VscopeHash, 6272945928918244089ull);
    VL_SCOPED_RAND_RESET_W(256, vlSelf->tb_memory_subsystem__DOT__cluster_rd_data, __VscopeHash, 6829296196938387570ull);
    vlSelf->tb_memory_subsystem__DOT__cluster_rd_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7287968343181996286ull);
    vlSelf->tb_memory_subsystem__DOT__cluster_wr_en = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 407436844372722502ull);
    vlSelf->tb_memory_subsystem__DOT__cluster_wr_addr = VL_SCOPED_RAND_RESET_I(18, __VscopeHash, 11332853468687664828ull);
    VL_SCOPED_RAND_RESET_W(256, vlSelf->tb_memory_subsystem__DOT__cluster_wr_data, __VscopeHash, 11432313649902083007ull);
    for (int __Vi0 = 0; __Vi0 < 262144; ++__Vi0) {
        VL_SCOPED_RAND_RESET_W(256, vlSelf->tb_memory_subsystem__DOT__dut__DOT__u_cluster_sram__DOT__mem[__Vi0], __VscopeHash, 857021266017678820ull);
    }
    for (int __Vi0 = 0; __Vi0 < 8192; ++__Vi0) {
        VL_SCOPED_RAND_RESET_W(256, vlSelf->tb_memory_subsystem__DOT__dut__DOT__u_core_sram__DOT__mem[__Vi0], __VscopeHash, 9337283404467489932ull);
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VstlTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VicoTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VactTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VactTriggeredAcc[__Vi0] = 0;
    }
    vlSelf->__Vtrigprevexpr___TOP__tb_memory_subsystem__DOT__clk__0 = 0;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VnbaTriggered[__Vi0] = 0;
    }
    vlSelf->__Vi = 0;
}
