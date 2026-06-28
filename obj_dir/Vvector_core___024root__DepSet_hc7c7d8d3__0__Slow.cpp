// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vvector_core.h for the primary calling header

#include "Vvector_core__pch.h"
#include "Vvector_core__Syms.h"
#include "Vvector_core___024root.h"

VL_ATTR_COLD void Vvector_core_vector_regfile___eval_initial__TOP__vector_core__vrf(Vvector_core_vector_regfile* vlSelf);

VL_ATTR_COLD void Vvector_core___024root___eval_initial(Vvector_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_core___024root___eval_initial\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vvector_core_vector_regfile___eval_initial__TOP__vector_core__vrf((&vlSymsp->TOP__vector_core__vrf));
    vlSelfRef.__Vtrigprevexpr___TOP__clk__0 = vlSelfRef.clk;
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vvector_core___024root___dump_triggers__stl(Vvector_core___024root* vlSelf);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vvector_core___024root___eval_triggers__stl(Vvector_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_core___024root___eval_triggers__stl\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VstlTriggered.set(0U, (IData)(vlSelfRef.__VstlFirstIteration));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vvector_core___024root___dump_triggers__stl(vlSelf);
    }
#endif
}

void Vvector_core___024root___ico_sequent__TOP__0(Vvector_core___024root* vlSelf);
void Vvector_core_vector_core___ico_sequent__TOP__vector_core__0(Vvector_core_vector_core* vlSelf);

VL_ATTR_COLD void Vvector_core___024root___eval_stl(Vvector_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_core___024root___eval_stl\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VstlTriggered.word(0U))) {
        Vvector_core___024root___ico_sequent__TOP__0(vlSelf);
        Vvector_core_vector_core___ico_sequent__TOP__vector_core__0((&vlSymsp->TOP__vector_core));
    }
}
