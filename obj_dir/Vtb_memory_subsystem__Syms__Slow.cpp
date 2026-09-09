// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table implementation internals

#include "Vtb_memory_subsystem__pch.h"

Vtb_memory_subsystem__Syms::Vtb_memory_subsystem__Syms(VerilatedContext* contextp, const char* namep, Vtb_memory_subsystem* modelp)
    : VerilatedSyms{contextp}
    // Setup internal state of the Syms class
    , __Vm_modelp{modelp}
    , __Vm_didInit{modelp->m_didInit}
    // Setup top module instance
    , TOP{this, namep}
{
    // Check resources
    Verilated::stackCheck(332);
    // Setup sub module instances
    // Configure time unit / time precision
    _vm_contextp__->timeunit(-9);
    _vm_contextp__->timeprecision(-12);
    // Setup each module's pointers to their submodules
    // Setup each module's pointer back to symbol table (for public functions)
    TOP.__Vconfigure(true);
}

Vtb_memory_subsystem__Syms::~Vtb_memory_subsystem__Syms() {
    // Tear down scopes
    // Tear down sub module instances
}
