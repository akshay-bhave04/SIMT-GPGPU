// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vvector_alu.h for the primary calling header

#include "Vvector_alu__pch.h"
#include "Vvector_alu__Syms.h"
#include "Vvector_alu___024root.h"

#ifdef VL_DEBUG
VL_ATTR_COLD void Vvector_alu___024root___dump_triggers__ico(Vvector_alu___024root* vlSelf);
#endif  // VL_DEBUG

void Vvector_alu___024root___eval_triggers__ico(Vvector_alu___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_alu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_alu___024root___eval_triggers__ico\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VicoTriggered.set(0U, (IData)(vlSelfRef.__VicoFirstIteration));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vvector_alu___024root___dump_triggers__ico(vlSelf);
    }
#endif
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vvector_alu___024root___dump_triggers__act(Vvector_alu___024root* vlSelf);
#endif  // VL_DEBUG

void Vvector_alu___024root___eval_triggers__act(Vvector_alu___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_alu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_alu___024root___eval_triggers__act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vvector_alu___024root___dump_triggers__act(vlSelf);
    }
#endif
}
