// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_gpu_top.h for the primary calling header

#include "Vtb_gpu_top__pch.h"
#include "Vtb_gpu_top__Syms.h"
#include "Vtb_gpu_top___024root.h"

VlCoroutine Vtb_gpu_top_tb_gpu_top___eval_initial__TOP__tb_gpu_top__Vtiming__0(Vtb_gpu_top_tb_gpu_top* vlSelf);
VlCoroutine Vtb_gpu_top_tb_gpu_top___eval_initial__TOP__tb_gpu_top__Vtiming__1(Vtb_gpu_top_tb_gpu_top* vlSelf);
void Vtb_gpu_top_vector_processor___eval_initial__TOP__tb_gpu_top__dut__processor(Vtb_gpu_top_vector_processor* vlSelf);
void Vtb_gpu_top_vector_regfile__N8___eval_initial__TOP__tb_gpu_top__dut__processor__core__vrf(Vtb_gpu_top_vector_regfile__N8* vlSelf);

void Vtb_gpu_top___024root___eval_initial(Vtb_gpu_top___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_gpu_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_gpu_top___024root___eval_initial\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtb_gpu_top_tb_gpu_top___eval_initial__TOP__tb_gpu_top__Vtiming__0((&vlSymsp->TOP__tb_gpu_top));
    Vtb_gpu_top_tb_gpu_top___eval_initial__TOP__tb_gpu_top__Vtiming__1((&vlSymsp->TOP__tb_gpu_top));
    Vtb_gpu_top_vector_processor___eval_initial__TOP__tb_gpu_top__dut__processor((&vlSymsp->TOP__tb_gpu_top__dut__processor));
    Vtb_gpu_top_vector_regfile__N8___eval_initial__TOP__tb_gpu_top__dut__processor__core__vrf((&vlSymsp->TOP__tb_gpu_top__dut__processor__core__vrf));
    vlSelfRef.__Vtrigprevexpr___TOP__tb_gpu_top____PVT__clk__0 
        = vlSymsp->TOP__tb_gpu_top.__PVT__clk;
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_gpu_top___024root___dump_triggers__ico(Vtb_gpu_top___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_gpu_top___024root___eval_triggers__ico(Vtb_gpu_top___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_gpu_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_gpu_top___024root___eval_triggers__ico\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VicoTriggered.set(0U, (IData)(vlSelfRef.__VicoFirstIteration));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_gpu_top___024root___dump_triggers__ico(vlSelf);
    }
#endif
}

void Vtb_gpu_top_vector_regfile__N8___ico_sequent__TOP__tb_gpu_top__dut__processor__core__vrf__0(Vtb_gpu_top_vector_regfile__N8* vlSelf);
void Vtb_gpu_top_vector_core__N8___ico_sequent__TOP__tb_gpu_top__dut__processor__core__0(Vtb_gpu_top_vector_core__N8* vlSelf);

void Vtb_gpu_top___024root___eval_ico(Vtb_gpu_top___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_gpu_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_gpu_top___024root___eval_ico\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VicoTriggered.word(0U))) {
        Vtb_gpu_top_vector_regfile__N8___ico_sequent__TOP__tb_gpu_top__dut__processor__core__vrf__0((&vlSymsp->TOP__tb_gpu_top__dut__processor__core__vrf));
        Vtb_gpu_top_vector_core__N8___ico_sequent__TOP__tb_gpu_top__dut__processor__core__0((&vlSymsp->TOP__tb_gpu_top__dut__processor__core));
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_gpu_top___024root___dump_triggers__act(Vtb_gpu_top___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_gpu_top___024root___eval_triggers__act(Vtb_gpu_top___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_gpu_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_gpu_top___024root___eval_triggers__act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VactTriggered.set(0U, ((IData)(vlSymsp->TOP__tb_gpu_top.__PVT__clk) 
                                       & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_gpu_top____PVT__clk__0))));
    vlSelfRef.__VactTriggered.set(1U, vlSelfRef.__VdlySched.awaitingCurrentTime());
    vlSelfRef.__Vtrigprevexpr___TOP__tb_gpu_top____PVT__clk__0 
        = vlSymsp->TOP__tb_gpu_top.__PVT__clk;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_gpu_top___024root___dump_triggers__act(vlSelf);
    }
#endif
}

void Vtb_gpu_top_gpu_top___nba_sequent__TOP__tb_gpu_top__dut__0(Vtb_gpu_top_gpu_top* vlSelf);
void Vtb_gpu_top_vector_regfile__N8___nba_sequent__TOP__tb_gpu_top__dut__processor__core__vrf__0(Vtb_gpu_top_vector_regfile__N8* vlSelf);
void Vtb_gpu_top_vector_processor___nba_sequent__TOP__tb_gpu_top__dut__processor__0(Vtb_gpu_top_vector_processor* vlSelf);
void Vtb_gpu_top_vector_core__N8___nba_sequent__TOP__tb_gpu_top__dut__processor__core__0(Vtb_gpu_top_vector_core__N8* vlSelf);

void Vtb_gpu_top___024root___eval_nba(Vtb_gpu_top___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_gpu_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_gpu_top___024root___eval_nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb_gpu_top_gpu_top___nba_sequent__TOP__tb_gpu_top__dut__0((&vlSymsp->TOP__tb_gpu_top__dut));
        Vtb_gpu_top_vector_regfile__N8___nba_sequent__TOP__tb_gpu_top__dut__processor__core__vrf__0((&vlSymsp->TOP__tb_gpu_top__dut__processor__core__vrf));
        Vtb_gpu_top_vector_processor___nba_sequent__TOP__tb_gpu_top__dut__processor__0((&vlSymsp->TOP__tb_gpu_top__dut__processor));
        Vtb_gpu_top_vector_core__N8___nba_sequent__TOP__tb_gpu_top__dut__processor__core__0((&vlSymsp->TOP__tb_gpu_top__dut__processor__core));
        Vtb_gpu_top_vector_regfile__N8___ico_sequent__TOP__tb_gpu_top__dut__processor__core__vrf__0((&vlSymsp->TOP__tb_gpu_top__dut__processor__core__vrf));
        Vtb_gpu_top_vector_core__N8___ico_sequent__TOP__tb_gpu_top__dut__processor__core__0((&vlSymsp->TOP__tb_gpu_top__dut__processor__core));
    }
}
