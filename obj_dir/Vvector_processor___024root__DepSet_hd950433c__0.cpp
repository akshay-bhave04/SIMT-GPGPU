// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vvector_processor.h for the primary calling header

#include "Vvector_processor__pch.h"
#include "Vvector_processor__Syms.h"
#include "Vvector_processor___024root.h"

#ifdef VL_DEBUG
VL_ATTR_COLD void Vvector_processor___024root___dump_triggers__ico(Vvector_processor___024root* vlSelf);
#endif  // VL_DEBUG

void Vvector_processor___024root___eval_triggers__ico(Vvector_processor___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_processor__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_processor___024root___eval_triggers__ico\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VicoTriggered.set(0U, (IData)(vlSelfRef.__VicoFirstIteration));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vvector_processor___024root___dump_triggers__ico(vlSelf);
    }
#endif
}

void Vvector_processor___024root___ico_sequent__TOP__0(Vvector_processor___024root* vlSelf);
void Vvector_processor_vector_core__N8___ico_sequent__TOP__vector_processor__core__0(Vvector_processor_vector_core__N8* vlSelf);

void Vvector_processor___024root___eval_ico(Vvector_processor___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_processor__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_processor___024root___eval_ico\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VicoTriggered.word(0U))) {
        Vvector_processor___024root___ico_sequent__TOP__0(vlSelf);
        Vvector_processor_vector_core__N8___ico_sequent__TOP__vector_processor__core__0((&vlSymsp->TOP__vector_processor__core));
    }
}

VL_INLINE_OPT void Vvector_processor___024root___ico_sequent__TOP__0(Vvector_processor___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_processor__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_processor___024root___ico_sequent__TOP__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.debug_v3[0U] = vlSymsp->TOP__vector_processor__core__vrf.regs
        [3U][0U];
    vlSelfRef.debug_v3[1U] = vlSymsp->TOP__vector_processor__core__vrf.regs
        [3U][1U];
    vlSelfRef.debug_v3[2U] = vlSymsp->TOP__vector_processor__core__vrf.regs
        [3U][2U];
    vlSelfRef.debug_v3[3U] = vlSymsp->TOP__vector_processor__core__vrf.regs
        [3U][3U];
    vlSelfRef.debug_v3[4U] = vlSymsp->TOP__vector_processor__core__vrf.regs
        [3U][4U];
    vlSelfRef.debug_v3[5U] = vlSymsp->TOP__vector_processor__core__vrf.regs
        [3U][5U];
    vlSelfRef.debug_v3[6U] = vlSymsp->TOP__vector_processor__core__vrf.regs
        [3U][6U];
    vlSelfRef.debug_v3[7U] = vlSymsp->TOP__vector_processor__core__vrf.regs
        [3U][7U];
    vlSelfRef.debug_v2[0U] = vlSymsp->TOP__vector_processor__core__vrf.regs
        [2U][0U];
    vlSelfRef.debug_v2[1U] = vlSymsp->TOP__vector_processor__core__vrf.regs
        [2U][1U];
    vlSelfRef.debug_v2[2U] = vlSymsp->TOP__vector_processor__core__vrf.regs
        [2U][2U];
    vlSelfRef.debug_v2[3U] = vlSymsp->TOP__vector_processor__core__vrf.regs
        [2U][3U];
    vlSelfRef.debug_v2[4U] = vlSymsp->TOP__vector_processor__core__vrf.regs
        [2U][4U];
    vlSelfRef.debug_v2[5U] = vlSymsp->TOP__vector_processor__core__vrf.regs
        [2U][5U];
    vlSelfRef.debug_v2[6U] = vlSymsp->TOP__vector_processor__core__vrf.regs
        [2U][6U];
    vlSelfRef.debug_v2[7U] = vlSymsp->TOP__vector_processor__core__vrf.regs
        [2U][7U];
    vlSelfRef.debug_v1[0U] = vlSymsp->TOP__vector_processor__core__vrf.regs
        [1U][0U];
    vlSelfRef.debug_v1[1U] = vlSymsp->TOP__vector_processor__core__vrf.regs
        [1U][1U];
    vlSelfRef.debug_v1[2U] = vlSymsp->TOP__vector_processor__core__vrf.regs
        [1U][2U];
    vlSelfRef.debug_v1[3U] = vlSymsp->TOP__vector_processor__core__vrf.regs
        [1U][3U];
    vlSelfRef.debug_v1[4U] = vlSymsp->TOP__vector_processor__core__vrf.regs
        [1U][4U];
    vlSelfRef.debug_v1[5U] = vlSymsp->TOP__vector_processor__core__vrf.regs
        [1U][5U];
    vlSelfRef.debug_v1[6U] = vlSymsp->TOP__vector_processor__core__vrf.regs
        [1U][6U];
    vlSelfRef.debug_v1[7U] = vlSymsp->TOP__vector_processor__core__vrf.regs
        [1U][7U];
    vlSelfRef.debug_v0[0U] = vlSymsp->TOP__vector_processor__core__vrf.regs
        [0U][0U];
    vlSelfRef.debug_v0[1U] = vlSymsp->TOP__vector_processor__core__vrf.regs
        [0U][1U];
    vlSelfRef.debug_v0[2U] = vlSymsp->TOP__vector_processor__core__vrf.regs
        [0U][2U];
    vlSelfRef.debug_v0[3U] = vlSymsp->TOP__vector_processor__core__vrf.regs
        [0U][3U];
    vlSelfRef.debug_v0[4U] = vlSymsp->TOP__vector_processor__core__vrf.regs
        [0U][4U];
    vlSelfRef.debug_v0[5U] = vlSymsp->TOP__vector_processor__core__vrf.regs
        [0U][5U];
    vlSelfRef.debug_v0[6U] = vlSymsp->TOP__vector_processor__core__vrf.regs
        [0U][6U];
    vlSelfRef.debug_v0[7U] = vlSymsp->TOP__vector_processor__core__vrf.regs
        [0U][7U];
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vvector_processor___024root___dump_triggers__act(Vvector_processor___024root* vlSelf);
#endif  // VL_DEBUG

void Vvector_processor___024root___eval_triggers__act(Vvector_processor___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_processor__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_processor___024root___eval_triggers__act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VactTriggered.set(0U, ((IData)(vlSelfRef.clk) 
                                       & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__clk__0))));
    vlSelfRef.__Vtrigprevexpr___TOP__clk__0 = vlSelfRef.clk;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vvector_processor___024root___dump_triggers__act(vlSelf);
    }
#endif
}

void Vvector_processor_vector_processor___nba_sequent__TOP__vector_processor__0(Vvector_processor_vector_processor* vlSelf);
void Vvector_processor_vector_regfile__N8___nba_sequent__TOP__vector_processor__core__vrf__0(Vvector_processor_vector_regfile__N8* vlSelf);
void Vvector_processor___024root___nba_sequent__TOP__0(Vvector_processor___024root* vlSelf);
void Vvector_processor_vector_processor___nba_sequent__TOP__vector_processor__1(Vvector_processor_vector_processor* vlSelf);
void Vvector_processor___024root___nba_sequent__TOP__1(Vvector_processor___024root* vlSelf);
void Vvector_processor_vector_core__N8___nba_sequent__TOP__vector_processor__core__0(Vvector_processor_vector_core__N8* vlSelf);

void Vvector_processor___024root___eval_nba(Vvector_processor___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_processor__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_processor___024root___eval_nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vvector_processor_vector_processor___nba_sequent__TOP__vector_processor__0((&vlSymsp->TOP__vector_processor));
        Vvector_processor_vector_regfile__N8___nba_sequent__TOP__vector_processor__core__vrf__0((&vlSymsp->TOP__vector_processor__core__vrf));
        Vvector_processor___024root___nba_sequent__TOP__0(vlSelf);
        Vvector_processor_vector_processor___nba_sequent__TOP__vector_processor__1((&vlSymsp->TOP__vector_processor));
        Vvector_processor___024root___nba_sequent__TOP__1(vlSelf);
        Vvector_processor_vector_core__N8___nba_sequent__TOP__vector_processor__core__0((&vlSymsp->TOP__vector_processor__core));
    }
}

VL_INLINE_OPT void Vvector_processor___024root___nba_sequent__TOP__0(Vvector_processor___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_processor__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_processor___024root___nba_sequent__TOP__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.pc = vlSymsp->TOP__vector_processor.pc;
    vlSelfRef.debug_v3[0U] = vlSymsp->TOP__vector_processor__core__vrf.regs
        [3U][0U];
    vlSelfRef.debug_v3[1U] = vlSymsp->TOP__vector_processor__core__vrf.regs
        [3U][1U];
    vlSelfRef.debug_v3[2U] = vlSymsp->TOP__vector_processor__core__vrf.regs
        [3U][2U];
    vlSelfRef.debug_v3[3U] = vlSymsp->TOP__vector_processor__core__vrf.regs
        [3U][3U];
    vlSelfRef.debug_v3[4U] = vlSymsp->TOP__vector_processor__core__vrf.regs
        [3U][4U];
    vlSelfRef.debug_v3[5U] = vlSymsp->TOP__vector_processor__core__vrf.regs
        [3U][5U];
    vlSelfRef.debug_v3[6U] = vlSymsp->TOP__vector_processor__core__vrf.regs
        [3U][6U];
    vlSelfRef.debug_v3[7U] = vlSymsp->TOP__vector_processor__core__vrf.regs
        [3U][7U];
    vlSelfRef.debug_v2[0U] = vlSymsp->TOP__vector_processor__core__vrf.regs
        [2U][0U];
    vlSelfRef.debug_v2[1U] = vlSymsp->TOP__vector_processor__core__vrf.regs
        [2U][1U];
    vlSelfRef.debug_v2[2U] = vlSymsp->TOP__vector_processor__core__vrf.regs
        [2U][2U];
    vlSelfRef.debug_v2[3U] = vlSymsp->TOP__vector_processor__core__vrf.regs
        [2U][3U];
    vlSelfRef.debug_v2[4U] = vlSymsp->TOP__vector_processor__core__vrf.regs
        [2U][4U];
    vlSelfRef.debug_v2[5U] = vlSymsp->TOP__vector_processor__core__vrf.regs
        [2U][5U];
    vlSelfRef.debug_v2[6U] = vlSymsp->TOP__vector_processor__core__vrf.regs
        [2U][6U];
    vlSelfRef.debug_v2[7U] = vlSymsp->TOP__vector_processor__core__vrf.regs
        [2U][7U];
    vlSelfRef.debug_v1[0U] = vlSymsp->TOP__vector_processor__core__vrf.regs
        [1U][0U];
    vlSelfRef.debug_v1[1U] = vlSymsp->TOP__vector_processor__core__vrf.regs
        [1U][1U];
    vlSelfRef.debug_v1[2U] = vlSymsp->TOP__vector_processor__core__vrf.regs
        [1U][2U];
    vlSelfRef.debug_v1[3U] = vlSymsp->TOP__vector_processor__core__vrf.regs
        [1U][3U];
    vlSelfRef.debug_v1[4U] = vlSymsp->TOP__vector_processor__core__vrf.regs
        [1U][4U];
    vlSelfRef.debug_v1[5U] = vlSymsp->TOP__vector_processor__core__vrf.regs
        [1U][5U];
    vlSelfRef.debug_v1[6U] = vlSymsp->TOP__vector_processor__core__vrf.regs
        [1U][6U];
    vlSelfRef.debug_v1[7U] = vlSymsp->TOP__vector_processor__core__vrf.regs
        [1U][7U];
    vlSelfRef.debug_v0[0U] = vlSymsp->TOP__vector_processor__core__vrf.regs
        [0U][0U];
    vlSelfRef.debug_v0[1U] = vlSymsp->TOP__vector_processor__core__vrf.regs
        [0U][1U];
    vlSelfRef.debug_v0[2U] = vlSymsp->TOP__vector_processor__core__vrf.regs
        [0U][2U];
    vlSelfRef.debug_v0[3U] = vlSymsp->TOP__vector_processor__core__vrf.regs
        [0U][3U];
    vlSelfRef.debug_v0[4U] = vlSymsp->TOP__vector_processor__core__vrf.regs
        [0U][4U];
    vlSelfRef.debug_v0[5U] = vlSymsp->TOP__vector_processor__core__vrf.regs
        [0U][5U];
    vlSelfRef.debug_v0[6U] = vlSymsp->TOP__vector_processor__core__vrf.regs
        [0U][6U];
    vlSelfRef.debug_v0[7U] = vlSymsp->TOP__vector_processor__core__vrf.regs
        [0U][7U];
}

VL_INLINE_OPT void Vvector_processor___024root___nba_sequent__TOP__1(Vvector_processor___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_processor__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_processor___024root___nba_sequent__TOP__1\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.current_instruction = vlSymsp->TOP__vector_processor.current_instruction;
}
