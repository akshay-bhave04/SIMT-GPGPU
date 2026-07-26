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

void Vvector_processor_vector_processor___ico_sequent__TOP__vector_processor__0(Vvector_processor_vector_processor* vlSelf);
void Vvector_processor___024root___ico_sequent__TOP__0(Vvector_processor___024root* vlSelf);
void Vvector_processor_warp_register_bank__L8_W20_N8___ico_sequent__TOP__vector_processor__reg_bank__0(Vvector_processor_warp_register_bank__L8_W20_N8* vlSelf);
void Vvector_processor_vector_processor___ico_sequent__TOP__vector_processor__1(Vvector_processor_vector_processor* vlSelf);

void Vvector_processor___024root___eval_ico(Vvector_processor___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_processor__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_processor___024root___eval_ico\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VicoTriggered.word(0U))) {
        Vvector_processor_vector_processor___ico_sequent__TOP__vector_processor__0((&vlSymsp->TOP__vector_processor));
        Vvector_processor___024root___ico_sequent__TOP__0(vlSelf);
        Vvector_processor_warp_register_bank__L8_W20_N8___ico_sequent__TOP__vector_processor__reg_bank__0((&vlSymsp->TOP__vector_processor__reg_bank));
        Vvector_processor_vector_processor___ico_sequent__TOP__vector_processor__1((&vlSymsp->TOP__vector_processor));
    }
}

VL_INLINE_OPT void Vvector_processor___024root___ico_sequent__TOP__0(Vvector_processor___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_processor__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_processor___024root___ico_sequent__TOP__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.next_pc = ((IData)(4U) + vlSymsp->TOP__vector_processor.pc);
    vlSelfRef.pc = vlSymsp->TOP__vector_processor.pc;
    vlSelfRef.current_instruction = vlSymsp->TOP__vector_processor.current_instruction;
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

void Vvector_processor_vector_regfile__N8___nba_sequent__TOP__vector_processor__reg_bank__WARP_RF__BRA__0__KET____DOT__rf__0(Vvector_processor_vector_regfile__N8* vlSelf);
void Vvector_processor_vector_regfile__N8___nba_sequent__TOP__vector_processor__reg_bank__WARP_RF__BRA__1__KET____DOT__rf__0(Vvector_processor_vector_regfile__N8* vlSelf);
void Vvector_processor_vector_regfile__N8___nba_sequent__TOP__vector_processor__reg_bank__WARP_RF__BRA__2__KET____DOT__rf__0(Vvector_processor_vector_regfile__N8* vlSelf);
void Vvector_processor_vector_regfile__N8___nba_sequent__TOP__vector_processor__reg_bank__WARP_RF__BRA__3__KET____DOT__rf__0(Vvector_processor_vector_regfile__N8* vlSelf);
void Vvector_processor_vector_processor___nba_sequent__TOP__vector_processor__0(Vvector_processor_vector_processor* vlSelf);

void Vvector_processor___024root___eval_nba(Vvector_processor___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_processor__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_processor___024root___eval_nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vvector_processor_vector_regfile__N8___nba_sequent__TOP__vector_processor__reg_bank__WARP_RF__BRA__0__KET____DOT__rf__0((&vlSymsp->TOP__vector_processor__reg_bank__WARP_RF__BRA__0__KET____DOT__rf));
        Vvector_processor_vector_regfile__N8___nba_sequent__TOP__vector_processor__reg_bank__WARP_RF__BRA__1__KET____DOT__rf__0((&vlSymsp->TOP__vector_processor__reg_bank__WARP_RF__BRA__1__KET____DOT__rf));
        Vvector_processor_vector_regfile__N8___nba_sequent__TOP__vector_processor__reg_bank__WARP_RF__BRA__2__KET____DOT__rf__0((&vlSymsp->TOP__vector_processor__reg_bank__WARP_RF__BRA__2__KET____DOT__rf));
        Vvector_processor_vector_regfile__N8___nba_sequent__TOP__vector_processor__reg_bank__WARP_RF__BRA__3__KET____DOT__rf__0((&vlSymsp->TOP__vector_processor__reg_bank__WARP_RF__BRA__3__KET____DOT__rf));
        Vvector_processor_vector_processor___nba_sequent__TOP__vector_processor__0((&vlSymsp->TOP__vector_processor));
        Vvector_processor___024root___ico_sequent__TOP__0(vlSelf);
        Vvector_processor_warp_register_bank__L8_W20_N8___ico_sequent__TOP__vector_processor__reg_bank__0((&vlSymsp->TOP__vector_processor__reg_bank));
        Vvector_processor_vector_processor___ico_sequent__TOP__vector_processor__1((&vlSymsp->TOP__vector_processor));
    }
}
