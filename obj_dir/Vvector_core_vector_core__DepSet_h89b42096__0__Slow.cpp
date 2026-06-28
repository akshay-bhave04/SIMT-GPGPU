// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vvector_core.h for the primary calling header

#include "Vvector_core__pch.h"
#include "Vvector_core_vector_core.h"

VL_ATTR_COLD void Vvector_core_vector_core___ctor_var_reset(Vvector_core_vector_core* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vvector_core_vector_core___ctor_var_reset\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelf->clk = VL_RAND_RESET_I(1);
    vlSelf->rst = VL_RAND_RESET_I(1);
    vlSelf->instr = VL_RAND_RESET_I(32);
    vlSelf->we_init = VL_RAND_RESET_I(1);
    vlSelf->init_addr = VL_RAND_RESET_I(5);
    VL_RAND_RESET_W(256, vlSelf->init_data);
    VL_RAND_RESET_W(256, vlSelf->debug_v0);
    VL_RAND_RESET_W(256, vlSelf->debug_v1);
    VL_RAND_RESET_W(256, vlSelf->debug_v2);
    VL_RAND_RESET_W(256, vlSelf->debug_v3);
    vlSelf->__PVT__vector_write = VL_RAND_RESET_I(1);
    vlSelf->__PVT__alu_op = VL_RAND_RESET_I(4);
    VL_RAND_RESET_W(256, vlSelf->__PVT__alu_result);
}
