// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vvector_imem.h for the primary calling header

#include "Vvector_imem__pch.h"
#include "Vvector_imem___024root.h"

VL_ATTR_COLD void Vvector_imem___024root___eval_static(Vvector_imem___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_imem__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_imem___024root___eval_static\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vvector_imem___024root___eval_initial__TOP(Vvector_imem___024root* vlSelf);

VL_ATTR_COLD void Vvector_imem___024root___eval_initial(Vvector_imem___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_imem__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_imem___024root___eval_initial\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vvector_imem___024root___eval_initial__TOP(vlSelf);
}

VL_ATTR_COLD void Vvector_imem___024root___eval_initial__TOP(Vvector_imem___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_imem__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_imem___024root___eval_initial__TOP\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ vector_imem__DOT__unnamedblk1__DOT__i;
    vector_imem__DOT__unnamedblk1__DOT__i = 0;
    // Body
    vlSelfRef.vector_imem__DOT__mem[0U] = 0x2081dbU;
    vlSelfRef.vector_imem__DOT__mem[1U] = 0x11925bU;
    vlSelfRef.vector_imem__DOT__mem[2U] = 0x1252dbU;
    vlSelfRef.vector_imem__DOT__mem[3U] = 0x22c35bU;
    vlSelfRef.vector_imem__DOT__mem[4U] = 0x1323dbU;
    vector_imem__DOT__unnamedblk1__DOT__i = 5U;
    while (VL_GTS_III(32, 0x100U, vector_imem__DOT__unnamedblk1__DOT__i)) {
        vlSelfRef.vector_imem__DOT__mem[(0xffU & vector_imem__DOT__unnamedblk1__DOT__i)] = 0U;
        vector_imem__DOT__unnamedblk1__DOT__i = ((IData)(1U) 
                                                 + vector_imem__DOT__unnamedblk1__DOT__i);
    }
}

VL_ATTR_COLD void Vvector_imem___024root___eval_final(Vvector_imem___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_imem__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_imem___024root___eval_final\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vvector_imem___024root___dump_triggers__stl(Vvector_imem___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vvector_imem___024root___eval_phase__stl(Vvector_imem___024root* vlSelf);

VL_ATTR_COLD void Vvector_imem___024root___eval_settle(Vvector_imem___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_imem__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_imem___024root___eval_settle\n"); );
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
            Vvector_imem___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("rtl/gpu/vector_imem.sv", 4, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (Vvector_imem___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelfRef.__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vvector_imem___024root___dump_triggers__stl(Vvector_imem___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_imem__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_imem___024root___dump_triggers__stl\n"); );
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

void Vvector_imem___024root___ico_sequent__TOP__0(Vvector_imem___024root* vlSelf);

VL_ATTR_COLD void Vvector_imem___024root___eval_stl(Vvector_imem___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_imem__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_imem___024root___eval_stl\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VstlTriggered.word(0U))) {
        Vvector_imem___024root___ico_sequent__TOP__0(vlSelf);
    }
}

VL_ATTR_COLD void Vvector_imem___024root___eval_triggers__stl(Vvector_imem___024root* vlSelf);

VL_ATTR_COLD bool Vvector_imem___024root___eval_phase__stl(Vvector_imem___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_imem__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_imem___024root___eval_phase__stl\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VstlExecute;
    // Body
    Vvector_imem___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = vlSelfRef.__VstlTriggered.any();
    if (__VstlExecute) {
        Vvector_imem___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vvector_imem___024root___dump_triggers__ico(Vvector_imem___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_imem__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_imem___024root___dump_triggers__ico\n"); );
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
VL_ATTR_COLD void Vvector_imem___024root___dump_triggers__act(Vvector_imem___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_imem__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_imem___024root___dump_triggers__act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VactTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vvector_imem___024root___dump_triggers__nba(Vvector_imem___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_imem__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_imem___024root___dump_triggers__nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VnbaTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vvector_imem___024root___ctor_var_reset(Vvector_imem___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_imem__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_imem___024root___ctor_var_reset\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelf->addr = VL_RAND_RESET_I(32);
    vlSelf->instr = VL_RAND_RESET_I(32);
    for (int __Vi0 = 0; __Vi0 < 256; ++__Vi0) {
        vlSelf->vector_imem__DOT__mem[__Vi0] = VL_RAND_RESET_I(32);
    }
}
