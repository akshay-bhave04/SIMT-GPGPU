// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_active_thread_mask.h for the primary calling header

#include "Vtb_active_thread_mask__pch.h"
#include "Vtb_active_thread_mask__Syms.h"
#include "Vtb_active_thread_mask___024root.h"

VL_INLINE_OPT VlCoroutine Vtb_active_thread_mask___024root___eval_initial__TOP__Vtiming__0(Vtb_active_thread_mask___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_active_thread_mask__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_active_thread_mask___024root___eval_initial__TOP__Vtiming__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    VL_WRITEF_NX("----------------------------------------\n Active Thread Mask Test\n----------------------------------------\n",0);
    vlSelfRef.tb_active_thread_mask__DOT__new_data[0U] = 0x64U;
    vlSelfRef.tb_active_thread_mask__DOT__old_data[0U] = 0U;
    vlSelfRef.tb_active_thread_mask__DOT__new_data[1U] = 0x65U;
    vlSelfRef.tb_active_thread_mask__DOT__old_data[1U] = 1U;
    vlSelfRef.tb_active_thread_mask__DOT__new_data[2U] = 0x66U;
    vlSelfRef.tb_active_thread_mask__DOT__old_data[2U] = 2U;
    vlSelfRef.tb_active_thread_mask__DOT__new_data[3U] = 0x67U;
    vlSelfRef.tb_active_thread_mask__DOT__old_data[3U] = 3U;
    vlSelfRef.tb_active_thread_mask__DOT__new_data[4U] = 0x68U;
    vlSelfRef.tb_active_thread_mask__DOT__old_data[4U] = 4U;
    vlSelfRef.tb_active_thread_mask__DOT__new_data[5U] = 0x69U;
    vlSelfRef.tb_active_thread_mask__DOT__old_data[5U] = 5U;
    vlSelfRef.tb_active_thread_mask__DOT__new_data[6U] = 0x6aU;
    vlSelfRef.tb_active_thread_mask__DOT__old_data[6U] = 6U;
    vlSelfRef.tb_active_thread_mask__DOT__new_data[7U] = 0x6bU;
    vlSelfRef.tb_active_thread_mask__DOT__old_data[7U] = 7U;
    vlSelfRef.tb_active_thread_mask__DOT__active_mask = 0xffU;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "tests/gpu/tb_active_thread_mask.sv", 
                                         71);
    VL_WRITEF_NX("PASS : All Active\n",0);
    vlSelfRef.tb_active_thread_mask__DOT__active_mask = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "tests/gpu/tb_active_thread_mask.sv", 
                                         86);
    VL_WRITEF_NX("PASS : None Active\n",0);
    vlSelfRef.tb_active_thread_mask__DOT__active_mask = 0xf0U;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "tests/gpu/tb_active_thread_mask.sv", 
                                         101);
    if ((1U & (IData)(vlSelfRef.tb_active_thread_mask__DOT__active_mask))) {
        if (VL_UNLIKELY((vlSelfRef.tb_active_thread_mask__DOT__masked_data[0U] 
                         != vlSelfRef.tb_active_thread_mask__DOT__new_data[0U]))) {
            VL_WRITEF_NX("[%0t] %%Fatal: tb_active_thread_mask.sv:108: Assertion failed in %Ntb_active_thread_mask:           0\n",0,
                         64,VL_TIME_UNITED_Q(1000),
                         -9,vlSymsp->name());
            VL_STOP_MT("tests/gpu/tb_active_thread_mask.sv", 108, "", false);
        }
    } else if (VL_UNLIKELY((vlSelfRef.tb_active_thread_mask__DOT__masked_data[0U] 
                            != vlSelfRef.tb_active_thread_mask__DOT__old_data[0U]))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_active_thread_mask.sv:114: Assertion failed in %Ntb_active_thread_mask:           0\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("tests/gpu/tb_active_thread_mask.sv", 114, "", false);
    }
    if ((2U & (IData)(vlSelfRef.tb_active_thread_mask__DOT__active_mask))) {
        if (VL_UNLIKELY((vlSelfRef.tb_active_thread_mask__DOT__masked_data[1U] 
                         != vlSelfRef.tb_active_thread_mask__DOT__new_data[1U]))) {
            VL_WRITEF_NX("[%0t] %%Fatal: tb_active_thread_mask.sv:108: Assertion failed in %Ntb_active_thread_mask:           1\n",0,
                         64,VL_TIME_UNITED_Q(1000),
                         -9,vlSymsp->name());
            VL_STOP_MT("tests/gpu/tb_active_thread_mask.sv", 108, "", false);
        }
    } else if (VL_UNLIKELY((vlSelfRef.tb_active_thread_mask__DOT__masked_data[1U] 
                            != vlSelfRef.tb_active_thread_mask__DOT__old_data[1U]))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_active_thread_mask.sv:114: Assertion failed in %Ntb_active_thread_mask:           1\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("tests/gpu/tb_active_thread_mask.sv", 114, "", false);
    }
    if ((4U & (IData)(vlSelfRef.tb_active_thread_mask__DOT__active_mask))) {
        if (VL_UNLIKELY((vlSelfRef.tb_active_thread_mask__DOT__masked_data[2U] 
                         != vlSelfRef.tb_active_thread_mask__DOT__new_data[2U]))) {
            VL_WRITEF_NX("[%0t] %%Fatal: tb_active_thread_mask.sv:108: Assertion failed in %Ntb_active_thread_mask:           2\n",0,
                         64,VL_TIME_UNITED_Q(1000),
                         -9,vlSymsp->name());
            VL_STOP_MT("tests/gpu/tb_active_thread_mask.sv", 108, "", false);
        }
    } else if (VL_UNLIKELY((vlSelfRef.tb_active_thread_mask__DOT__masked_data[2U] 
                            != vlSelfRef.tb_active_thread_mask__DOT__old_data[2U]))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_active_thread_mask.sv:114: Assertion failed in %Ntb_active_thread_mask:           2\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("tests/gpu/tb_active_thread_mask.sv", 114, "", false);
    }
    if ((8U & (IData)(vlSelfRef.tb_active_thread_mask__DOT__active_mask))) {
        if (VL_UNLIKELY((vlSelfRef.tb_active_thread_mask__DOT__masked_data[3U] 
                         != vlSelfRef.tb_active_thread_mask__DOT__new_data[3U]))) {
            VL_WRITEF_NX("[%0t] %%Fatal: tb_active_thread_mask.sv:108: Assertion failed in %Ntb_active_thread_mask:           3\n",0,
                         64,VL_TIME_UNITED_Q(1000),
                         -9,vlSymsp->name());
            VL_STOP_MT("tests/gpu/tb_active_thread_mask.sv", 108, "", false);
        }
    } else if (VL_UNLIKELY((vlSelfRef.tb_active_thread_mask__DOT__masked_data[3U] 
                            != vlSelfRef.tb_active_thread_mask__DOT__old_data[3U]))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_active_thread_mask.sv:114: Assertion failed in %Ntb_active_thread_mask:           3\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("tests/gpu/tb_active_thread_mask.sv", 114, "", false);
    }
    if ((0x10U & (IData)(vlSelfRef.tb_active_thread_mask__DOT__active_mask))) {
        if (VL_UNLIKELY((vlSelfRef.tb_active_thread_mask__DOT__masked_data[4U] 
                         != vlSelfRef.tb_active_thread_mask__DOT__new_data[4U]))) {
            VL_WRITEF_NX("[%0t] %%Fatal: tb_active_thread_mask.sv:108: Assertion failed in %Ntb_active_thread_mask:           4\n",0,
                         64,VL_TIME_UNITED_Q(1000),
                         -9,vlSymsp->name());
            VL_STOP_MT("tests/gpu/tb_active_thread_mask.sv", 108, "", false);
        }
    } else if (VL_UNLIKELY((vlSelfRef.tb_active_thread_mask__DOT__masked_data[4U] 
                            != vlSelfRef.tb_active_thread_mask__DOT__old_data[4U]))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_active_thread_mask.sv:114: Assertion failed in %Ntb_active_thread_mask:           4\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("tests/gpu/tb_active_thread_mask.sv", 114, "", false);
    }
    if ((0x20U & (IData)(vlSelfRef.tb_active_thread_mask__DOT__active_mask))) {
        if (VL_UNLIKELY((vlSelfRef.tb_active_thread_mask__DOT__masked_data[5U] 
                         != vlSelfRef.tb_active_thread_mask__DOT__new_data[5U]))) {
            VL_WRITEF_NX("[%0t] %%Fatal: tb_active_thread_mask.sv:108: Assertion failed in %Ntb_active_thread_mask:           5\n",0,
                         64,VL_TIME_UNITED_Q(1000),
                         -9,vlSymsp->name());
            VL_STOP_MT("tests/gpu/tb_active_thread_mask.sv", 108, "", false);
        }
    } else if (VL_UNLIKELY((vlSelfRef.tb_active_thread_mask__DOT__masked_data[5U] 
                            != vlSelfRef.tb_active_thread_mask__DOT__old_data[5U]))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_active_thread_mask.sv:114: Assertion failed in %Ntb_active_thread_mask:           5\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("tests/gpu/tb_active_thread_mask.sv", 114, "", false);
    }
    if ((0x40U & (IData)(vlSelfRef.tb_active_thread_mask__DOT__active_mask))) {
        if (VL_UNLIKELY((vlSelfRef.tb_active_thread_mask__DOT__masked_data[6U] 
                         != vlSelfRef.tb_active_thread_mask__DOT__new_data[6U]))) {
            VL_WRITEF_NX("[%0t] %%Fatal: tb_active_thread_mask.sv:108: Assertion failed in %Ntb_active_thread_mask:           6\n",0,
                         64,VL_TIME_UNITED_Q(1000),
                         -9,vlSymsp->name());
            VL_STOP_MT("tests/gpu/tb_active_thread_mask.sv", 108, "", false);
        }
    } else if (VL_UNLIKELY((vlSelfRef.tb_active_thread_mask__DOT__masked_data[6U] 
                            != vlSelfRef.tb_active_thread_mask__DOT__old_data[6U]))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_active_thread_mask.sv:114: Assertion failed in %Ntb_active_thread_mask:           6\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("tests/gpu/tb_active_thread_mask.sv", 114, "", false);
    }
    if ((0x80U & (IData)(vlSelfRef.tb_active_thread_mask__DOT__active_mask))) {
        if (VL_UNLIKELY((vlSelfRef.tb_active_thread_mask__DOT__masked_data[7U] 
                         != vlSelfRef.tb_active_thread_mask__DOT__new_data[7U]))) {
            VL_WRITEF_NX("[%0t] %%Fatal: tb_active_thread_mask.sv:108: Assertion failed in %Ntb_active_thread_mask:           7\n",0,
                         64,VL_TIME_UNITED_Q(1000),
                         -9,vlSymsp->name());
            VL_STOP_MT("tests/gpu/tb_active_thread_mask.sv", 108, "", false);
        }
    } else if (VL_UNLIKELY((vlSelfRef.tb_active_thread_mask__DOT__masked_data[7U] 
                            != vlSelfRef.tb_active_thread_mask__DOT__old_data[7U]))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_active_thread_mask.sv:114: Assertion failed in %Ntb_active_thread_mask:           7\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("tests/gpu/tb_active_thread_mask.sv", 114, "", false);
    }
    VL_WRITEF_NX("PASS : Upper Half\n",0);
    vlSelfRef.tb_active_thread_mask__DOT__active_mask = 0xaaU;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "tests/gpu/tb_active_thread_mask.sv", 
                                         128);
    if ((1U & (IData)(vlSelfRef.tb_active_thread_mask__DOT__active_mask))) {
        if (VL_UNLIKELY((vlSelfRef.tb_active_thread_mask__DOT__masked_data[0U] 
                         != vlSelfRef.tb_active_thread_mask__DOT__new_data[0U]))) {
            VL_WRITEF_NX("[%0t] %%Fatal: tb_active_thread_mask.sv:135: Assertion failed in %Ntb_active_thread_mask:           0\n",0,
                         64,VL_TIME_UNITED_Q(1000),
                         -9,vlSymsp->name());
            VL_STOP_MT("tests/gpu/tb_active_thread_mask.sv", 135, "", false);
        }
    } else if (VL_UNLIKELY((vlSelfRef.tb_active_thread_mask__DOT__masked_data[0U] 
                            != vlSelfRef.tb_active_thread_mask__DOT__old_data[0U]))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_active_thread_mask.sv:141: Assertion failed in %Ntb_active_thread_mask:           0\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("tests/gpu/tb_active_thread_mask.sv", 141, "", false);
    }
    if ((2U & (IData)(vlSelfRef.tb_active_thread_mask__DOT__active_mask))) {
        if (VL_UNLIKELY((vlSelfRef.tb_active_thread_mask__DOT__masked_data[1U] 
                         != vlSelfRef.tb_active_thread_mask__DOT__new_data[1U]))) {
            VL_WRITEF_NX("[%0t] %%Fatal: tb_active_thread_mask.sv:135: Assertion failed in %Ntb_active_thread_mask:           1\n",0,
                         64,VL_TIME_UNITED_Q(1000),
                         -9,vlSymsp->name());
            VL_STOP_MT("tests/gpu/tb_active_thread_mask.sv", 135, "", false);
        }
    } else if (VL_UNLIKELY((vlSelfRef.tb_active_thread_mask__DOT__masked_data[1U] 
                            != vlSelfRef.tb_active_thread_mask__DOT__old_data[1U]))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_active_thread_mask.sv:141: Assertion failed in %Ntb_active_thread_mask:           1\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("tests/gpu/tb_active_thread_mask.sv", 141, "", false);
    }
    if ((4U & (IData)(vlSelfRef.tb_active_thread_mask__DOT__active_mask))) {
        if (VL_UNLIKELY((vlSelfRef.tb_active_thread_mask__DOT__masked_data[2U] 
                         != vlSelfRef.tb_active_thread_mask__DOT__new_data[2U]))) {
            VL_WRITEF_NX("[%0t] %%Fatal: tb_active_thread_mask.sv:135: Assertion failed in %Ntb_active_thread_mask:           2\n",0,
                         64,VL_TIME_UNITED_Q(1000),
                         -9,vlSymsp->name());
            VL_STOP_MT("tests/gpu/tb_active_thread_mask.sv", 135, "", false);
        }
    } else if (VL_UNLIKELY((vlSelfRef.tb_active_thread_mask__DOT__masked_data[2U] 
                            != vlSelfRef.tb_active_thread_mask__DOT__old_data[2U]))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_active_thread_mask.sv:141: Assertion failed in %Ntb_active_thread_mask:           2\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("tests/gpu/tb_active_thread_mask.sv", 141, "", false);
    }
    if ((8U & (IData)(vlSelfRef.tb_active_thread_mask__DOT__active_mask))) {
        if (VL_UNLIKELY((vlSelfRef.tb_active_thread_mask__DOT__masked_data[3U] 
                         != vlSelfRef.tb_active_thread_mask__DOT__new_data[3U]))) {
            VL_WRITEF_NX("[%0t] %%Fatal: tb_active_thread_mask.sv:135: Assertion failed in %Ntb_active_thread_mask:           3\n",0,
                         64,VL_TIME_UNITED_Q(1000),
                         -9,vlSymsp->name());
            VL_STOP_MT("tests/gpu/tb_active_thread_mask.sv", 135, "", false);
        }
    } else if (VL_UNLIKELY((vlSelfRef.tb_active_thread_mask__DOT__masked_data[3U] 
                            != vlSelfRef.tb_active_thread_mask__DOT__old_data[3U]))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_active_thread_mask.sv:141: Assertion failed in %Ntb_active_thread_mask:           3\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("tests/gpu/tb_active_thread_mask.sv", 141, "", false);
    }
    if ((0x10U & (IData)(vlSelfRef.tb_active_thread_mask__DOT__active_mask))) {
        if (VL_UNLIKELY((vlSelfRef.tb_active_thread_mask__DOT__masked_data[4U] 
                         != vlSelfRef.tb_active_thread_mask__DOT__new_data[4U]))) {
            VL_WRITEF_NX("[%0t] %%Fatal: tb_active_thread_mask.sv:135: Assertion failed in %Ntb_active_thread_mask:           4\n",0,
                         64,VL_TIME_UNITED_Q(1000),
                         -9,vlSymsp->name());
            VL_STOP_MT("tests/gpu/tb_active_thread_mask.sv", 135, "", false);
        }
    } else if (VL_UNLIKELY((vlSelfRef.tb_active_thread_mask__DOT__masked_data[4U] 
                            != vlSelfRef.tb_active_thread_mask__DOT__old_data[4U]))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_active_thread_mask.sv:141: Assertion failed in %Ntb_active_thread_mask:           4\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("tests/gpu/tb_active_thread_mask.sv", 141, "", false);
    }
    if ((0x20U & (IData)(vlSelfRef.tb_active_thread_mask__DOT__active_mask))) {
        if (VL_UNLIKELY((vlSelfRef.tb_active_thread_mask__DOT__masked_data[5U] 
                         != vlSelfRef.tb_active_thread_mask__DOT__new_data[5U]))) {
            VL_WRITEF_NX("[%0t] %%Fatal: tb_active_thread_mask.sv:135: Assertion failed in %Ntb_active_thread_mask:           5\n",0,
                         64,VL_TIME_UNITED_Q(1000),
                         -9,vlSymsp->name());
            VL_STOP_MT("tests/gpu/tb_active_thread_mask.sv", 135, "", false);
        }
    } else if (VL_UNLIKELY((vlSelfRef.tb_active_thread_mask__DOT__masked_data[5U] 
                            != vlSelfRef.tb_active_thread_mask__DOT__old_data[5U]))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_active_thread_mask.sv:141: Assertion failed in %Ntb_active_thread_mask:           5\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("tests/gpu/tb_active_thread_mask.sv", 141, "", false);
    }
    if ((0x40U & (IData)(vlSelfRef.tb_active_thread_mask__DOT__active_mask))) {
        if (VL_UNLIKELY((vlSelfRef.tb_active_thread_mask__DOT__masked_data[6U] 
                         != vlSelfRef.tb_active_thread_mask__DOT__new_data[6U]))) {
            VL_WRITEF_NX("[%0t] %%Fatal: tb_active_thread_mask.sv:135: Assertion failed in %Ntb_active_thread_mask:           6\n",0,
                         64,VL_TIME_UNITED_Q(1000),
                         -9,vlSymsp->name());
            VL_STOP_MT("tests/gpu/tb_active_thread_mask.sv", 135, "", false);
        }
    } else if (VL_UNLIKELY((vlSelfRef.tb_active_thread_mask__DOT__masked_data[6U] 
                            != vlSelfRef.tb_active_thread_mask__DOT__old_data[6U]))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_active_thread_mask.sv:141: Assertion failed in %Ntb_active_thread_mask:           6\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("tests/gpu/tb_active_thread_mask.sv", 141, "", false);
    }
    if ((0x80U & (IData)(vlSelfRef.tb_active_thread_mask__DOT__active_mask))) {
        if (VL_UNLIKELY((vlSelfRef.tb_active_thread_mask__DOT__masked_data[7U] 
                         != vlSelfRef.tb_active_thread_mask__DOT__new_data[7U]))) {
            VL_WRITEF_NX("[%0t] %%Fatal: tb_active_thread_mask.sv:135: Assertion failed in %Ntb_active_thread_mask:           7\n",0,
                         64,VL_TIME_UNITED_Q(1000),
                         -9,vlSymsp->name());
            VL_STOP_MT("tests/gpu/tb_active_thread_mask.sv", 135, "", false);
        }
    } else if (VL_UNLIKELY((vlSelfRef.tb_active_thread_mask__DOT__masked_data[7U] 
                            != vlSelfRef.tb_active_thread_mask__DOT__old_data[7U]))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_active_thread_mask.sv:141: Assertion failed in %Ntb_active_thread_mask:           7\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("tests/gpu/tb_active_thread_mask.sv", 141, "", false);
    }
    VL_WRITEF_NX("PASS : Alternating\n----------------------------------------\nAll Active Thread Mask Tests Passed\n----------------------------------------\n",0);
    VL_FINISH_MT("tests/gpu/tb_active_thread_mask.sv", 157, "");
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_active_thread_mask___024root___dump_triggers__act(Vtb_active_thread_mask___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_active_thread_mask___024root___eval_triggers__act(Vtb_active_thread_mask___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_active_thread_mask__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_active_thread_mask___024root___eval_triggers__act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VactTriggered.set(0U, vlSelfRef.__VdlySched.awaitingCurrentTime());
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_active_thread_mask___024root___dump_triggers__act(vlSelf);
    }
#endif
}
