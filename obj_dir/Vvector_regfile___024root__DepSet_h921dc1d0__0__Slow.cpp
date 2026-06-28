// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vvector_regfile.h for the primary calling header

#include "Vvector_regfile__pch.h"
#include "Vvector_regfile__Syms.h"
#include "Vvector_regfile___024root.h"

#ifdef VL_DEBUG
VL_ATTR_COLD void Vvector_regfile___024root___dump_triggers__stl(Vvector_regfile___024root* vlSelf);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vvector_regfile___024root___eval_triggers__stl(Vvector_regfile___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_regfile__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_regfile___024root___eval_triggers__stl\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VstlTriggered.set(0U, (IData)(vlSelfRef.__VstlFirstIteration));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vvector_regfile___024root___dump_triggers__stl(vlSelf);
    }
#endif
}
