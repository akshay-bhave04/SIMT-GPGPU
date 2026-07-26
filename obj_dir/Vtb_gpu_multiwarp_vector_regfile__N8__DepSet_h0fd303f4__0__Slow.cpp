// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_gpu_multiwarp.h for the primary calling header

#include "Vtb_gpu_multiwarp__pch.h"
#include "Vtb_gpu_multiwarp_vector_regfile__N8.h"

VL_ATTR_COLD void Vtb_gpu_multiwarp_vector_regfile__N8___ctor_var_reset(Vtb_gpu_multiwarp_vector_regfile__N8* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_gpu_multiwarp__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              Vtb_gpu_multiwarp_vector_regfile__N8___ctor_var_reset\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelf->__PVT__clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rs1 = VL_RAND_RESET_I(3);
    vlSelf->__PVT__rs2 = VL_RAND_RESET_I(3);
    vlSelf->__PVT__rd = VL_RAND_RESET_I(3);
    vlSelf->__PVT__we = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(256, vlSelf->__PVT__rd_data);
    VL_RAND_RESET_W(256, vlSelf->__PVT__rs1_data);
    VL_RAND_RESET_W(256, vlSelf->__PVT__rs2_data);
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        VL_RAND_RESET_W(256, vlSelf->regs[__Vi0]);
    }
    vlSelf->__PVT__i = VL_RAND_RESET_I(32);
}
