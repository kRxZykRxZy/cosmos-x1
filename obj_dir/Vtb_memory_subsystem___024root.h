// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_memory_subsystem.h for the primary calling header

#ifndef VERILATED_VTB_MEMORY_SUBSYSTEM___024ROOT_H_
#define VERILATED_VTB_MEMORY_SUBSYSTEM___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_memory_subsystem__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_memory_subsystem___024root final {
  public:

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ tb_memory_subsystem__DOT__clk;
    CData/*0:0*/ tb_memory_subsystem__DOT__rst_n;
    CData/*0:0*/ tb_memory_subsystem__DOT__core_rd_en;
    CData/*0:0*/ tb_memory_subsystem__DOT__core_rd_valid;
    CData/*0:0*/ tb_memory_subsystem__DOT__core_wr_en;
    CData/*0:0*/ tb_memory_subsystem__DOT__cluster_rd_en;
    CData/*0:0*/ tb_memory_subsystem__DOT__cluster_rd_valid;
    CData/*0:0*/ tb_memory_subsystem__DOT__cluster_wr_en;
    CData/*0:0*/ __Vtrigprevexpr___TOP__tb_memory_subsystem__DOT__clk__0;
    SData/*12:0*/ tb_memory_subsystem__DOT__core_rd_addr;
    SData/*12:0*/ tb_memory_subsystem__DOT__core_wr_addr;
    VlWide<8>/*255:0*/ tb_memory_subsystem__DOT__core_rd_data;
    VlWide<8>/*255:0*/ tb_memory_subsystem__DOT__core_wr_data;
    IData/*17:0*/ tb_memory_subsystem__DOT__cluster_rd_addr;
    VlWide<8>/*255:0*/ tb_memory_subsystem__DOT__cluster_rd_data;
    IData/*17:0*/ tb_memory_subsystem__DOT__cluster_wr_addr;
    VlWide<8>/*255:0*/ tb_memory_subsystem__DOT__cluster_wr_data;
    IData/*31:0*/ __Vi;
    VlUnpacked<VlWide<8>/*255:0*/, 262144> tb_memory_subsystem__DOT__dut__DOT__u_cluster_sram__DOT__mem;
    VlUnpacked<VlWide<8>/*255:0*/, 8192> tb_memory_subsystem__DOT__dut__DOT__u_core_sram__DOT__mem;
    VlUnpacked<QData/*63:0*/, 1> __VstlTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VicoTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VactTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VactTriggeredAcc;
    VlUnpacked<QData/*63:0*/, 1> __VnbaTriggered;
    VlDelayScheduler __VdlySched;
    VlTriggerScheduler __VtrigSched_h4248d4fe__0;
    VlTriggerScheduler __VtrigSched_h4248d4bd__0;

    // INTERNAL VARIABLES
    Vtb_memory_subsystem__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vtb_memory_subsystem___024root(Vtb_memory_subsystem__Syms* symsp, const char* namep);
    ~Vtb_memory_subsystem___024root();
    VL_UNCOPYABLE(Vtb_memory_subsystem___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
