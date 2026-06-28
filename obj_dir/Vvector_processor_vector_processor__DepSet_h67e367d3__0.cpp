// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vvector_processor.h for the primary calling header

#include "Vvector_processor__pch.h"
#include "Vvector_processor__Syms.h"
#include "Vvector_processor_vector_processor.h"

VL_INLINE_OPT void Vvector_processor_vector_processor___nba_sequent__TOP__vector_processor__0(Vvector_processor_vector_processor* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_processor__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vvector_processor_vector_processor___nba_sequent__TOP__vector_processor__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ __Vdly__pc;
    __Vdly__pc = 0;
    // Body
    __Vdly__pc = vlSelfRef.pc;
    if (vlSymsp->TOP.rst) {
        __Vdly__pc = 0U;
    } else if (vlSymsp->TOP.start) {
        __Vdly__pc = ((IData)(4U) + vlSelfRef.pc);
    }
    vlSelfRef.pc = __Vdly__pc;
}
