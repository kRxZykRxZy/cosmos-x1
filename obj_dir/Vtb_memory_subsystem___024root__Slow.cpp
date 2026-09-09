// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_memory_subsystem.h for the primary calling header

#include "Vtb_memory_subsystem__pch.h"

void Vtb_memory_subsystem___024root___ctor_var_reset(Vtb_memory_subsystem___024root* vlSelf);

Vtb_memory_subsystem___024root::Vtb_memory_subsystem___024root(Vtb_memory_subsystem__Syms* symsp, const char* namep)
    : __VdlySched{*symsp->_vm_contextp__}
 {
    vlSymsp = symsp;
    vlNamep = strdup(namep);
    // Reset structure values
    Vtb_memory_subsystem___024root___ctor_var_reset(this);
}

void Vtb_memory_subsystem___024root::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vtb_memory_subsystem___024root::~Vtb_memory_subsystem___024root() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
