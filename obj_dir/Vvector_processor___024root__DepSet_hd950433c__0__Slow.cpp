// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vvector_processor.h for the primary calling header

#include "Vvector_processor__pch.h"
#include "Vvector_processor__Syms.h"
#include "Vvector_processor___024root.h"

VL_ATTR_COLD void Vvector_processor_vector_processor___eval_initial__TOP__vector_processor(Vvector_processor_vector_processor* vlSelf);
VL_ATTR_COLD void Vvector_processor_vector_regfile__N8___eval_initial__TOP__vector_processor__reg_bank__WARP_RF__BRA__0__KET____DOT__rf(Vvector_processor_vector_regfile__N8* vlSelf);

VL_ATTR_COLD void Vvector_processor___024root___eval_initial(Vvector_processor___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_processor__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_processor___024root___eval_initial\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vvector_processor_vector_processor___eval_initial__TOP__vector_processor((&vlSymsp->TOP__vector_processor));
    Vvector_processor_vector_regfile__N8___eval_initial__TOP__vector_processor__reg_bank__WARP_RF__BRA__0__KET____DOT__rf((&vlSymsp->TOP__vector_processor__reg_bank__WARP_RF__BRA__0__KET____DOT__rf));
    Vvector_processor_vector_regfile__N8___eval_initial__TOP__vector_processor__reg_bank__WARP_RF__BRA__0__KET____DOT__rf((&vlSymsp->TOP__vector_processor__reg_bank__WARP_RF__BRA__1__KET____DOT__rf));
    Vvector_processor_vector_regfile__N8___eval_initial__TOP__vector_processor__reg_bank__WARP_RF__BRA__0__KET____DOT__rf((&vlSymsp->TOP__vector_processor__reg_bank__WARP_RF__BRA__2__KET____DOT__rf));
    Vvector_processor_vector_regfile__N8___eval_initial__TOP__vector_processor__reg_bank__WARP_RF__BRA__0__KET____DOT__rf((&vlSymsp->TOP__vector_processor__reg_bank__WARP_RF__BRA__3__KET____DOT__rf));
    vlSelfRef.__Vtrigprevexpr___TOP__clk__0 = vlSelfRef.clk;
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vvector_processor___024root___dump_triggers__stl(Vvector_processor___024root* vlSelf);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vvector_processor___024root___eval_triggers__stl(Vvector_processor___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_processor__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_processor___024root___eval_triggers__stl\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VstlTriggered.set(0U, (IData)(vlSelfRef.__VstlFirstIteration));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vvector_processor___024root___dump_triggers__stl(vlSelf);
    }
#endif
}

VL_ATTR_COLD void Vvector_processor___024root___stl_sequent__TOP__0(Vvector_processor___024root* vlSelf);
void Vvector_processor_vector_processor___ico_sequent__TOP__vector_processor__0(Vvector_processor_vector_processor* vlSelf);
void Vvector_processor___024root___ico_sequent__TOP__0(Vvector_processor___024root* vlSelf);
void Vvector_processor_warp_register_bank__L8_W20_N8___ico_sequent__TOP__vector_processor__reg_bank__0(Vvector_processor_warp_register_bank__L8_W20_N8* vlSelf);
void Vvector_processor_vector_processor___ico_sequent__TOP__vector_processor__1(Vvector_processor_vector_processor* vlSelf);

VL_ATTR_COLD void Vvector_processor___024root___eval_stl(Vvector_processor___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_processor__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_processor___024root___eval_stl\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VstlTriggered.word(0U))) {
        Vvector_processor___024root___stl_sequent__TOP__0(vlSelf);
        Vvector_processor_vector_processor___ico_sequent__TOP__vector_processor__0((&vlSymsp->TOP__vector_processor));
        Vvector_processor___024root___ico_sequent__TOP__0(vlSelf);
        Vvector_processor_warp_register_bank__L8_W20_N8___ico_sequent__TOP__vector_processor__reg_bank__0((&vlSymsp->TOP__vector_processor__reg_bank));
        Vvector_processor_vector_processor___ico_sequent__TOP__vector_processor__1((&vlSymsp->TOP__vector_processor));
    }
}

VL_ATTR_COLD void Vvector_processor___024root___stl_sequent__TOP__0(Vvector_processor___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_processor__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_processor___024root___stl_sequent__TOP__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.debug_v3[0U] = vlSymsp->TOP__vector_processor__reg_bank.__PVT__debug_v3[0U];
    vlSelfRef.debug_v3[1U] = vlSymsp->TOP__vector_processor__reg_bank.__PVT__debug_v3[1U];
    vlSelfRef.debug_v3[2U] = vlSymsp->TOP__vector_processor__reg_bank.__PVT__debug_v3[2U];
    vlSelfRef.debug_v3[3U] = vlSymsp->TOP__vector_processor__reg_bank.__PVT__debug_v3[3U];
    vlSelfRef.debug_v3[4U] = vlSymsp->TOP__vector_processor__reg_bank.__PVT__debug_v3[4U];
    vlSelfRef.debug_v3[5U] = vlSymsp->TOP__vector_processor__reg_bank.__PVT__debug_v3[5U];
    vlSelfRef.debug_v3[6U] = vlSymsp->TOP__vector_processor__reg_bank.__PVT__debug_v3[6U];
    vlSelfRef.debug_v3[7U] = vlSymsp->TOP__vector_processor__reg_bank.__PVT__debug_v3[7U];
    vlSelfRef.debug_v2[0U] = vlSymsp->TOP__vector_processor__reg_bank.__PVT__debug_v2[0U];
    vlSelfRef.debug_v2[1U] = vlSymsp->TOP__vector_processor__reg_bank.__PVT__debug_v2[1U];
    vlSelfRef.debug_v2[2U] = vlSymsp->TOP__vector_processor__reg_bank.__PVT__debug_v2[2U];
    vlSelfRef.debug_v2[3U] = vlSymsp->TOP__vector_processor__reg_bank.__PVT__debug_v2[3U];
    vlSelfRef.debug_v2[4U] = vlSymsp->TOP__vector_processor__reg_bank.__PVT__debug_v2[4U];
    vlSelfRef.debug_v2[5U] = vlSymsp->TOP__vector_processor__reg_bank.__PVT__debug_v2[5U];
    vlSelfRef.debug_v2[6U] = vlSymsp->TOP__vector_processor__reg_bank.__PVT__debug_v2[6U];
    vlSelfRef.debug_v2[7U] = vlSymsp->TOP__vector_processor__reg_bank.__PVT__debug_v2[7U];
    vlSelfRef.debug_v1[0U] = vlSymsp->TOP__vector_processor__reg_bank.__PVT__debug_v1[0U];
    vlSelfRef.debug_v1[1U] = vlSymsp->TOP__vector_processor__reg_bank.__PVT__debug_v1[1U];
    vlSelfRef.debug_v1[2U] = vlSymsp->TOP__vector_processor__reg_bank.__PVT__debug_v1[2U];
    vlSelfRef.debug_v1[3U] = vlSymsp->TOP__vector_processor__reg_bank.__PVT__debug_v1[3U];
    vlSelfRef.debug_v1[4U] = vlSymsp->TOP__vector_processor__reg_bank.__PVT__debug_v1[4U];
    vlSelfRef.debug_v1[5U] = vlSymsp->TOP__vector_processor__reg_bank.__PVT__debug_v1[5U];
    vlSelfRef.debug_v1[6U] = vlSymsp->TOP__vector_processor__reg_bank.__PVT__debug_v1[6U];
    vlSelfRef.debug_v1[7U] = vlSymsp->TOP__vector_processor__reg_bank.__PVT__debug_v1[7U];
    vlSelfRef.debug_v0[0U] = vlSymsp->TOP__vector_processor__reg_bank.__PVT__debug_v0[0U];
    vlSelfRef.debug_v0[1U] = vlSymsp->TOP__vector_processor__reg_bank.__PVT__debug_v0[1U];
    vlSelfRef.debug_v0[2U] = vlSymsp->TOP__vector_processor__reg_bank.__PVT__debug_v0[2U];
    vlSelfRef.debug_v0[3U] = vlSymsp->TOP__vector_processor__reg_bank.__PVT__debug_v0[3U];
    vlSelfRef.debug_v0[4U] = vlSymsp->TOP__vector_processor__reg_bank.__PVT__debug_v0[4U];
    vlSelfRef.debug_v0[5U] = vlSymsp->TOP__vector_processor__reg_bank.__PVT__debug_v0[5U];
    vlSelfRef.debug_v0[6U] = vlSymsp->TOP__vector_processor__reg_bank.__PVT__debug_v0[6U];
    vlSelfRef.debug_v0[7U] = vlSymsp->TOP__vector_processor__reg_bank.__PVT__debug_v0[7U];
}
