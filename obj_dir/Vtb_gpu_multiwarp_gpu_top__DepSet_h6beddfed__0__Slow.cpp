// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_gpu_multiwarp.h for the primary calling header

#include "Vtb_gpu_multiwarp__pch.h"
#include "Vtb_gpu_multiwarp_gpu_top.h"

VL_ATTR_COLD void Vtb_gpu_multiwarp_gpu_top___stl_sequent__TOP__tb_gpu_multiwarp__dut__0(Vtb_gpu_multiwarp_gpu_top* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_gpu_multiwarp__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtb_gpu_multiwarp_gpu_top___stl_sequent__TOP__tb_gpu_multiwarp__dut__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__pc_out = vlSelfRef.__PVT__context_table__DOT__pc_mem
        [vlSelfRef.__PVT__active_warp];
}

VL_ATTR_COLD void Vtb_gpu_multiwarp_gpu_top___ctor_var_reset(Vtb_gpu_multiwarp_gpu_top* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_gpu_multiwarp__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtb_gpu_multiwarp_gpu_top___ctor_var_reset\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelf->__PVT__clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rst = VL_RAND_RESET_I(1);
    vlSelf->__PVT__schedule_enable = VL_RAND_RESET_I(1);
    vlSelf->__PVT__ctx_write_enable = VL_RAND_RESET_I(1);
    vlSelf->__PVT__ctx_write_warp = VL_RAND_RESET_I(2);
    vlSelf->__PVT__ctx_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__ctx_halted = VL_RAND_RESET_I(1);
    vlSelf->__PVT__ctx_pc = VL_RAND_RESET_I(32);
    vlSelf->__PVT__ctx_active_mask = VL_RAND_RESET_I(8);
    vlSelf->__PVT__start = VL_RAND_RESET_I(1);
    vlSelf->__PVT__we_init = VL_RAND_RESET_I(1);
    vlSelf->__PVT__init_addr = VL_RAND_RESET_I(3);
    VL_RAND_RESET_W(256, vlSelf->__PVT__init_data);
    vlSelf->__PVT__active_warp = VL_RAND_RESET_I(2);
    vlSelf->__PVT__current_pc = VL_RAND_RESET_I(32);
    vlSelf->__PVT__instruction = VL_RAND_RESET_I(32);
    VL_RAND_RESET_W(256, vlSelf->__PVT__debug_v0);
    VL_RAND_RESET_W(256, vlSelf->__PVT__debug_v1);
    VL_RAND_RESET_W(256, vlSelf->__PVT__debug_v2);
    VL_RAND_RESET_W(256, vlSelf->__PVT__debug_v3);
    vlSelf->__PVT__pc_out = VL_RAND_RESET_I(32);
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->__PVT__context_table__DOT__valid_mem[__Vi0] = VL_RAND_RESET_I(1);
    }
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->__PVT__context_table__DOT__halted_mem[__Vi0] = VL_RAND_RESET_I(1);
    }
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->__PVT__context_table__DOT__pc_mem[__Vi0] = VL_RAND_RESET_I(32);
    }
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->__PVT__context_table__DOT__active_mask_mem[__Vi0] = VL_RAND_RESET_I(8);
    }
    vlSelf->__PVT__context_table__DOT__i = VL_RAND_RESET_I(32);
    vlSelf->__Vdly__active_warp = VL_RAND_RESET_I(2);
}
