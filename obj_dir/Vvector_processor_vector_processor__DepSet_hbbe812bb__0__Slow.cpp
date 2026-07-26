// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vvector_processor.h for the primary calling header

#include "Vvector_processor__pch.h"
#include "Vvector_processor_vector_processor.h"

VL_ATTR_COLD void Vvector_processor_vector_processor___eval_initial__TOP__vector_processor(Vvector_processor_vector_processor* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_processor__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vvector_processor_vector_processor___eval_initial__TOP__vector_processor\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ __PVT__imem__DOT__unnamedblk1__DOT__i;
    __PVT__imem__DOT__unnamedblk1__DOT__i = 0;
    // Body
    vlSelfRef.__PVT__imem__DOT__mem[0U] = 0x2081dbU;
    vlSelfRef.__PVT__imem__DOT__mem[1U] = 0x11925bU;
    vlSelfRef.__PVT__imem__DOT__mem[2U] = 0x1252dbU;
    vlSelfRef.__PVT__imem__DOT__mem[3U] = 0x22c35bU;
    vlSelfRef.__PVT__imem__DOT__mem[4U] = 0x1323dbU;
    __PVT__imem__DOT__unnamedblk1__DOT__i = 5U;
    while (VL_GTS_III(32, 0x100U, __PVT__imem__DOT__unnamedblk1__DOT__i)) {
        vlSelfRef.__PVT__imem__DOT__mem[(0xffU & __PVT__imem__DOT__unnamedblk1__DOT__i)] = 0U;
        __PVT__imem__DOT__unnamedblk1__DOT__i = ((IData)(1U) 
                                                 + __PVT__imem__DOT__unnamedblk1__DOT__i);
    }
}

VL_ATTR_COLD void Vvector_processor_vector_processor___ctor_var_reset(Vvector_processor_vector_processor* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_processor__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vvector_processor_vector_processor___ctor_var_reset\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelf->clk = VL_RAND_RESET_I(1);
    vlSelf->rst = VL_RAND_RESET_I(1);
    vlSelf->start = VL_RAND_RESET_I(1);
    vlSelf->active_mask = VL_RAND_RESET_I(8);
    vlSelf->warp_id = VL_RAND_RESET_I(2);
    vlSelf->we_init = VL_RAND_RESET_I(1);
    vlSelf->init_addr = VL_RAND_RESET_I(3);
    VL_RAND_RESET_W(256, vlSelf->init_data);
    vlSelf->use_external_pc = VL_RAND_RESET_I(1);
    vlSelf->external_pc = VL_RAND_RESET_I(32);
    vlSelf->pc = VL_RAND_RESET_I(32);
    vlSelf->next_pc = VL_RAND_RESET_I(32);
    vlSelf->current_instruction = VL_RAND_RESET_I(32);
    VL_RAND_RESET_W(256, vlSelf->debug_v0);
    VL_RAND_RESET_W(256, vlSelf->debug_v1);
    VL_RAND_RESET_W(256, vlSelf->debug_v2);
    VL_RAND_RESET_W(256, vlSelf->debug_v3);
    vlSelf->__PVT__rf_rd = VL_RAND_RESET_I(3);
    vlSelf->__PVT__rf_we = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(256, vlSelf->__PVT__rf_wdata);
    vlSelf->__PVT__internal_pc = VL_RAND_RESET_I(32);
    for (int __Vi0 = 0; __Vi0 < 256; ++__Vi0) {
        vlSelf->__PVT__imem__DOT__mem[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->__PVT__core__DOT__alu_op = VL_RAND_RESET_I(4);
    VL_RAND_RESET_W(256, vlSelf->core__DOT____Vcellout__lane_mask__masked_data);
}
