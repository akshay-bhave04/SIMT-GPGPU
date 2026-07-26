// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VTB_GPU_MULTIWARP__SYMS_H_
#define VERILATED_VTB_GPU_MULTIWARP__SYMS_H_  // guard

#include "verilated.h"
#include "verilated_vcd_c.h"

// INCLUDE MODEL CLASS

#include "Vtb_gpu_multiwarp.h"

// INCLUDE MODULE CLASSES
#include "Vtb_gpu_multiwarp___024root.h"
#include "Vtb_gpu_multiwarp_tb_gpu_multiwarp.h"
#include "Vtb_gpu_multiwarp___024unit.h"
#include "Vtb_gpu_multiwarp_gpu_top.h"
#include "Vtb_gpu_multiwarp_vector_processor.h"
#include "Vtb_gpu_multiwarp_warp_register_bank__L8_W20_N8.h"
#include "Vtb_gpu_multiwarp_vector_regfile__N8.h"

// DPI TYPES for DPI Export callbacks (Internal use)

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES)Vtb_gpu_multiwarp__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    Vtb_gpu_multiwarp* const __Vm_modelp;
    bool __Vm_dumping = false;  // Dumping is active
    VerilatedMutex __Vm_dumperMutex;  // Protect __Vm_dumperp
    VerilatedVcdC* __Vm_dumperp VL_GUARDED_BY(__Vm_dumperMutex) = nullptr;  /// Trace class for $dump*
    bool __Vm_activity = false;  ///< Used by trace routines to determine change occurred
    uint32_t __Vm_baseCode = 0;  ///< Used by trace routines when tracing multiple models
    VlDeleter __Vm_deleter;
    bool __Vm_didInit = false;

    // MODULE INSTANCE STATE
    Vtb_gpu_multiwarp___024root    TOP;
    Vtb_gpu_multiwarp_tb_gpu_multiwarp TOP__tb_gpu_multiwarp;
    Vtb_gpu_multiwarp_gpu_top      TOP__tb_gpu_multiwarp__dut;
    Vtb_gpu_multiwarp_vector_processor TOP__tb_gpu_multiwarp__dut__processor;
    Vtb_gpu_multiwarp_warp_register_bank__L8_W20_N8 TOP__tb_gpu_multiwarp__dut__processor__reg_bank;
    Vtb_gpu_multiwarp_vector_regfile__N8 TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__0__KET____DOT__rf;
    Vtb_gpu_multiwarp_vector_regfile__N8 TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__1__KET____DOT__rf;
    Vtb_gpu_multiwarp_vector_regfile__N8 TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__2__KET____DOT__rf;
    Vtb_gpu_multiwarp_vector_regfile__N8 TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__3__KET____DOT__rf;

    // SCOPE NAMES
    VerilatedScope __Vscope_tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__0__KET____rf;
    VerilatedScope __Vscope_tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__1__KET____rf;
    VerilatedScope __Vscope_tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__2__KET____rf;
    VerilatedScope __Vscope_tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__3__KET____rf;

    // CONSTRUCTORS
    Vtb_gpu_multiwarp__Syms(VerilatedContext* contextp, const char* namep, Vtb_gpu_multiwarp* modelp);
    ~Vtb_gpu_multiwarp__Syms();

    // METHODS
    const char* name() { return TOP.name(); }
    void _traceDump();
    void _traceDumpOpen();
    void _traceDumpClose();
};

#endif  // guard
