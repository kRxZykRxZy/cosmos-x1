// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VTB_MEMORY_SUBSYSTEM__SYMS_H_
#define VERILATED_VTB_MEMORY_SUBSYSTEM__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "Vtb_memory_subsystem.h"

// INCLUDE MODULE CLASSES
#include "Vtb_memory_subsystem___024root.h"

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES) Vtb_memory_subsystem__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    Vtb_memory_subsystem* const __Vm_modelp;
    VlDeleter __Vm_deleter;
    bool& __Vm_didInit;

    // MODULE INSTANCE STATE
    Vtb_memory_subsystem___024root TOP;

    // CONSTRUCTORS
    Vtb_memory_subsystem__Syms(VerilatedContext* contextp, const char* namep, Vtb_memory_subsystem* modelp);
    ~Vtb_memory_subsystem__Syms();

    // METHODS
    const char* name() const { return TOP.vlNamep; }
};

#endif  // guard
