// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VVECTOR_ALU__SYMS_H_
#define VERILATED_VVECTOR_ALU__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "Vvector_alu.h"

// INCLUDE MODULE CLASSES
#include "Vvector_alu___024root.h"
#include "Vvector_alu_vector_core.h"
#include "Vvector_alu_vector_regfile.h"

// DPI TYPES for DPI Export callbacks (Internal use)

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES)Vvector_alu__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    Vvector_alu* const __Vm_modelp;
    VlDeleter __Vm_deleter;
    bool __Vm_didInit = false;

    // MODULE INSTANCE STATE
    Vvector_alu___024root          TOP;
    Vvector_alu_vector_core        TOP__vector_core;
    Vvector_alu_vector_regfile     TOP__vector_core__vrf;

    // SCOPE NAMES
    VerilatedScope __Vscope_vector_core__vrf;

    // CONSTRUCTORS
    Vvector_alu__Syms(VerilatedContext* contextp, const char* namep, Vvector_alu* modelp);
    ~Vvector_alu__Syms();

    // METHODS
    const char* name() { return TOP.name(); }
};

#endif  // guard
