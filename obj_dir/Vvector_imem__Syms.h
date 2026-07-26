// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VVECTOR_IMEM__SYMS_H_
#define VERILATED_VVECTOR_IMEM__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "Vvector_imem.h"

// INCLUDE MODULE CLASSES
#include "Vvector_imem___024root.h"
#include "Vvector_imem___024unit.h"

// DPI TYPES for DPI Export callbacks (Internal use)

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES)Vvector_imem__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    Vvector_imem* const __Vm_modelp;
    VlDeleter __Vm_deleter;
    bool __Vm_didInit = false;

    // MODULE INSTANCE STATE
    Vvector_imem___024root         TOP;

    // CONSTRUCTORS
    Vvector_imem__Syms(VerilatedContext* contextp, const char* namep, Vvector_imem* modelp);
    ~Vvector_imem__Syms();

    // METHODS
    const char* name() { return TOP.name(); }
};

#endif  // guard
