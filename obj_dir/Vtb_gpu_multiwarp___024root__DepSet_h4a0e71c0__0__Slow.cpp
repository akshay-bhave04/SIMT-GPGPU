// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_gpu_multiwarp.h for the primary calling header

#include "Vtb_gpu_multiwarp__pch.h"
#include "Vtb_gpu_multiwarp__Syms.h"
#include "Vtb_gpu_multiwarp___024root.h"

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_gpu_multiwarp___024root___dump_triggers__stl(Vtb_gpu_multiwarp___024root* vlSelf);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_gpu_multiwarp___024root___eval_triggers__stl(Vtb_gpu_multiwarp___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_gpu_multiwarp__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_gpu_multiwarp___024root___eval_triggers__stl\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VstlTriggered.set(0U, (IData)(vlSelfRef.__VstlFirstIteration));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_gpu_multiwarp___024root___dump_triggers__stl(vlSelf);
    }
#endif
}

VL_ATTR_COLD void Vtb_gpu_multiwarp_gpu_top___stl_sequent__TOP__tb_gpu_multiwarp__dut__0(Vtb_gpu_multiwarp_gpu_top* vlSelf);
VL_ATTR_COLD void Vtb_gpu_multiwarp___024root____Vm_traceActivitySetAll(Vtb_gpu_multiwarp___024root* vlSelf);
VL_ATTR_COLD void Vtb_gpu_multiwarp_vector_processor___stl_sequent__TOP__tb_gpu_multiwarp__dut__processor__0(Vtb_gpu_multiwarp_vector_processor* vlSelf);
void Vtb_gpu_multiwarp_warp_register_bank__L8_W20_N8___ico_sequent__TOP__tb_gpu_multiwarp__dut__processor__reg_bank__0(Vtb_gpu_multiwarp_warp_register_bank__L8_W20_N8* vlSelf);
void Vtb_gpu_multiwarp_vector_processor___ico_sequent__TOP__tb_gpu_multiwarp__dut__processor__0(Vtb_gpu_multiwarp_vector_processor* vlSelf);

VL_ATTR_COLD void Vtb_gpu_multiwarp___024root___eval_stl(Vtb_gpu_multiwarp___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_gpu_multiwarp__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_gpu_multiwarp___024root___eval_stl\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VstlTriggered.word(0U))) {
        Vtb_gpu_multiwarp_gpu_top___stl_sequent__TOP__tb_gpu_multiwarp__dut__0((&vlSymsp->TOP__tb_gpu_multiwarp__dut));
        Vtb_gpu_multiwarp___024root____Vm_traceActivitySetAll(vlSelf);
        Vtb_gpu_multiwarp_vector_processor___stl_sequent__TOP__tb_gpu_multiwarp__dut__processor__0((&vlSymsp->TOP__tb_gpu_multiwarp__dut__processor));
        Vtb_gpu_multiwarp_warp_register_bank__L8_W20_N8___ico_sequent__TOP__tb_gpu_multiwarp__dut__processor__reg_bank__0((&vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank));
        Vtb_gpu_multiwarp_vector_processor___ico_sequent__TOP__tb_gpu_multiwarp__dut__processor__0((&vlSymsp->TOP__tb_gpu_multiwarp__dut__processor));
    }
}
