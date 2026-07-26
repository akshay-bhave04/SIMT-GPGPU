// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vvector_regfile.h for the primary calling header

#include "Vvector_regfile__pch.h"
#include "Vvector_regfile__Syms.h"
#include "Vvector_regfile___024root.h"

#ifdef VL_DEBUG
VL_ATTR_COLD void Vvector_regfile___024root___dump_triggers__ico(Vvector_regfile___024root* vlSelf);
#endif  // VL_DEBUG

void Vvector_regfile___024root___eval_triggers__ico(Vvector_regfile___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_regfile__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_regfile___024root___eval_triggers__ico\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VicoTriggered.set(0U, (IData)(vlSelfRef.__VicoFirstIteration));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vvector_regfile___024root___dump_triggers__ico(vlSelf);
    }
#endif
}

VL_INLINE_OPT void Vvector_regfile___024root___ico_sequent__TOP__0(Vvector_regfile___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_regfile__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_regfile___024root___ico_sequent__TOP__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.rs2_data[0U] = vlSymsp->TOP__vector_regfile.regs
        [vlSelfRef.rs2][0U];
    vlSelfRef.rs2_data[1U] = vlSymsp->TOP__vector_regfile.regs
        [vlSelfRef.rs2][1U];
    vlSelfRef.rs2_data[2U] = vlSymsp->TOP__vector_regfile.regs
        [vlSelfRef.rs2][2U];
    vlSelfRef.rs2_data[3U] = vlSymsp->TOP__vector_regfile.regs
        [vlSelfRef.rs2][3U];
    vlSelfRef.rs2_data[4U] = vlSymsp->TOP__vector_regfile.regs
        [vlSelfRef.rs2][4U];
    vlSelfRef.rs2_data[5U] = vlSymsp->TOP__vector_regfile.regs
        [vlSelfRef.rs2][5U];
    vlSelfRef.rs2_data[6U] = vlSymsp->TOP__vector_regfile.regs
        [vlSelfRef.rs2][6U];
    vlSelfRef.rs2_data[7U] = vlSymsp->TOP__vector_regfile.regs
        [vlSelfRef.rs2][7U];
    vlSelfRef.rs1_data[0U] = vlSymsp->TOP__vector_regfile.regs
        [vlSelfRef.rs1][0U];
    vlSelfRef.rs1_data[1U] = vlSymsp->TOP__vector_regfile.regs
        [vlSelfRef.rs1][1U];
    vlSelfRef.rs1_data[2U] = vlSymsp->TOP__vector_regfile.regs
        [vlSelfRef.rs1][2U];
    vlSelfRef.rs1_data[3U] = vlSymsp->TOP__vector_regfile.regs
        [vlSelfRef.rs1][3U];
    vlSelfRef.rs1_data[4U] = vlSymsp->TOP__vector_regfile.regs
        [vlSelfRef.rs1][4U];
    vlSelfRef.rs1_data[5U] = vlSymsp->TOP__vector_regfile.regs
        [vlSelfRef.rs1][5U];
    vlSelfRef.rs1_data[6U] = vlSymsp->TOP__vector_regfile.regs
        [vlSelfRef.rs1][6U];
    vlSelfRef.rs1_data[7U] = vlSymsp->TOP__vector_regfile.regs
        [vlSelfRef.rs1][7U];
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vvector_regfile___024root___dump_triggers__act(Vvector_regfile___024root* vlSelf);
#endif  // VL_DEBUG

void Vvector_regfile___024root___eval_triggers__act(Vvector_regfile___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_regfile__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_regfile___024root___eval_triggers__act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VactTriggered.set(0U, ((IData)(vlSelfRef.clk) 
                                       & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__clk__0))));
    vlSelfRef.__Vtrigprevexpr___TOP__clk__0 = vlSelfRef.clk;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vvector_regfile___024root___dump_triggers__act(vlSelf);
    }
#endif
}

void Vvector_regfile_vector_regfile___nba_sequent__TOP__vector_regfile__0(Vvector_regfile_vector_regfile* vlSelf);

void Vvector_regfile___024root___eval_nba(Vvector_regfile___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_regfile__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_regfile___024root___eval_nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vvector_regfile_vector_regfile___nba_sequent__TOP__vector_regfile__0((&vlSymsp->TOP__vector_regfile));
        Vvector_regfile___024root___ico_sequent__TOP__0(vlSelf);
    }
}
