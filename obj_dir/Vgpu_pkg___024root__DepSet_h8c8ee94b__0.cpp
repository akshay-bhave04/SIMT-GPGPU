// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vgpu_pkg.h for the primary calling header

#include "Vgpu_pkg__pch.h"
#include "Vgpu_pkg__Syms.h"
#include "Vgpu_pkg___024root.h"

#ifdef VL_DEBUG
VL_ATTR_COLD void Vgpu_pkg___024root___dump_triggers__act(Vgpu_pkg___024root* vlSelf);
#endif  // VL_DEBUG

void Vgpu_pkg___024root___eval_triggers__act(Vgpu_pkg___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vgpu_pkg__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vgpu_pkg___024root___eval_triggers__act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VactTriggered.set(0U, vlSelfRef.__VdlySched.awaitingCurrentTime());
    vlSelfRef.__VactTriggered.set(1U, ((IData)(vlSelfRef.tb_warp_context__DOT__clk) 
                                       & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_warp_context__DOT__clk__0))));
    vlSelfRef.__Vtrigprevexpr___TOP__tb_warp_context__DOT__clk__0 
        = vlSelfRef.tb_warp_context__DOT__clk;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vgpu_pkg___024root___dump_triggers__act(vlSelf);
    }
#endif
}
