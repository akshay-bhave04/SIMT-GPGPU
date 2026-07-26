// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VTB_GPU_TOP__SYMS_H_
#define VERILATED_VTB_GPU_TOP__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "Vtb_gpu_top.h"

// INCLUDE MODULE CLASSES
#include "Vtb_gpu_top___024root.h"
#include "Vtb_gpu_top_tb_gpu_top.h"
#include "Vtb_gpu_top_gpu_top.h"
#include "Vtb_gpu_top_vector_processor.h"
#include "Vtb_gpu_top_vector_core__N8.h"
#include "Vtb_gpu_top_vector_regfile__N8.h"

// DPI TYPES for DPI Export callbacks (Internal use)

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES)Vtb_gpu_top__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    Vtb_gpu_top* const __Vm_modelp;
    VlDeleter __Vm_deleter;
    bool __Vm_didInit = false;

    // MODULE INSTANCE STATE
    Vtb_gpu_top___024root          TOP;
    Vtb_gpu_top_tb_gpu_top         TOP__tb_gpu_top;
    Vtb_gpu_top_gpu_top            TOP__tb_gpu_top__dut;
    Vtb_gpu_top_vector_processor   TOP__tb_gpu_top__dut__processor;
    Vtb_gpu_top_vector_core__N8    TOP__tb_gpu_top__dut__processor__core;
    Vtb_gpu_top_vector_regfile__N8 TOP__tb_gpu_top__dut__processor__core__vrf;

    // SCOPE NAMES
    VerilatedScope __Vscope_tb_gpu_top__dut__processor__core__vrf;

    // CONSTRUCTORS
    Vtb_gpu_top__Syms(VerilatedContext* contextp, const char* namep, Vtb_gpu_top* modelp);
    ~Vtb_gpu_top__Syms();

    // METHODS
    const char* name() { return TOP.name(); }
};

#endif  // guard
