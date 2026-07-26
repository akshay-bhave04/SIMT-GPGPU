// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VGPU_PKG__SYMS_H_
#define VERILATED_VGPU_PKG__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "Vgpu_pkg.h"

// INCLUDE MODULE CLASSES
#include "Vgpu_pkg___024root.h"
#include "Vgpu_pkg___024unit.h"

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES)Vgpu_pkg__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    Vgpu_pkg* const __Vm_modelp;
    VlDeleter __Vm_deleter;
    bool __Vm_didInit = false;

    // MODULE INSTANCE STATE
    Vgpu_pkg___024root             TOP;

    // CONSTRUCTORS
    Vgpu_pkg__Syms(VerilatedContext* contextp, const char* namep, Vgpu_pkg* modelp);
    ~Vgpu_pkg__Syms();

    // METHODS
    const char* name() { return TOP.name(); }
};

#endif  // guard
