// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VVECTOR_REGFILE__SYMS_H_
#define VERILATED_VVECTOR_REGFILE__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "Vvector_regfile.h"

// INCLUDE MODULE CLASSES
#include "Vvector_regfile___024root.h"
#include "Vvector_regfile_vector_regfile.h"
#include "Vvector_regfile___024unit.h"

// DPI TYPES for DPI Export callbacks (Internal use)

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES)Vvector_regfile__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    Vvector_regfile* const __Vm_modelp;
    VlDeleter __Vm_deleter;
    bool __Vm_didInit = false;

    // MODULE INSTANCE STATE
    Vvector_regfile___024root      TOP;
    Vvector_regfile_vector_regfile TOP__vector_regfile;

    // SCOPE NAMES
    VerilatedScope __Vscope_vector_regfile;

    // CONSTRUCTORS
    Vvector_regfile__Syms(VerilatedContext* contextp, const char* namep, Vvector_regfile* modelp);
    ~Vvector_regfile__Syms();

    // METHODS
    const char* name() { return TOP.name(); }
};

#endif  // guard
