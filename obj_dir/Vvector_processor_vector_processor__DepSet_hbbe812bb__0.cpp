// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vvector_processor.h for the primary calling header

#include "Vvector_processor__pch.h"
#include "Vvector_processor_vector_processor.h"

VL_INLINE_OPT void Vvector_processor_vector_processor___nba_sequent__TOP__vector_processor__1(Vvector_processor_vector_processor* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_processor__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vvector_processor_vector_processor___nba_sequent__TOP__vector_processor__1\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.current_instruction = vlSelfRef.__PVT__imem__DOT__mem
        [(0xffU & (vlSelfRef.pc >> 2U))];
}
