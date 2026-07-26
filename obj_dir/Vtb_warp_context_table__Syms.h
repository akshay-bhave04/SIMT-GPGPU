// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VTB_WARP_CONTEXT_TABLE__SYMS_H_
#define VERILATED_VTB_WARP_CONTEXT_TABLE__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "Vtb_warp_context_table.h"

// INCLUDE MODULE CLASSES
#include "Vtb_warp_context_table___024root.h"

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES)Vtb_warp_context_table__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    Vtb_warp_context_table* const __Vm_modelp;
    VlDeleter __Vm_deleter;
    bool __Vm_didInit = false;

    // MODULE INSTANCE STATE
    Vtb_warp_context_table___024root TOP;

    // CONSTRUCTORS
    Vtb_warp_context_table__Syms(VerilatedContext* contextp, const char* namep, Vtb_warp_context_table* modelp);
    ~Vtb_warp_context_table__Syms();

    // METHODS
    const char* name() { return TOP.name(); }
};

#endif  // guard
