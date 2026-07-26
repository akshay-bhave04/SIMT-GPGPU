// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VVECTOR_PROCESSOR__SYMS_H_
#define VERILATED_VVECTOR_PROCESSOR__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "Vvector_processor.h"

// INCLUDE MODULE CLASSES
#include "Vvector_processor___024root.h"
#include "Vvector_processor_vector_processor.h"
#include "Vvector_processor___024unit.h"
#include "Vvector_processor_warp_register_bank__L8_W20_N8.h"
#include "Vvector_processor_vector_regfile__N8.h"

// DPI TYPES for DPI Export callbacks (Internal use)

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES)Vvector_processor__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    Vvector_processor* const __Vm_modelp;
    VlDeleter __Vm_deleter;
    bool __Vm_didInit = false;

    // MODULE INSTANCE STATE
    Vvector_processor___024root    TOP;
    Vvector_processor_vector_processor TOP__vector_processor;
    Vvector_processor_warp_register_bank__L8_W20_N8 TOP__vector_processor__reg_bank;
    Vvector_processor_vector_regfile__N8 TOP__vector_processor__reg_bank__WARP_RF__BRA__0__KET____DOT__rf;
    Vvector_processor_vector_regfile__N8 TOP__vector_processor__reg_bank__WARP_RF__BRA__1__KET____DOT__rf;
    Vvector_processor_vector_regfile__N8 TOP__vector_processor__reg_bank__WARP_RF__BRA__2__KET____DOT__rf;
    Vvector_processor_vector_regfile__N8 TOP__vector_processor__reg_bank__WARP_RF__BRA__3__KET____DOT__rf;

    // SCOPE NAMES
    VerilatedScope __Vscope_vector_processor__reg_bank__WARP_RF__BRA__0__KET____rf;
    VerilatedScope __Vscope_vector_processor__reg_bank__WARP_RF__BRA__1__KET____rf;
    VerilatedScope __Vscope_vector_processor__reg_bank__WARP_RF__BRA__2__KET____rf;
    VerilatedScope __Vscope_vector_processor__reg_bank__WARP_RF__BRA__3__KET____rf;

    // CONSTRUCTORS
    Vvector_processor__Syms(VerilatedContext* contextp, const char* namep, Vvector_processor* modelp);
    ~Vvector_processor__Syms();

    // METHODS
    const char* name() { return TOP.name(); }
};

#endif  // guard
