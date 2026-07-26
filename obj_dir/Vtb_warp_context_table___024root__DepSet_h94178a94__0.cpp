// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_warp_context_table.h for the primary calling header

#include "Vtb_warp_context_table__pch.h"
#include "Vtb_warp_context_table__Syms.h"
#include "Vtb_warp_context_table___024root.h"

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_warp_context_table___024root___dump_triggers__act(Vtb_warp_context_table___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_warp_context_table___024root___eval_triggers__act(Vtb_warp_context_table___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_warp_context_table__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_warp_context_table___024root___eval_triggers__act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VactTriggered.set(0U, vlSelfRef.__VdlySched.awaitingCurrentTime());
    vlSelfRef.__VactTriggered.set(1U, ((IData)(vlSelfRef.tb_warp_context_table__DOT__clk) 
                                       & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_warp_context_table__DOT__clk__0))));
    vlSelfRef.__Vtrigprevexpr___TOP__tb_warp_context_table__DOT__clk__0 
        = vlSelfRef.tb_warp_context_table__DOT__clk;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_warp_context_table___024root___dump_triggers__act(vlSelf);
    }
#endif
}
