// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VTB_GPU_EXEC__SYMS_H_
#define VERILATED_VTB_GPU_EXEC__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "Vtb_gpu_exec.h"

// INCLUDE MODULE CLASSES
#include "Vtb_gpu_exec___024root.h"
#include "Vtb_gpu_exec_tb_gpu_exec.h"
#include "Vtb_gpu_exec___024unit.h"
#include "Vtb_gpu_exec_gpu_top__N20.h"
#include "Vtb_gpu_exec_vector_processor__N20.h"
#include "Vtb_gpu_exec_warp_register_bank__L8_W20_N20.h"
#include "Vtb_gpu_exec_vector_regfile.h"

// DPI TYPES for DPI Export callbacks (Internal use)

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES)Vtb_gpu_exec__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    Vtb_gpu_exec* const __Vm_modelp;
    VlDeleter __Vm_deleter;
    bool __Vm_didInit = false;

    // MODULE INSTANCE STATE
    Vtb_gpu_exec___024root         TOP;
    Vtb_gpu_exec_tb_gpu_exec       TOP__tb_gpu_exec;
    Vtb_gpu_exec_gpu_top__N20      TOP__tb_gpu_exec__dut;
    Vtb_gpu_exec_vector_processor__N20 TOP__tb_gpu_exec__dut__processor;
    Vtb_gpu_exec_warp_register_bank__L8_W20_N20 TOP__tb_gpu_exec__dut__processor__reg_bank;
    Vtb_gpu_exec_vector_regfile    TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__0__KET____DOT__rf;
    Vtb_gpu_exec_vector_regfile    TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__1__KET____DOT__rf;
    Vtb_gpu_exec_vector_regfile    TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__2__KET____DOT__rf;
    Vtb_gpu_exec_vector_regfile    TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__3__KET____DOT__rf;

    // SCOPE NAMES
    VerilatedScope __Vscope_tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__0__KET____rf;
    VerilatedScope __Vscope_tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__1__KET____rf;
    VerilatedScope __Vscope_tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__2__KET____rf;
    VerilatedScope __Vscope_tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__3__KET____rf;

    // CONSTRUCTORS
    Vtb_gpu_exec__Syms(VerilatedContext* contextp, const char* namep, Vtb_gpu_exec* modelp);
    ~Vtb_gpu_exec__Syms();

    // METHODS
    const char* name() { return TOP.name(); }
};

#endif  // guard
