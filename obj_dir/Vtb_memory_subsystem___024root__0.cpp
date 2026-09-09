// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_memory_subsystem.h for the primary calling header

#include "Vtb_memory_subsystem__pch.h"

VlCoroutine Vtb_memory_subsystem___024root___eval_initial__TOP__Vtiming__0(Vtb_memory_subsystem___024root* vlSelf);
VlCoroutine Vtb_memory_subsystem___024root___eval_initial__TOP__Vtiming__1(Vtb_memory_subsystem___024root* vlSelf);

void Vtb_memory_subsystem___024root___eval_initial(Vtb_memory_subsystem___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_memory_subsystem___024root___eval_initial\n"); );
    Vtb_memory_subsystem__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtb_memory_subsystem___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vtb_memory_subsystem___024root___eval_initial__TOP__Vtiming__1(vlSelf);
}

void Vtb_memory_subsystem___024root___eval_sample(Vtb_memory_subsystem___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_memory_subsystem___024root___eval_sample\n"); );
    Vtb_memory_subsystem__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_memory_subsystem___024root___dump_triggers__ico(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

bool Vtb_memory_subsystem___024root___eval_ico(Vtb_memory_subsystem___024root* vlSelf, CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_memory_subsystem___024root___eval_ico\n"); );
    Vtb_memory_subsystem__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VicoTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VicoTriggered[0U]) 
                                     | (IData)((IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_memory_subsystem___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
    }
#endif
    return (0U);
}

void Vtb_memory_subsystem___024root___timing_ready(Vtb_memory_subsystem___024root* vlSelf);
void Vtb_memory_subsystem___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in);
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_memory_subsystem___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
bool Vtb_memory_subsystem___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);
void Vtb_memory_subsystem___024root___timing_resume(Vtb_memory_subsystem___024root* vlSelf);

bool Vtb_memory_subsystem___024root___eval_act(Vtb_memory_subsystem___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_memory_subsystem___024root___eval_act\n"); );
    Vtb_memory_subsystem__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VactExecute;
    // Body
    {
        // Inlined CFunc: _eval_triggers_vec__act
        vlSelfRef.__VactTriggered[0U] = (QData)((IData)(
                                                        ((vlSelfRef.__VdlySched.awaitingCurrentTime() 
                                                          << 2U) 
                                                         | ((((~ (IData)(vlSelfRef.tb_memory_subsystem__DOT__clk)) 
                                                              & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_memory_subsystem__DOT__clk__0)) 
                                                             << 1U) 
                                                            | ((IData)(vlSelfRef.tb_memory_subsystem__DOT__clk) 
                                                               & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_memory_subsystem__DOT__clk__0)))))));
        vlSelfRef.__Vtrigprevexpr___TOP__tb_memory_subsystem__DOT__clk__0 
            = vlSelfRef.tb_memory_subsystem__DOT__clk;
    }
    Vtb_memory_subsystem___024root___timing_ready(vlSelf);
    Vtb_memory_subsystem___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VactTriggered, vlSelfRef.__VactTriggeredAcc);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_memory_subsystem___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vtb_memory_subsystem___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    __VactExecute = Vtb_memory_subsystem___024root___trigger_anySet__act(vlSelfRef.__VactTriggered);
    if (__VactExecute) {
        vlSelfRef.__VactTriggeredAcc.fill(0ULL);
        Vtb_memory_subsystem___024root___timing_resume(vlSelf);
    }
    return (__VactExecute);
}

bool Vtb_memory_subsystem___024root___eval_inact(Vtb_memory_subsystem___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_memory_subsystem___024root___eval_inact\n"); );
    Vtb_memory_subsystem__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VinactExecute;
    // Body
    __VinactExecute = vlSelfRef.__VdlySched.awaitingZeroDelay();
    if (__VinactExecute) {
        VL_FATAL_MT("sim\\testbenches\\tb_memory_subsystem.sv", 3, "", "ZERODLY: Design Verilated with '--no-sched-zero-delay', but #0 delay executed at runtime");
    }
    return (__VinactExecute);
}

void Vtb_memory_subsystem___024root___nba_sequent__TOP__0(Vtb_memory_subsystem___024root* vlSelf);
void Vtb_memory_subsystem___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out);

bool Vtb_memory_subsystem___024root___eval_nba(Vtb_memory_subsystem___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_memory_subsystem___024root___eval_nba\n"); );
    Vtb_memory_subsystem__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vtb_memory_subsystem___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        {
            // Inlined CFunc: _eval_body__nba
            if ((1ULL & vlSelfRef.__VnbaTriggered[0U])) {
                Vtb_memory_subsystem___024root___nba_sequent__TOP__0(vlSelf);
            }
        }
        Vtb_memory_subsystem___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

bool Vtb_memory_subsystem___024root___eval_obs(Vtb_memory_subsystem___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_memory_subsystem___024root___eval_obs\n"); );
    Vtb_memory_subsystem__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

bool Vtb_memory_subsystem___024root___eval_react(Vtb_memory_subsystem___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_memory_subsystem___024root___eval_react\n"); );
    Vtb_memory_subsystem__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

void Vtb_memory_subsystem___024root___eval_postponed(Vtb_memory_subsystem___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_memory_subsystem___024root___eval_postponed\n"); );
    Vtb_memory_subsystem__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

extern const VlWide<8>/*255:0*/ Vtb_memory_subsystem__ConstPool__CONST_h9e67c271_0;
void Vtb_memory_subsystem___024root____VbeforeTrig_h4248d4fe__0(Vtb_memory_subsystem___024root* vlSelf, const char* __VeventDescription);
void Vtb_memory_subsystem___024root____VbeforeTrig_h4248d4bd__0(Vtb_memory_subsystem___024root* vlSelf, const char* __VeventDescription);
extern const VlWide<8>/*255:0*/ Vtb_memory_subsystem__ConstPool__CONST_h9f34bdd3_0;
extern const VlWide<8>/*255:0*/ Vtb_memory_subsystem__ConstPool__CONST_hbc45c689_0;

VlCoroutine Vtb_memory_subsystem___024root___eval_initial__TOP__Vtiming__0(Vtb_memory_subsystem___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_memory_subsystem___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vtb_memory_subsystem__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ tb_memory_subsystem__DOT__unnamedblk1_1__DOT____Vrepeat0;
    tb_memory_subsystem__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    // Body
    vlSelfRef.tb_memory_subsystem__DOT__core_rd_en = 0U;
    vlSelfRef.tb_memory_subsystem__DOT__core_rd_addr = 0U;
    vlSelfRef.tb_memory_subsystem__DOT__core_wr_en = 0U;
    vlSelfRef.tb_memory_subsystem__DOT__core_wr_addr = 0U;
    VL_ASSIGN_W(256, vlSelfRef.tb_memory_subsystem__DOT__core_wr_data, Vtb_memory_subsystem__ConstPool__CONST_h9e67c271_0);
    vlSelfRef.tb_memory_subsystem__DOT__cluster_rd_en = 0U;
    vlSelfRef.tb_memory_subsystem__DOT__cluster_rd_addr = 0U;
    vlSelfRef.tb_memory_subsystem__DOT__cluster_wr_en = 0U;
    vlSelfRef.tb_memory_subsystem__DOT__cluster_wr_addr = 0U;
    VL_ASSIGN_W(256, vlSelfRef.tb_memory_subsystem__DOT__cluster_wr_data, Vtb_memory_subsystem__ConstPool__CONST_h9e67c271_0);
    tb_memory_subsystem__DOT__unnamedblk1_1__DOT____Vrepeat0 = 2U;
    while (VL_LTS_III(32, 0U, tb_memory_subsystem__DOT__unnamedblk1_1__DOT____Vrepeat0)) {
        Vtb_memory_subsystem___024root____VbeforeTrig_h4248d4fe__0(vlSelf, 
                                                                   "@(posedge tb_memory_subsystem.clk)");
        co_await vlSelfRef.__VtrigSched_h4248d4fe__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(posedge tb_memory_subsystem.clk)", 
                                                             "sim\\testbenches\\tb_memory_subsystem.sv", 
                                                             43);
        tb_memory_subsystem__DOT__unnamedblk1_1__DOT____Vrepeat0 
            = (tb_memory_subsystem__DOT__unnamedblk1_1__DOT____Vrepeat0 
               - (IData)(1U));
    }
    vlSelfRef.tb_memory_subsystem__DOT__rst_n = 1U;
    Vtb_memory_subsystem___024root____VbeforeTrig_h4248d4bd__0(vlSelf, 
                                                               "@(negedge tb_memory_subsystem.clk)");
    co_await vlSelfRef.__VtrigSched_h4248d4bd__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_memory_subsystem.clk)", 
                                                         "sim\\testbenches\\tb_memory_subsystem.sv", 
                                                         47);
    vlSelfRef.tb_memory_subsystem__DOT__core_wr_en = 1U;
    vlSelfRef.tb_memory_subsystem__DOT__core_wr_addr = 7U;
    VL_ASSIGN_W(256, vlSelfRef.tb_memory_subsystem__DOT__core_wr_data, Vtb_memory_subsystem__ConstPool__CONST_h9f34bdd3_0);
    Vtb_memory_subsystem___024root____VbeforeTrig_h4248d4bd__0(vlSelf, 
                                                               "@(negedge tb_memory_subsystem.clk)");
    co_await vlSelfRef.__VtrigSched_h4248d4bd__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_memory_subsystem.clk)", 
                                                         "sim\\testbenches\\tb_memory_subsystem.sv", 
                                                         49);
    vlSelfRef.tb_memory_subsystem__DOT__core_wr_en = 0U;
    vlSelfRef.tb_memory_subsystem__DOT__core_rd_en = 1U;
    vlSelfRef.tb_memory_subsystem__DOT__core_rd_addr = 7U;
    Vtb_memory_subsystem___024root____VbeforeTrig_h4248d4fe__0(vlSelf, 
                                                               "@(posedge tb_memory_subsystem.clk)");
    co_await vlSelfRef.__VtrigSched_h4248d4fe__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_memory_subsystem.clk)", 
                                                         "sim\\testbenches\\tb_memory_subsystem.sv", 
                                                         51);
    co_await vlSelfRef.__VdlySched.delay(0x00000000000003e8ULL, 
                                         nullptr, "sim\\testbenches\\tb_memory_subsystem.sv", 
                                         52);
    if (VL_UNLIKELY(((1U & ((~ (IData)(vlSelfRef.tb_memory_subsystem__DOT__core_rd_valid)) 
                            | (0U != ((((((((0x00001234U 
                                             ^ vlSelfRef.tb_memory_subsystem__DOT__core_rd_data[0U]) 
                                            | vlSelfRef.tb_memory_subsystem__DOT__core_rd_data[1U]) 
                                           | vlSelfRef.tb_memory_subsystem__DOT__core_rd_data[2U]) 
                                          | vlSelfRef.tb_memory_subsystem__DOT__core_rd_data[3U]) 
                                         | vlSelfRef.tb_memory_subsystem__DOT__core_rd_data[4U]) 
                                        | vlSelfRef.tb_memory_subsystem__DOT__core_rd_data[5U]) 
                                       | vlSelfRef.tb_memory_subsystem__DOT__core_rd_data[6U]) 
                                      | vlSelfRef.tb_memory_subsystem__DOT__core_rd_data[7U]))))))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_memory_subsystem.sv:54: Assertion failed in %m: Core SRAM readback failed: valid=%0b data=%h\n",5, 'M',vlSymsp->name(),"tb_memory_subsystem", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , '#',1,(IData)(vlSelfRef.tb_memory_subsystem__DOT__core_rd_valid)
                     , '#',256,vlSelfRef.tb_memory_subsystem__DOT__core_rd_data.data());
        VL_STOP_MT("sim\\testbenches\\tb_memory_subsystem.sv", 54, "", false);
    }
    Vtb_memory_subsystem___024root____VbeforeTrig_h4248d4bd__0(vlSelf, 
                                                               "@(negedge tb_memory_subsystem.clk)");
    co_await vlSelfRef.__VtrigSched_h4248d4bd__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_memory_subsystem.clk)", 
                                                         "sim\\testbenches\\tb_memory_subsystem.sv", 
                                                         58);
    vlSelfRef.tb_memory_subsystem__DOT__core_rd_en = 0U;
    vlSelfRef.tb_memory_subsystem__DOT__cluster_wr_en = 1U;
    vlSelfRef.tb_memory_subsystem__DOT__cluster_wr_addr = 0x00003039U;
    VL_ASSIGN_W(256, vlSelfRef.tb_memory_subsystem__DOT__cluster_wr_data, Vtb_memory_subsystem__ConstPool__CONST_hbc45c689_0);
    Vtb_memory_subsystem___024root____VbeforeTrig_h4248d4bd__0(vlSelf, 
                                                               "@(negedge tb_memory_subsystem.clk)");
    co_await vlSelfRef.__VtrigSched_h4248d4bd__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_memory_subsystem.clk)", 
                                                         "sim\\testbenches\\tb_memory_subsystem.sv", 
                                                         60);
    vlSelfRef.tb_memory_subsystem__DOT__cluster_wr_en = 0U;
    vlSelfRef.tb_memory_subsystem__DOT__cluster_rd_en = 1U;
    vlSelfRef.tb_memory_subsystem__DOT__cluster_rd_addr = 0x00003039U;
    Vtb_memory_subsystem___024root____VbeforeTrig_h4248d4fe__0(vlSelf, 
                                                               "@(posedge tb_memory_subsystem.clk)");
    co_await vlSelfRef.__VtrigSched_h4248d4fe__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_memory_subsystem.clk)", 
                                                         "sim\\testbenches\\tb_memory_subsystem.sv", 
                                                         62);
    co_await vlSelfRef.__VdlySched.delay(0x00000000000003e8ULL, 
                                         nullptr, "sim\\testbenches\\tb_memory_subsystem.sv", 
                                         63);
    if (VL_UNLIKELY(((1U & ((~ (IData)(vlSelfRef.tb_memory_subsystem__DOT__cluster_rd_valid)) 
                            | (0U != ((((((((0xdeadbeefU 
                                             ^ vlSelfRef.tb_memory_subsystem__DOT__cluster_rd_data[0U]) 
                                            | vlSelfRef.tb_memory_subsystem__DOT__cluster_rd_data[1U]) 
                                           | vlSelfRef.tb_memory_subsystem__DOT__cluster_rd_data[2U]) 
                                          | vlSelfRef.tb_memory_subsystem__DOT__cluster_rd_data[3U]) 
                                         | vlSelfRef.tb_memory_subsystem__DOT__cluster_rd_data[4U]) 
                                        | vlSelfRef.tb_memory_subsystem__DOT__cluster_rd_data[5U]) 
                                       | vlSelfRef.tb_memory_subsystem__DOT__cluster_rd_data[6U]) 
                                      | vlSelfRef.tb_memory_subsystem__DOT__cluster_rd_data[7U]))))))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_memory_subsystem.sv:65: Assertion failed in %m: Cluster SRAM readback failed: valid=%0b data=%h\n",5, 'M',vlSymsp->name(),"tb_memory_subsystem", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , '#',1,(IData)(vlSelfRef.tb_memory_subsystem__DOT__cluster_rd_valid)
                     , '#',256,vlSelfRef.tb_memory_subsystem__DOT__cluster_rd_data.data());
        VL_STOP_MT("sim\\testbenches\\tb_memory_subsystem.sv", 65, "", false);
    }
    VL_WRITEF_NX("PASS: Cosmos memory subsystem SRAM read/write smoke test\n",0);
    VL_FINISH_MT("sim\\testbenches\\tb_memory_subsystem.sv", 69, "");
    co_return;
}

VlCoroutine Vtb_memory_subsystem___024root___eval_initial__TOP__Vtiming__1(Vtb_memory_subsystem___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_memory_subsystem___024root___eval_initial__TOP__Vtiming__1\n"); );
    Vtb_memory_subsystem__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    while (VL_LIKELY(!vlSymsp->_vm_contextp__->gotFinish())) {
        co_await vlSelfRef.__VdlySched.delay(0x0000000000001388ULL, 
                                             nullptr, 
                                             "sim\\testbenches\\tb_memory_subsystem.sv", 
                                             23);
        vlSelfRef.tb_memory_subsystem__DOT__clk = (1U 
                                                   & (~ (IData)(vlSelfRef.tb_memory_subsystem__DOT__clk)));
    }
    co_return;
}

bool Vtb_memory_subsystem___024root___trigger_anySet__ico(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_memory_subsystem___024root___trigger_anySet__ico\n"); );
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

bool Vtb_memory_subsystem___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_memory_subsystem___024root___trigger_anySet__act\n"); );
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

void Vtb_memory_subsystem___024root___nba_sequent__TOP__0(Vtb_memory_subsystem___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_memory_subsystem___024root___nba_sequent__TOP__0\n"); );
    Vtb_memory_subsystem__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    VlWide<8>/*255:0*/ __VdlyVal__tb_memory_subsystem__DOT__dut__DOT__u_cluster_sram__DOT__mem__v0;
    VL_ZERO_W(256, __VdlyVal__tb_memory_subsystem__DOT__dut__DOT__u_cluster_sram__DOT__mem__v0);
    IData/*17:0*/ __VdlyDim0__tb_memory_subsystem__DOT__dut__DOT__u_cluster_sram__DOT__mem__v0;
    __VdlyDim0__tb_memory_subsystem__DOT__dut__DOT__u_cluster_sram__DOT__mem__v0 = 0;
    CData/*0:0*/ __VdlySet__tb_memory_subsystem__DOT__dut__DOT__u_cluster_sram__DOT__mem__v0;
    __VdlySet__tb_memory_subsystem__DOT__dut__DOT__u_cluster_sram__DOT__mem__v0 = 0;
    VlWide<8>/*255:0*/ __VdlyVal__tb_memory_subsystem__DOT__dut__DOT__u_core_sram__DOT__mem__v0;
    VL_ZERO_W(256, __VdlyVal__tb_memory_subsystem__DOT__dut__DOT__u_core_sram__DOT__mem__v0);
    SData/*12:0*/ __VdlyDim0__tb_memory_subsystem__DOT__dut__DOT__u_core_sram__DOT__mem__v0;
    __VdlyDim0__tb_memory_subsystem__DOT__dut__DOT__u_core_sram__DOT__mem__v0 = 0;
    CData/*0:0*/ __VdlySet__tb_memory_subsystem__DOT__dut__DOT__u_core_sram__DOT__mem__v0;
    __VdlySet__tb_memory_subsystem__DOT__dut__DOT__u_core_sram__DOT__mem__v0 = 0;
    // Body
    __VdlySet__tb_memory_subsystem__DOT__dut__DOT__u_cluster_sram__DOT__mem__v0 = 0U;
    __VdlySet__tb_memory_subsystem__DOT__dut__DOT__u_core_sram__DOT__mem__v0 = 0U;
    if (vlSelfRef.tb_memory_subsystem__DOT__rst_n) {
        if (vlSelfRef.tb_memory_subsystem__DOT__cluster_wr_en) {
            __VdlyVal__tb_memory_subsystem__DOT__dut__DOT__u_cluster_sram__DOT__mem__v0[0U] 
                = vlSelfRef.tb_memory_subsystem__DOT__cluster_wr_data[0U];
            __VdlyVal__tb_memory_subsystem__DOT__dut__DOT__u_cluster_sram__DOT__mem__v0[1U] 
                = vlSelfRef.tb_memory_subsystem__DOT__cluster_wr_data[1U];
            __VdlyVal__tb_memory_subsystem__DOT__dut__DOT__u_cluster_sram__DOT__mem__v0[2U] 
                = vlSelfRef.tb_memory_subsystem__DOT__cluster_wr_data[2U];
            __VdlyVal__tb_memory_subsystem__DOT__dut__DOT__u_cluster_sram__DOT__mem__v0[3U] 
                = vlSelfRef.tb_memory_subsystem__DOT__cluster_wr_data[3U];
            __VdlyVal__tb_memory_subsystem__DOT__dut__DOT__u_cluster_sram__DOT__mem__v0[4U] 
                = vlSelfRef.tb_memory_subsystem__DOT__cluster_wr_data[4U];
            __VdlyVal__tb_memory_subsystem__DOT__dut__DOT__u_cluster_sram__DOT__mem__v0[5U] 
                = vlSelfRef.tb_memory_subsystem__DOT__cluster_wr_data[5U];
            __VdlyVal__tb_memory_subsystem__DOT__dut__DOT__u_cluster_sram__DOT__mem__v0[6U] 
                = vlSelfRef.tb_memory_subsystem__DOT__cluster_wr_data[6U];
            __VdlyVal__tb_memory_subsystem__DOT__dut__DOT__u_cluster_sram__DOT__mem__v0[7U] 
                = vlSelfRef.tb_memory_subsystem__DOT__cluster_wr_data[7U];
            __VdlyDim0__tb_memory_subsystem__DOT__dut__DOT__u_cluster_sram__DOT__mem__v0 
                = vlSelfRef.tb_memory_subsystem__DOT__cluster_wr_addr;
            __VdlySet__tb_memory_subsystem__DOT__dut__DOT__u_cluster_sram__DOT__mem__v0 = 1U;
        }
        if (vlSelfRef.tb_memory_subsystem__DOT__core_wr_en) {
            __VdlyVal__tb_memory_subsystem__DOT__dut__DOT__u_core_sram__DOT__mem__v0[0U] 
                = vlSelfRef.tb_memory_subsystem__DOT__core_wr_data[0U];
            __VdlyVal__tb_memory_subsystem__DOT__dut__DOT__u_core_sram__DOT__mem__v0[1U] 
                = vlSelfRef.tb_memory_subsystem__DOT__core_wr_data[1U];
            __VdlyVal__tb_memory_subsystem__DOT__dut__DOT__u_core_sram__DOT__mem__v0[2U] 
                = vlSelfRef.tb_memory_subsystem__DOT__core_wr_data[2U];
            __VdlyVal__tb_memory_subsystem__DOT__dut__DOT__u_core_sram__DOT__mem__v0[3U] 
                = vlSelfRef.tb_memory_subsystem__DOT__core_wr_data[3U];
            __VdlyVal__tb_memory_subsystem__DOT__dut__DOT__u_core_sram__DOT__mem__v0[4U] 
                = vlSelfRef.tb_memory_subsystem__DOT__core_wr_data[4U];
            __VdlyVal__tb_memory_subsystem__DOT__dut__DOT__u_core_sram__DOT__mem__v0[5U] 
                = vlSelfRef.tb_memory_subsystem__DOT__core_wr_data[5U];
            __VdlyVal__tb_memory_subsystem__DOT__dut__DOT__u_core_sram__DOT__mem__v0[6U] 
                = vlSelfRef.tb_memory_subsystem__DOT__core_wr_data[6U];
            __VdlyVal__tb_memory_subsystem__DOT__dut__DOT__u_core_sram__DOT__mem__v0[7U] 
                = vlSelfRef.tb_memory_subsystem__DOT__core_wr_data[7U];
            __VdlyDim0__tb_memory_subsystem__DOT__dut__DOT__u_core_sram__DOT__mem__v0 
                = vlSelfRef.tb_memory_subsystem__DOT__core_wr_addr;
            __VdlySet__tb_memory_subsystem__DOT__dut__DOT__u_core_sram__DOT__mem__v0 = 1U;
        }
        if (vlSelfRef.tb_memory_subsystem__DOT__cluster_rd_en) {
            vlSelfRef.tb_memory_subsystem__DOT__cluster_rd_data[0U] 
                = vlSelfRef.tb_memory_subsystem__DOT__dut__DOT__u_cluster_sram__DOT__mem
                [vlSelfRef.tb_memory_subsystem__DOT__cluster_rd_addr][0U];
            vlSelfRef.tb_memory_subsystem__DOT__cluster_rd_data[1U] 
                = vlSelfRef.tb_memory_subsystem__DOT__dut__DOT__u_cluster_sram__DOT__mem
                [vlSelfRef.tb_memory_subsystem__DOT__cluster_rd_addr][1U];
            vlSelfRef.tb_memory_subsystem__DOT__cluster_rd_data[2U] 
                = vlSelfRef.tb_memory_subsystem__DOT__dut__DOT__u_cluster_sram__DOT__mem
                [vlSelfRef.tb_memory_subsystem__DOT__cluster_rd_addr][2U];
            vlSelfRef.tb_memory_subsystem__DOT__cluster_rd_data[3U] 
                = vlSelfRef.tb_memory_subsystem__DOT__dut__DOT__u_cluster_sram__DOT__mem
                [vlSelfRef.tb_memory_subsystem__DOT__cluster_rd_addr][3U];
            vlSelfRef.tb_memory_subsystem__DOT__cluster_rd_data[4U] 
                = vlSelfRef.tb_memory_subsystem__DOT__dut__DOT__u_cluster_sram__DOT__mem
                [vlSelfRef.tb_memory_subsystem__DOT__cluster_rd_addr][4U];
            vlSelfRef.tb_memory_subsystem__DOT__cluster_rd_data[5U] 
                = vlSelfRef.tb_memory_subsystem__DOT__dut__DOT__u_cluster_sram__DOT__mem
                [vlSelfRef.tb_memory_subsystem__DOT__cluster_rd_addr][5U];
            vlSelfRef.tb_memory_subsystem__DOT__cluster_rd_data[6U] 
                = vlSelfRef.tb_memory_subsystem__DOT__dut__DOT__u_cluster_sram__DOT__mem
                [vlSelfRef.tb_memory_subsystem__DOT__cluster_rd_addr][6U];
            vlSelfRef.tb_memory_subsystem__DOT__cluster_rd_data[7U] 
                = vlSelfRef.tb_memory_subsystem__DOT__dut__DOT__u_cluster_sram__DOT__mem
                [vlSelfRef.tb_memory_subsystem__DOT__cluster_rd_addr][7U];
        }
        if (vlSelfRef.tb_memory_subsystem__DOT__core_rd_en) {
            vlSelfRef.tb_memory_subsystem__DOT__core_rd_data[0U] 
                = vlSelfRef.tb_memory_subsystem__DOT__dut__DOT__u_core_sram__DOT__mem
                [vlSelfRef.tb_memory_subsystem__DOT__core_rd_addr][0U];
            vlSelfRef.tb_memory_subsystem__DOT__core_rd_data[1U] 
                = vlSelfRef.tb_memory_subsystem__DOT__dut__DOT__u_core_sram__DOT__mem
                [vlSelfRef.tb_memory_subsystem__DOT__core_rd_addr][1U];
            vlSelfRef.tb_memory_subsystem__DOT__core_rd_data[2U] 
                = vlSelfRef.tb_memory_subsystem__DOT__dut__DOT__u_core_sram__DOT__mem
                [vlSelfRef.tb_memory_subsystem__DOT__core_rd_addr][2U];
            vlSelfRef.tb_memory_subsystem__DOT__core_rd_data[3U] 
                = vlSelfRef.tb_memory_subsystem__DOT__dut__DOT__u_core_sram__DOT__mem
                [vlSelfRef.tb_memory_subsystem__DOT__core_rd_addr][3U];
            vlSelfRef.tb_memory_subsystem__DOT__core_rd_data[4U] 
                = vlSelfRef.tb_memory_subsystem__DOT__dut__DOT__u_core_sram__DOT__mem
                [vlSelfRef.tb_memory_subsystem__DOT__core_rd_addr][4U];
            vlSelfRef.tb_memory_subsystem__DOT__core_rd_data[5U] 
                = vlSelfRef.tb_memory_subsystem__DOT__dut__DOT__u_core_sram__DOT__mem
                [vlSelfRef.tb_memory_subsystem__DOT__core_rd_addr][5U];
            vlSelfRef.tb_memory_subsystem__DOT__core_rd_data[6U] 
                = vlSelfRef.tb_memory_subsystem__DOT__dut__DOT__u_core_sram__DOT__mem
                [vlSelfRef.tb_memory_subsystem__DOT__core_rd_addr][6U];
            vlSelfRef.tb_memory_subsystem__DOT__core_rd_data[7U] 
                = vlSelfRef.tb_memory_subsystem__DOT__dut__DOT__u_core_sram__DOT__mem
                [vlSelfRef.tb_memory_subsystem__DOT__core_rd_addr][7U];
        }
    } else {
        VL_ASSIGN_W(256, vlSelfRef.tb_memory_subsystem__DOT__cluster_rd_data, Vtb_memory_subsystem__ConstPool__CONST_h9e67c271_0);
        VL_ASSIGN_W(256, vlSelfRef.tb_memory_subsystem__DOT__core_rd_data, Vtb_memory_subsystem__ConstPool__CONST_h9e67c271_0);
    }
    vlSelfRef.tb_memory_subsystem__DOT__cluster_rd_valid 
        = ((IData)(vlSelfRef.tb_memory_subsystem__DOT__rst_n) 
           && (IData)(vlSelfRef.tb_memory_subsystem__DOT__cluster_rd_en));
    vlSelfRef.tb_memory_subsystem__DOT__core_rd_valid 
        = ((IData)(vlSelfRef.tb_memory_subsystem__DOT__rst_n) 
           && (IData)(vlSelfRef.tb_memory_subsystem__DOT__core_rd_en));
    if (__VdlySet__tb_memory_subsystem__DOT__dut__DOT__u_cluster_sram__DOT__mem__v0) {
        vlSelfRef.tb_memory_subsystem__DOT__dut__DOT__u_cluster_sram__DOT__mem[__VdlyDim0__tb_memory_subsystem__DOT__dut__DOT__u_cluster_sram__DOT__mem__v0][0U] 
            = __VdlyVal__tb_memory_subsystem__DOT__dut__DOT__u_cluster_sram__DOT__mem__v0[0U];
        vlSelfRef.tb_memory_subsystem__DOT__dut__DOT__u_cluster_sram__DOT__mem[__VdlyDim0__tb_memory_subsystem__DOT__dut__DOT__u_cluster_sram__DOT__mem__v0][1U] 
            = __VdlyVal__tb_memory_subsystem__DOT__dut__DOT__u_cluster_sram__DOT__mem__v0[1U];
        vlSelfRef.tb_memory_subsystem__DOT__dut__DOT__u_cluster_sram__DOT__mem[__VdlyDim0__tb_memory_subsystem__DOT__dut__DOT__u_cluster_sram__DOT__mem__v0][2U] 
            = __VdlyVal__tb_memory_subsystem__DOT__dut__DOT__u_cluster_sram__DOT__mem__v0[2U];
        vlSelfRef.tb_memory_subsystem__DOT__dut__DOT__u_cluster_sram__DOT__mem[__VdlyDim0__tb_memory_subsystem__DOT__dut__DOT__u_cluster_sram__DOT__mem__v0][3U] 
            = __VdlyVal__tb_memory_subsystem__DOT__dut__DOT__u_cluster_sram__DOT__mem__v0[3U];
        vlSelfRef.tb_memory_subsystem__DOT__dut__DOT__u_cluster_sram__DOT__mem[__VdlyDim0__tb_memory_subsystem__DOT__dut__DOT__u_cluster_sram__DOT__mem__v0][4U] 
            = __VdlyVal__tb_memory_subsystem__DOT__dut__DOT__u_cluster_sram__DOT__mem__v0[4U];
        vlSelfRef.tb_memory_subsystem__DOT__dut__DOT__u_cluster_sram__DOT__mem[__VdlyDim0__tb_memory_subsystem__DOT__dut__DOT__u_cluster_sram__DOT__mem__v0][5U] 
            = __VdlyVal__tb_memory_subsystem__DOT__dut__DOT__u_cluster_sram__DOT__mem__v0[5U];
        vlSelfRef.tb_memory_subsystem__DOT__dut__DOT__u_cluster_sram__DOT__mem[__VdlyDim0__tb_memory_subsystem__DOT__dut__DOT__u_cluster_sram__DOT__mem__v0][6U] 
            = __VdlyVal__tb_memory_subsystem__DOT__dut__DOT__u_cluster_sram__DOT__mem__v0[6U];
        vlSelfRef.tb_memory_subsystem__DOT__dut__DOT__u_cluster_sram__DOT__mem[__VdlyDim0__tb_memory_subsystem__DOT__dut__DOT__u_cluster_sram__DOT__mem__v0][7U] 
            = __VdlyVal__tb_memory_subsystem__DOT__dut__DOT__u_cluster_sram__DOT__mem__v0[7U];
    }
    if (__VdlySet__tb_memory_subsystem__DOT__dut__DOT__u_core_sram__DOT__mem__v0) {
        vlSelfRef.tb_memory_subsystem__DOT__dut__DOT__u_core_sram__DOT__mem[__VdlyDim0__tb_memory_subsystem__DOT__dut__DOT__u_core_sram__DOT__mem__v0][0U] 
            = __VdlyVal__tb_memory_subsystem__DOT__dut__DOT__u_core_sram__DOT__mem__v0[0U];
        vlSelfRef.tb_memory_subsystem__DOT__dut__DOT__u_core_sram__DOT__mem[__VdlyDim0__tb_memory_subsystem__DOT__dut__DOT__u_core_sram__DOT__mem__v0][1U] 
            = __VdlyVal__tb_memory_subsystem__DOT__dut__DOT__u_core_sram__DOT__mem__v0[1U];
        vlSelfRef.tb_memory_subsystem__DOT__dut__DOT__u_core_sram__DOT__mem[__VdlyDim0__tb_memory_subsystem__DOT__dut__DOT__u_core_sram__DOT__mem__v0][2U] 
            = __VdlyVal__tb_memory_subsystem__DOT__dut__DOT__u_core_sram__DOT__mem__v0[2U];
        vlSelfRef.tb_memory_subsystem__DOT__dut__DOT__u_core_sram__DOT__mem[__VdlyDim0__tb_memory_subsystem__DOT__dut__DOT__u_core_sram__DOT__mem__v0][3U] 
            = __VdlyVal__tb_memory_subsystem__DOT__dut__DOT__u_core_sram__DOT__mem__v0[3U];
        vlSelfRef.tb_memory_subsystem__DOT__dut__DOT__u_core_sram__DOT__mem[__VdlyDim0__tb_memory_subsystem__DOT__dut__DOT__u_core_sram__DOT__mem__v0][4U] 
            = __VdlyVal__tb_memory_subsystem__DOT__dut__DOT__u_core_sram__DOT__mem__v0[4U];
        vlSelfRef.tb_memory_subsystem__DOT__dut__DOT__u_core_sram__DOT__mem[__VdlyDim0__tb_memory_subsystem__DOT__dut__DOT__u_core_sram__DOT__mem__v0][5U] 
            = __VdlyVal__tb_memory_subsystem__DOT__dut__DOT__u_core_sram__DOT__mem__v0[5U];
        vlSelfRef.tb_memory_subsystem__DOT__dut__DOT__u_core_sram__DOT__mem[__VdlyDim0__tb_memory_subsystem__DOT__dut__DOT__u_core_sram__DOT__mem__v0][6U] 
            = __VdlyVal__tb_memory_subsystem__DOT__dut__DOT__u_core_sram__DOT__mem__v0[6U];
        vlSelfRef.tb_memory_subsystem__DOT__dut__DOT__u_core_sram__DOT__mem[__VdlyDim0__tb_memory_subsystem__DOT__dut__DOT__u_core_sram__DOT__mem__v0][7U] 
            = __VdlyVal__tb_memory_subsystem__DOT__dut__DOT__u_core_sram__DOT__mem__v0[7U];
    }
}

void Vtb_memory_subsystem___024root___timing_ready(Vtb_memory_subsystem___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_memory_subsystem___024root___timing_ready\n"); );
    Vtb_memory_subsystem__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VactTriggered[0U])) {
        vlSelfRef.__VtrigSched_h4248d4fe__0.ready("@(posedge tb_memory_subsystem.clk)");
    }
    if ((2ULL & vlSelfRef.__VactTriggered[0U])) {
        vlSelfRef.__VtrigSched_h4248d4bd__0.ready("@(negedge tb_memory_subsystem.clk)");
    }
}

void Vtb_memory_subsystem___024root___timing_resume(Vtb_memory_subsystem___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_memory_subsystem___024root___timing_resume\n"); );
    Vtb_memory_subsystem__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VtrigSched_h4248d4fe__0.moveToResumeQueue(
                                                          "@(posedge tb_memory_subsystem.clk)");
    vlSelfRef.__VtrigSched_h4248d4bd__0.moveToResumeQueue(
                                                          "@(negedge tb_memory_subsystem.clk)");
    vlSelfRef.__VtrigSched_h4248d4fe__0.resume("@(posedge tb_memory_subsystem.clk)");
    vlSelfRef.__VtrigSched_h4248d4bd__0.resume("@(negedge tb_memory_subsystem.clk)");
    if ((4ULL & vlSelfRef.__VactTriggered[0U])) {
        vlSelfRef.__VdlySched.resume();
    }
}

void Vtb_memory_subsystem___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_memory_subsystem___024root___trigger_orInto__act_vec_vec\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((IData)(1U) + n);
    } while ((0U >= n));
}

void Vtb_memory_subsystem___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_memory_subsystem___024root___trigger_clear__act\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = 0ULL;
        n = ((IData)(1U) + n);
    } while ((1U > n));
}

void Vtb_memory_subsystem___024root____VbeforeTrig_h4248d4fe__0(Vtb_memory_subsystem___024root* vlSelf, const char* __VeventDescription) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_memory_subsystem___024root____VbeforeTrig_h4248d4fe__0\n"); );
    Vtb_memory_subsystem__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    VlUnpacked<QData/*63:0*/, 1> __VTmp;
    // Body
    __VTmp[0U] = (QData)((IData)(((((~ (IData)(vlSelfRef.tb_memory_subsystem__DOT__clk)) 
                                    & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_memory_subsystem__DOT__clk__0)) 
                                   << 1U) | ((IData)(vlSelfRef.tb_memory_subsystem__DOT__clk) 
                                             & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_memory_subsystem__DOT__clk__0))))));
    vlSelfRef.__Vtrigprevexpr___TOP__tb_memory_subsystem__DOT__clk__0 
        = vlSelfRef.tb_memory_subsystem__DOT__clk;
    if ((1ULL & __VTmp[0U])) {
        vlSelfRef.__VtrigSched_h4248d4fe__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h4248d4fe__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h4248d4fe__0.ready(__VeventDescription);
    }
    if ((2ULL & __VTmp[0U])) {
        vlSelfRef.__VtrigSched_h4248d4bd__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h4248d4bd__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h4248d4bd__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h4248d4bd__0.ready(__VeventDescription);
    }
    vlSelfRef.__VactTriggeredAcc[0U] = (vlSelfRef.__VactTriggeredAcc[0U] 
                                        | __VTmp[0U]);
}

void Vtb_memory_subsystem___024root____VbeforeTrig_h4248d4bd__0(Vtb_memory_subsystem___024root* vlSelf, const char* __VeventDescription) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_memory_subsystem___024root____VbeforeTrig_h4248d4bd__0\n"); );
    Vtb_memory_subsystem__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    VlUnpacked<QData/*63:0*/, 1> __VTmp;
    // Body
    __VTmp[0U] = (QData)((IData)(((((~ (IData)(vlSelfRef.tb_memory_subsystem__DOT__clk)) 
                                    & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_memory_subsystem__DOT__clk__0)) 
                                   << 1U) | ((IData)(vlSelfRef.tb_memory_subsystem__DOT__clk) 
                                             & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_memory_subsystem__DOT__clk__0))))));
    vlSelfRef.__Vtrigprevexpr___TOP__tb_memory_subsystem__DOT__clk__0 
        = vlSelfRef.tb_memory_subsystem__DOT__clk;
    if ((1ULL & __VTmp[0U])) {
        vlSelfRef.__VtrigSched_h4248d4fe__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h4248d4fe__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h4248d4fe__0.ready(__VeventDescription);
    }
    if ((2ULL & __VTmp[0U])) {
        vlSelfRef.__VtrigSched_h4248d4bd__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h4248d4bd__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h4248d4bd__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h4248d4bd__0.ready(__VeventDescription);
    }
    vlSelfRef.__VactTriggeredAcc[0U] = (vlSelfRef.__VactTriggeredAcc[0U] 
                                        | __VTmp[0U]);
}

#ifdef VL_DEBUG
void Vtb_memory_subsystem___024root___eval_debug_assertions(Vtb_memory_subsystem___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_memory_subsystem___024root___eval_debug_assertions\n"); );
    Vtb_memory_subsystem__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
