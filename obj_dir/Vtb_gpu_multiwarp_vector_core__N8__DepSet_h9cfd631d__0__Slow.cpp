// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_gpu_multiwarp.h for the primary calling header

#include "Vtb_gpu_multiwarp__pch.h"
#include "Vtb_gpu_multiwarp_vector_core__N8.h"

VL_ATTR_COLD void Vtb_gpu_multiwarp_vector_core__N8___ctor_var_reset(Vtb_gpu_multiwarp_vector_core__N8* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_gpu_multiwarp__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_gpu_multiwarp_vector_core__N8___ctor_var_reset\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelf->__PVT__clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rst = VL_RAND_RESET_I(1);
    vlSelf->__PVT__instr = VL_RAND_RESET_I(32);
    vlSelf->__PVT__we_init = VL_RAND_RESET_I(1);
    vlSelf->__PVT__init_addr = VL_RAND_RESET_I(3);
    VL_RAND_RESET_W(256, vlSelf->__PVT__init_data);
    vlSelf->__PVT__active_mask = VL_RAND_RESET_I(8);
    VL_RAND_RESET_W(256, vlSelf->__PVT__debug_v0);
    VL_RAND_RESET_W(256, vlSelf->__PVT__debug_v1);
    VL_RAND_RESET_W(256, vlSelf->__PVT__debug_v2);
    VL_RAND_RESET_W(256, vlSelf->__PVT__debug_v3);
    vlSelf->__PVT__vector_write = VL_RAND_RESET_I(1);
    vlSelf->__PVT__alu_op = VL_RAND_RESET_I(4);
    VL_RAND_RESET_W(256, vlSelf->__Vcellout__lane_mask__masked_data);
}
