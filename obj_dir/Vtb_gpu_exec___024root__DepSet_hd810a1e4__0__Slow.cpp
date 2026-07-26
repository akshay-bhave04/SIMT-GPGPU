// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_gpu_exec.h for the primary calling header

#include "Vtb_gpu_exec__pch.h"
#include "Vtb_gpu_exec__Syms.h"
#include "Vtb_gpu_exec___024root.h"

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_gpu_exec___024root___dump_triggers__stl(Vtb_gpu_exec___024root* vlSelf);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_gpu_exec___024root___eval_triggers__stl(Vtb_gpu_exec___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_gpu_exec__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_gpu_exec___024root___eval_triggers__stl\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VstlTriggered.set(0U, (IData)(vlSelfRef.__VstlFirstIteration));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_gpu_exec___024root___dump_triggers__stl(vlSelf);
    }
#endif
}

VL_ATTR_COLD void Vtb_gpu_exec_gpu_top__N20___stl_sequent__TOP__tb_gpu_exec__dut__0(Vtb_gpu_exec_gpu_top__N20* vlSelf);
VL_ATTR_COLD void Vtb_gpu_exec_vector_processor__N20___stl_sequent__TOP__tb_gpu_exec__dut__processor__0(Vtb_gpu_exec_vector_processor__N20* vlSelf);
void Vtb_gpu_exec_warp_register_bank__L8_W20_N20___ico_sequent__TOP__tb_gpu_exec__dut__processor__reg_bank__0(Vtb_gpu_exec_warp_register_bank__L8_W20_N20* vlSelf);
void Vtb_gpu_exec_vector_processor__N20___ico_sequent__TOP__tb_gpu_exec__dut__processor__0(Vtb_gpu_exec_vector_processor__N20* vlSelf);

VL_ATTR_COLD void Vtb_gpu_exec___024root___eval_stl(Vtb_gpu_exec___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_gpu_exec__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_gpu_exec___024root___eval_stl\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VstlTriggered.word(0U))) {
        Vtb_gpu_exec_gpu_top__N20___stl_sequent__TOP__tb_gpu_exec__dut__0((&vlSymsp->TOP__tb_gpu_exec__dut));
        Vtb_gpu_exec_vector_processor__N20___stl_sequent__TOP__tb_gpu_exec__dut__processor__0((&vlSymsp->TOP__tb_gpu_exec__dut__processor));
        Vtb_gpu_exec_warp_register_bank__L8_W20_N20___ico_sequent__TOP__tb_gpu_exec__dut__processor__reg_bank__0((&vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank));
        Vtb_gpu_exec_vector_processor__N20___ico_sequent__TOP__tb_gpu_exec__dut__processor__0((&vlSymsp->TOP__tb_gpu_exec__dut__processor));
    }
}
