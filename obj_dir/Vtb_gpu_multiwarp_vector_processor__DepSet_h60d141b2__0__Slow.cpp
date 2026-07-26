// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_gpu_multiwarp.h for the primary calling header

#include "Vtb_gpu_multiwarp__pch.h"
#include "Vtb_gpu_multiwarp_vector_processor.h"

VL_ATTR_COLD void Vtb_gpu_multiwarp_vector_processor___ctor_var_reset(Vtb_gpu_multiwarp_vector_processor* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_gpu_multiwarp__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vtb_gpu_multiwarp_vector_processor___ctor_var_reset\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelf->__PVT__clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rst = VL_RAND_RESET_I(1);
    vlSelf->__PVT__start = VL_RAND_RESET_I(1);
    vlSelf->__PVT__active_mask = VL_RAND_RESET_I(8);
    vlSelf->__PVT__warp_id = VL_RAND_RESET_I(2);
    vlSelf->__PVT__we_init = VL_RAND_RESET_I(1);
    vlSelf->__PVT__init_addr = VL_RAND_RESET_I(3);
    VL_RAND_RESET_W(256, vlSelf->__PVT__init_data);
    vlSelf->__PVT__use_external_pc = VL_RAND_RESET_I(1);
    vlSelf->__PVT__external_pc = VL_RAND_RESET_I(32);
    vlSelf->__PVT__pc = VL_RAND_RESET_I(32);
    vlSelf->__PVT__next_pc = VL_RAND_RESET_I(32);
    vlSelf->__PVT__current_instruction = VL_RAND_RESET_I(32);
    VL_RAND_RESET_W(256, vlSelf->__PVT__debug_v0);
    VL_RAND_RESET_W(256, vlSelf->__PVT__debug_v1);
    VL_RAND_RESET_W(256, vlSelf->__PVT__debug_v2);
    VL_RAND_RESET_W(256, vlSelf->__PVT__debug_v3);
    vlSelf->__PVT__rf_rd = VL_RAND_RESET_I(3);
    vlSelf->__PVT__rf_we = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(256, vlSelf->__PVT__rf_wdata);
    vlSelf->__PVT__internal_pc = VL_RAND_RESET_I(32);
    for (int __Vi0 = 0; __Vi0 < 256; ++__Vi0) {
        vlSelf->__PVT__imem__DOT__mem[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->__PVT__imem__DOT__unnamedblk1__DOT__i = 0;
    vlSelf->__PVT__core__DOT__vector_enable = VL_RAND_RESET_I(1);
    vlSelf->__PVT__core__DOT__vector_write = VL_RAND_RESET_I(1);
    vlSelf->__PVT__core__DOT__alu_op = VL_RAND_RESET_I(4);
    VL_RAND_RESET_W(256, vlSelf->__PVT__core__DOT__alu_result);
    VL_RAND_RESET_W(256, vlSelf->core__DOT____Vcellout__lane_mask__masked_data);
    vlSelf->__PVT__core__DOT__decoder__DOT__opcode = VL_RAND_RESET_I(7);
    vlSelf->__PVT__core__DOT__decoder__DOT__funct3 = VL_RAND_RESET_I(3);
}
