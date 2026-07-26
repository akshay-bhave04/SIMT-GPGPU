// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vvector_core.h for the primary calling header

#include "Vvector_core__pch.h"
#include "Vvector_core___024root.h"

VL_ATTR_COLD void Vvector_core___024root___eval_static(Vvector_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_core___024root___eval_static\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vvector_core___024root___eval_initial(Vvector_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_core___024root___eval_initial\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vvector_core___024root___eval_final(Vvector_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_core___024root___eval_final\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vvector_core___024root___dump_triggers__stl(Vvector_core___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vvector_core___024root___eval_phase__stl(Vvector_core___024root* vlSelf);

VL_ATTR_COLD void Vvector_core___024root___eval_settle(Vvector_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_core___024root___eval_settle\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ __VstlIterCount;
    CData/*0:0*/ __VstlContinue;
    // Body
    __VstlIterCount = 0U;
    vlSelfRef.__VstlFirstIteration = 1U;
    __VstlContinue = 1U;
    while (__VstlContinue) {
        if (VL_UNLIKELY((0x64U < __VstlIterCount))) {
#ifdef VL_DEBUG
            Vvector_core___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("rtl/gpu/vector_core.sv", 3, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (Vvector_core___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelfRef.__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vvector_core___024root___dump_triggers__stl(Vvector_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_core___024root___dump_triggers__stl\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VstlTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VstlTriggered.word(0U))) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

void Vvector_core___024root___ico_sequent__TOP__0(Vvector_core___024root* vlSelf);

VL_ATTR_COLD void Vvector_core___024root___eval_stl(Vvector_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_core___024root___eval_stl\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VstlTriggered.word(0U))) {
        Vvector_core___024root___ico_sequent__TOP__0(vlSelf);
    }
}

VL_ATTR_COLD void Vvector_core___024root___eval_triggers__stl(Vvector_core___024root* vlSelf);

VL_ATTR_COLD bool Vvector_core___024root___eval_phase__stl(Vvector_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_core___024root___eval_phase__stl\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VstlExecute;
    // Body
    Vvector_core___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = vlSelfRef.__VstlTriggered.any();
    if (__VstlExecute) {
        Vvector_core___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vvector_core___024root___dump_triggers__ico(Vvector_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_core___024root___dump_triggers__ico\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VicoTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VicoTriggered.word(0U))) {
        VL_DBG_MSGF("         'ico' region trigger index 0 is active: Internal 'ico' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vvector_core___024root___dump_triggers__act(Vvector_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_core___024root___dump_triggers__act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VactTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vvector_core___024root___dump_triggers__nba(Vvector_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_core___024root___dump_triggers__nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VnbaTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vvector_core___024root___ctor_var_reset(Vvector_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_core___024root___ctor_var_reset\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelf->clk = VL_RAND_RESET_I(1);
    vlSelf->rst = VL_RAND_RESET_I(1);
    vlSelf->instr = VL_RAND_RESET_I(32);
    VL_RAND_RESET_W(256, vlSelf->rs1_data);
    VL_RAND_RESET_W(256, vlSelf->rs2_data);
    vlSelf->we_init = VL_RAND_RESET_I(1);
    vlSelf->init_addr = VL_RAND_RESET_I(5);
    VL_RAND_RESET_W(256, vlSelf->init_data);
    vlSelf->active_mask = VL_RAND_RESET_I(8);
    VL_RAND_RESET_W(256, vlSelf->debug_v0_in);
    VL_RAND_RESET_W(256, vlSelf->debug_v1_in);
    VL_RAND_RESET_W(256, vlSelf->debug_v2_in);
    VL_RAND_RESET_W(256, vlSelf->debug_v3_in);
    vlSelf->rf_rd = VL_RAND_RESET_I(5);
    vlSelf->rf_we = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(256, vlSelf->rf_wdata);
    VL_RAND_RESET_W(256, vlSelf->debug_v0);
    VL_RAND_RESET_W(256, vlSelf->debug_v1);
    VL_RAND_RESET_W(256, vlSelf->debug_v2);
    VL_RAND_RESET_W(256, vlSelf->debug_v3);
    vlSelf->rf_rs1 = VL_RAND_RESET_I(5);
    vlSelf->rf_rs2 = VL_RAND_RESET_I(5);
    VL_RAND_RESET_W(256, vlSelf->vector_core__DOT____Vcellout__lane_mask__masked_data);
}
