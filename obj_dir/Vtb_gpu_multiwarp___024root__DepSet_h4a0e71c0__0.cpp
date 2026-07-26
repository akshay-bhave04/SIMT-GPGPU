// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_gpu_multiwarp.h for the primary calling header

#include "Vtb_gpu_multiwarp__pch.h"
#include "Vtb_gpu_multiwarp__Syms.h"
#include "Vtb_gpu_multiwarp___024root.h"

VL_ATTR_COLD void Vtb_gpu_multiwarp_tb_gpu_multiwarp___eval_initial__TOP__tb_gpu_multiwarp(Vtb_gpu_multiwarp_tb_gpu_multiwarp* vlSelf);
VlCoroutine Vtb_gpu_multiwarp_tb_gpu_multiwarp___eval_initial__TOP__tb_gpu_multiwarp__Vtiming__0(Vtb_gpu_multiwarp_tb_gpu_multiwarp* vlSelf);
VlCoroutine Vtb_gpu_multiwarp_tb_gpu_multiwarp___eval_initial__TOP__tb_gpu_multiwarp__Vtiming__1(Vtb_gpu_multiwarp_tb_gpu_multiwarp* vlSelf);
void Vtb_gpu_multiwarp_vector_processor___eval_initial__TOP__tb_gpu_multiwarp__dut__processor(Vtb_gpu_multiwarp_vector_processor* vlSelf);
void Vtb_gpu_multiwarp_vector_regfile__N8___eval_initial__TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__0__KET____DOT__rf(Vtb_gpu_multiwarp_vector_regfile__N8* vlSelf);

void Vtb_gpu_multiwarp___024root___eval_initial(Vtb_gpu_multiwarp___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_gpu_multiwarp__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_gpu_multiwarp___024root___eval_initial\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtb_gpu_multiwarp_tb_gpu_multiwarp___eval_initial__TOP__tb_gpu_multiwarp((&vlSymsp->TOP__tb_gpu_multiwarp));
    vlSelfRef.__Vm_traceActivity[1U] = 1U;
    Vtb_gpu_multiwarp_tb_gpu_multiwarp___eval_initial__TOP__tb_gpu_multiwarp__Vtiming__0((&vlSymsp->TOP__tb_gpu_multiwarp));
    Vtb_gpu_multiwarp_tb_gpu_multiwarp___eval_initial__TOP__tb_gpu_multiwarp__Vtiming__1((&vlSymsp->TOP__tb_gpu_multiwarp));
    Vtb_gpu_multiwarp_vector_processor___eval_initial__TOP__tb_gpu_multiwarp__dut__processor((&vlSymsp->TOP__tb_gpu_multiwarp__dut__processor));
    Vtb_gpu_multiwarp_vector_regfile__N8___eval_initial__TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__0__KET____DOT__rf((&vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__0__KET____DOT__rf));
    Vtb_gpu_multiwarp_vector_regfile__N8___eval_initial__TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__0__KET____DOT__rf((&vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__1__KET____DOT__rf));
    Vtb_gpu_multiwarp_vector_regfile__N8___eval_initial__TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__0__KET____DOT__rf((&vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__2__KET____DOT__rf));
    Vtb_gpu_multiwarp_vector_regfile__N8___eval_initial__TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__0__KET____DOT__rf((&vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__3__KET____DOT__rf));
    vlSelfRef.__Vtrigprevexpr___TOP__tb_gpu_multiwarp____PVT__clk__0 
        = vlSymsp->TOP__tb_gpu_multiwarp.__PVT__clk;
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_gpu_multiwarp___024root___dump_triggers__ico(Vtb_gpu_multiwarp___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_gpu_multiwarp___024root___eval_triggers__ico(Vtb_gpu_multiwarp___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_gpu_multiwarp__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_gpu_multiwarp___024root___eval_triggers__ico\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VicoTriggered.set(0U, (IData)(vlSelfRef.__VicoFirstIteration));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_gpu_multiwarp___024root___dump_triggers__ico(vlSelf);
    }
#endif
}

void Vtb_gpu_multiwarp_warp_register_bank__L8_W20_N8___ico_sequent__TOP__tb_gpu_multiwarp__dut__processor__reg_bank__0(Vtb_gpu_multiwarp_warp_register_bank__L8_W20_N8* vlSelf);
void Vtb_gpu_multiwarp_vector_processor___ico_sequent__TOP__tb_gpu_multiwarp__dut__processor__0(Vtb_gpu_multiwarp_vector_processor* vlSelf);

void Vtb_gpu_multiwarp___024root___eval_ico(Vtb_gpu_multiwarp___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_gpu_multiwarp__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_gpu_multiwarp___024root___eval_ico\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VicoTriggered.word(0U))) {
        Vtb_gpu_multiwarp_warp_register_bank__L8_W20_N8___ico_sequent__TOP__tb_gpu_multiwarp__dut__processor__reg_bank__0((&vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank));
        vlSelfRef.__Vm_traceActivity[2U] = 1U;
        Vtb_gpu_multiwarp_vector_processor___ico_sequent__TOP__tb_gpu_multiwarp__dut__processor__0((&vlSymsp->TOP__tb_gpu_multiwarp__dut__processor));
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_gpu_multiwarp___024root___dump_triggers__act(Vtb_gpu_multiwarp___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_gpu_multiwarp___024root___eval_triggers__act(Vtb_gpu_multiwarp___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_gpu_multiwarp__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_gpu_multiwarp___024root___eval_triggers__act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VactTriggered.set(0U, ((IData)(vlSymsp->TOP__tb_gpu_multiwarp.__PVT__clk) 
                                       & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_gpu_multiwarp____PVT__clk__0))));
    vlSelfRef.__VactTriggered.set(1U, vlSelfRef.__VdlySched.awaitingCurrentTime());
    vlSelfRef.__Vtrigprevexpr___TOP__tb_gpu_multiwarp____PVT__clk__0 
        = vlSymsp->TOP__tb_gpu_multiwarp.__PVT__clk;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_gpu_multiwarp___024root___dump_triggers__act(vlSelf);
    }
#endif
}

void Vtb_gpu_multiwarp_vector_processor___act_comb__TOP__tb_gpu_multiwarp__dut__processor__0(Vtb_gpu_multiwarp_vector_processor* vlSelf);

void Vtb_gpu_multiwarp___024root___eval_act(Vtb_gpu_multiwarp___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_gpu_multiwarp__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_gpu_multiwarp___024root___eval_act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((3ULL & vlSelfRef.__VactTriggered.word(0U))) {
        Vtb_gpu_multiwarp_vector_processor___act_comb__TOP__tb_gpu_multiwarp__dut__processor__0((&vlSymsp->TOP__tb_gpu_multiwarp__dut__processor));
        vlSelfRef.__Vm_traceActivity[3U] = 1U;
    }
}

void Vtb_gpu_multiwarp_vector_processor___nba_sequent__TOP__tb_gpu_multiwarp__dut__processor__0(Vtb_gpu_multiwarp_vector_processor* vlSelf);
void Vtb_gpu_multiwarp_gpu_top___nba_sequent__TOP__tb_gpu_multiwarp__dut__0(Vtb_gpu_multiwarp_gpu_top* vlSelf);
void Vtb_gpu_multiwarp_vector_regfile__N8___nba_sequent__TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__0__KET____DOT__rf__0(Vtb_gpu_multiwarp_vector_regfile__N8* vlSelf);
void Vtb_gpu_multiwarp_vector_regfile__N8___nba_sequent__TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__1__KET____DOT__rf__0(Vtb_gpu_multiwarp_vector_regfile__N8* vlSelf);
void Vtb_gpu_multiwarp_vector_regfile__N8___nba_sequent__TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__2__KET____DOT__rf__0(Vtb_gpu_multiwarp_vector_regfile__N8* vlSelf);
void Vtb_gpu_multiwarp_vector_regfile__N8___nba_sequent__TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__3__KET____DOT__rf__0(Vtb_gpu_multiwarp_vector_regfile__N8* vlSelf);
void Vtb_gpu_multiwarp_gpu_top___nba_sequent__TOP__tb_gpu_multiwarp__dut__1(Vtb_gpu_multiwarp_gpu_top* vlSelf);
void Vtb_gpu_multiwarp_vector_processor___nba_sequent__TOP__tb_gpu_multiwarp__dut__processor__1(Vtb_gpu_multiwarp_vector_processor* vlSelf);
void Vtb_gpu_multiwarp_vector_processor___nba_sequent__TOP__tb_gpu_multiwarp__dut__processor__2(Vtb_gpu_multiwarp_vector_processor* vlSelf);
void Vtb_gpu_multiwarp_vector_processor___nba_comb__TOP__tb_gpu_multiwarp__dut__processor__0(Vtb_gpu_multiwarp_vector_processor* vlSelf);

void Vtb_gpu_multiwarp___024root___eval_nba(Vtb_gpu_multiwarp___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_gpu_multiwarp__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_gpu_multiwarp___024root___eval_nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb_gpu_multiwarp_vector_processor___nba_sequent__TOP__tb_gpu_multiwarp__dut__processor__0((&vlSymsp->TOP__tb_gpu_multiwarp__dut__processor));
        vlSelfRef.__Vm_traceActivity[4U] = 1U;
        Vtb_gpu_multiwarp_gpu_top___nba_sequent__TOP__tb_gpu_multiwarp__dut__0((&vlSymsp->TOP__tb_gpu_multiwarp__dut));
        Vtb_gpu_multiwarp_vector_regfile__N8___nba_sequent__TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__0__KET____DOT__rf__0((&vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__0__KET____DOT__rf));
        Vtb_gpu_multiwarp_vector_regfile__N8___nba_sequent__TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__1__KET____DOT__rf__0((&vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__1__KET____DOT__rf));
        Vtb_gpu_multiwarp_vector_regfile__N8___nba_sequent__TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__2__KET____DOT__rf__0((&vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__2__KET____DOT__rf));
        Vtb_gpu_multiwarp_vector_regfile__N8___nba_sequent__TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__3__KET____DOT__rf__0((&vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__3__KET____DOT__rf));
        Vtb_gpu_multiwarp_gpu_top___nba_sequent__TOP__tb_gpu_multiwarp__dut__1((&vlSymsp->TOP__tb_gpu_multiwarp__dut));
        Vtb_gpu_multiwarp_vector_processor___nba_sequent__TOP__tb_gpu_multiwarp__dut__processor__1((&vlSymsp->TOP__tb_gpu_multiwarp__dut__processor));
        Vtb_gpu_multiwarp_warp_register_bank__L8_W20_N8___ico_sequent__TOP__tb_gpu_multiwarp__dut__processor__reg_bank__0((&vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank));
        Vtb_gpu_multiwarp_vector_processor___nba_sequent__TOP__tb_gpu_multiwarp__dut__processor__2((&vlSymsp->TOP__tb_gpu_multiwarp__dut__processor));
    }
    if ((3ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb_gpu_multiwarp_vector_processor___nba_comb__TOP__tb_gpu_multiwarp__dut__processor__0((&vlSymsp->TOP__tb_gpu_multiwarp__dut__processor));
        vlSelfRef.__Vm_traceActivity[5U] = 1U;
    }
}
