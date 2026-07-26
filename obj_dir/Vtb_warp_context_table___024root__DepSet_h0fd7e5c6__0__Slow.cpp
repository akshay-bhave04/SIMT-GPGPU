// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_warp_context_table.h for the primary calling header

#include "Vtb_warp_context_table__pch.h"
#include "Vtb_warp_context_table___024root.h"

VL_ATTR_COLD void Vtb_warp_context_table___024root___eval_static(Vtb_warp_context_table___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_warp_context_table__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_warp_context_table___024root___eval_static\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vtb_warp_context_table___024root___eval_final(Vtb_warp_context_table___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_warp_context_table__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_warp_context_table___024root___eval_final\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vtb_warp_context_table___024root___eval_settle(Vtb_warp_context_table___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_warp_context_table__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_warp_context_table___024root___eval_settle\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_warp_context_table___024root___dump_triggers__act(Vtb_warp_context_table___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_warp_context_table__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_warp_context_table___024root___dump_triggers__act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VactTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
    if ((2ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 1 is active: @(posedge tb_warp_context_table.clk)\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_warp_context_table___024root___dump_triggers__nba(Vtb_warp_context_table___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_warp_context_table__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_warp_context_table___024root___dump_triggers__nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VnbaTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
    if ((2ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 1 is active: @(posedge tb_warp_context_table.clk)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_warp_context_table___024root___ctor_var_reset(Vtb_warp_context_table___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_warp_context_table__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_warp_context_table___024root___ctor_var_reset\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelf->tb_warp_context_table__DOT__clk = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__tb_warp_context_table__DOT__clk__0 = VL_RAND_RESET_I(1);
}
