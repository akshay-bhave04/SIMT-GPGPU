// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vvector_decoder.h for the primary calling header

#include "Vvector_decoder__pch.h"
#include "Vvector_decoder___024root.h"

void Vvector_decoder___024root___ico_sequent__TOP__0(Vvector_decoder___024root* vlSelf);

void Vvector_decoder___024root___eval_ico(Vvector_decoder___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_decoder__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_decoder___024root___eval_ico\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VicoTriggered.word(0U))) {
        Vvector_decoder___024root___ico_sequent__TOP__0(vlSelf);
    }
}

VL_INLINE_OPT void Vvector_decoder___024root___ico_sequent__TOP__0(Vvector_decoder___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_decoder__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_decoder___024root___ico_sequent__TOP__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*6:0*/ vector_decoder__DOT__opcode;
    vector_decoder__DOT__opcode = 0;
    CData/*2:0*/ vector_decoder__DOT__funct3;
    vector_decoder__DOT__funct3 = 0;
    // Body
    vlSelfRef.vs1 = (0x1fU & (vlSelfRef.instr >> 0xfU));
    vlSelfRef.vs2 = (0x1fU & (vlSelfRef.instr >> 0x14U));
    vlSelfRef.vd = (0x1fU & (vlSelfRef.instr >> 7U));
    vector_decoder__DOT__opcode = (0x7fU & vlSelfRef.instr);
    vector_decoder__DOT__funct3 = (7U & (vlSelfRef.instr 
                                         >> 0xcU));
    vlSelfRef.vector_enable = 0U;
    vlSelfRef.vector_write = 0U;
    vlSelfRef.alu_op = 0U;
    if ((0x5bU == (IData)(vector_decoder__DOT__opcode))) {
        vlSelfRef.vector_enable = 1U;
        vlSelfRef.vector_write = 1U;
        if ((4U & (IData)(vector_decoder__DOT__funct3))) {
            if ((2U & (IData)(vector_decoder__DOT__funct3))) {
                vlSelfRef.vector_enable = 0U;
                vlSelfRef.vector_write = 0U;
                vlSelfRef.alu_op = 0U;
            } else {
                vlSelfRef.alu_op = ((1U & (IData)(vector_decoder__DOT__funct3))
                                     ? 5U : 4U);
            }
        } else {
            vlSelfRef.alu_op = ((2U & (IData)(vector_decoder__DOT__funct3))
                                 ? ((1U & (IData)(vector_decoder__DOT__funct3))
                                     ? 3U : 2U) : (
                                                   (1U 
                                                    & (IData)(vector_decoder__DOT__funct3))
                                                    ? 1U
                                                    : 0U));
        }
    }
}

void Vvector_decoder___024root___eval_triggers__ico(Vvector_decoder___024root* vlSelf);

bool Vvector_decoder___024root___eval_phase__ico(Vvector_decoder___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_decoder__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_decoder___024root___eval_phase__ico\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VicoExecute;
    // Body
    Vvector_decoder___024root___eval_triggers__ico(vlSelf);
    __VicoExecute = vlSelfRef.__VicoTriggered.any();
    if (__VicoExecute) {
        Vvector_decoder___024root___eval_ico(vlSelf);
    }
    return (__VicoExecute);
}

void Vvector_decoder___024root___eval_act(Vvector_decoder___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_decoder__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_decoder___024root___eval_act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

void Vvector_decoder___024root___eval_nba(Vvector_decoder___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_decoder__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_decoder___024root___eval_nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

void Vvector_decoder___024root___eval_triggers__act(Vvector_decoder___024root* vlSelf);

bool Vvector_decoder___024root___eval_phase__act(Vvector_decoder___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_decoder__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_decoder___024root___eval_phase__act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlTriggerVec<0> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vvector_decoder___024root___eval_triggers__act(vlSelf);
    __VactExecute = vlSelfRef.__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelfRef.__VactTriggered, vlSelfRef.__VnbaTriggered);
        vlSelfRef.__VnbaTriggered.thisOr(vlSelfRef.__VactTriggered);
        Vvector_decoder___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vvector_decoder___024root___eval_phase__nba(Vvector_decoder___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_decoder__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_decoder___024root___eval_phase__nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelfRef.__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vvector_decoder___024root___eval_nba(vlSelf);
        vlSelfRef.__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vvector_decoder___024root___dump_triggers__ico(Vvector_decoder___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vvector_decoder___024root___dump_triggers__nba(Vvector_decoder___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vvector_decoder___024root___dump_triggers__act(Vvector_decoder___024root* vlSelf);
#endif  // VL_DEBUG

void Vvector_decoder___024root___eval(Vvector_decoder___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_decoder__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_decoder___024root___eval\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ __VicoIterCount;
    CData/*0:0*/ __VicoContinue;
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VicoIterCount = 0U;
    vlSelfRef.__VicoFirstIteration = 1U;
    __VicoContinue = 1U;
    while (__VicoContinue) {
        if (VL_UNLIKELY((0x64U < __VicoIterCount))) {
#ifdef VL_DEBUG
            Vvector_decoder___024root___dump_triggers__ico(vlSelf);
#endif
            VL_FATAL_MT("rtl/gpu/vector_decoder.sv", 3, "", "Input combinational region did not converge.");
        }
        __VicoIterCount = ((IData)(1U) + __VicoIterCount);
        __VicoContinue = 0U;
        if (Vvector_decoder___024root___eval_phase__ico(vlSelf)) {
            __VicoContinue = 1U;
        }
        vlSelfRef.__VicoFirstIteration = 0U;
    }
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
            Vvector_decoder___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("rtl/gpu/vector_decoder.sv", 3, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelfRef.__VactIterCount = 0U;
        vlSelfRef.__VactContinue = 1U;
        while (vlSelfRef.__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelfRef.__VactIterCount))) {
#ifdef VL_DEBUG
                Vvector_decoder___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("rtl/gpu/vector_decoder.sv", 3, "", "Active region did not converge.");
            }
            vlSelfRef.__VactIterCount = ((IData)(1U) 
                                         + vlSelfRef.__VactIterCount);
            vlSelfRef.__VactContinue = 0U;
            if (Vvector_decoder___024root___eval_phase__act(vlSelf)) {
                vlSelfRef.__VactContinue = 1U;
            }
        }
        if (Vvector_decoder___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vvector_decoder___024root___eval_debug_assertions(Vvector_decoder___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_decoder__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_decoder___024root___eval_debug_assertions\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
