// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vvector_processor.h for the primary calling header

#include "Vvector_processor__pch.h"
#include "Vvector_processor_vector_core__N8.h"

VL_ATTR_COLD void Vvector_processor_vector_core__N8___ctor_var_reset(Vvector_processor_vector_core__N8* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_processor__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vvector_processor_vector_core__N8___ctor_var_reset\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelf->__PVT__clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rst = VL_RAND_RESET_I(1);
    vlSelf->__PVT__instr = VL_RAND_RESET_I(32);
    vlSelf->__PVT__we_init = VL_RAND_RESET_I(1);
    vlSelf->__PVT__init_addr = VL_RAND_RESET_I(3);
    VL_RAND_RESET_W(256, vlSelf->__PVT__init_data);
    VL_RAND_RESET_W(256, vlSelf->__PVT__debug_v0);
    VL_RAND_RESET_W(256, vlSelf->__PVT__debug_v1);
    VL_RAND_RESET_W(256, vlSelf->__PVT__debug_v2);
    VL_RAND_RESET_W(256, vlSelf->__PVT__debug_v3);
    vlSelf->__PVT__vector_write = VL_RAND_RESET_I(1);
    vlSelf->__PVT__alu_op = VL_RAND_RESET_I(4);
    VL_RAND_RESET_W(256, vlSelf->__PVT__alu_result);
}
