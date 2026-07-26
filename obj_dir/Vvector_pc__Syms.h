// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VVECTOR_PC__SYMS_H_
#define VERILATED_VVECTOR_PC__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "Vvector_pc.h"

// INCLUDE MODULE CLASSES
#include "Vvector_pc___024root.h"
#include "Vvector_pc___024unit.h"

// DPI TYPES for DPI Export callbacks (Internal use)

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES)Vvector_pc__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    Vvector_pc* const __Vm_modelp;
    VlDeleter __Vm_deleter;
    bool __Vm_didInit = false;

    // MODULE INSTANCE STATE
    Vvector_pc___024root           TOP;

    // CONSTRUCTORS
    Vvector_pc__Syms(VerilatedContext* contextp, const char* namep, Vvector_pc* modelp);
    ~Vvector_pc__Syms();

    // METHODS
    const char* name() { return TOP.name(); }
};

#endif  // guard
