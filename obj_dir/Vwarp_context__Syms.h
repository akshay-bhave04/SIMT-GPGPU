// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VWARP_CONTEXT__SYMS_H_
#define VERILATED_VWARP_CONTEXT__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "Vwarp_context.h"

// INCLUDE MODULE CLASSES
#include "Vwarp_context___024root.h"
#include "Vwarp_context___024unit.h"

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES)Vwarp_context__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    Vwarp_context* const __Vm_modelp;
    VlDeleter __Vm_deleter;
    bool __Vm_didInit = false;

    // MODULE INSTANCE STATE
    Vwarp_context___024root        TOP;

    // CONSTRUCTORS
    Vwarp_context__Syms(VerilatedContext* contextp, const char* namep, Vwarp_context* modelp);
    ~Vwarp_context__Syms();

    // METHODS
    const char* name() { return TOP.name(); }
};

#endif  // guard
