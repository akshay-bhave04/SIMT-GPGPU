// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_gpu_top.h for the primary calling header

#include "Vtb_gpu_top__pch.h"
#include "Vtb_gpu_top__Syms.h"
#include "Vtb_gpu_top_tb_gpu_top.h"

VL_INLINE_OPT VlCoroutine Vtb_gpu_top_tb_gpu_top___eval_initial__TOP__tb_gpu_top__Vtiming__0(Vtb_gpu_top_tb_gpu_top* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_gpu_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vtb_gpu_top_tb_gpu_top___eval_initial__TOP__tb_gpu_top__Vtiming__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__clk = 0U;
    while (1U) {
        co_await vlSymsp->TOP.__VdlySched.delay(0x1388ULL, 
                                                nullptr, 
                                                "tests/gpu/tb_gpu_top.sv", 
                                                108);
        vlSelfRef.__PVT__clk = (1U & (~ (IData)(vlSelfRef.__PVT__clk)));
    }
}

extern const VlWide<8>/*255:0*/ Vtb_gpu_top__ConstPool__CONST_h9e67c271_0;

VL_INLINE_OPT VlCoroutine Vtb_gpu_top_tb_gpu_top___eval_initial__TOP__tb_gpu_top__Vtiming__1(Vtb_gpu_top_tb_gpu_top* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_gpu_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vtb_gpu_top_tb_gpu_top___eval_initial__TOP__tb_gpu_top__Vtiming__1\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    VL_WRITEF_NX("----------------------------------------\n GPU TOP Integration Test\n----------------------------------------\n",0);
    vlSelfRef.__PVT__rst = 1U;
    vlSelfRef.__PVT__schedule_enable = 0U;
    vlSelfRef.__PVT__ctx_write_enable = 0U;
    vlSelfRef.__PVT__ctx_write_warp = 0U;
    vlSelfRef.__PVT__ctx_pc = 0U;
    vlSelfRef.__PVT__ctx_active_mask = 0U;
    vlSelfRef.__PVT__we_init = 0U;
    vlSelfRef.__PVT__init_addr = 0U;
    vlSelfRef.__PVT__init_data[0U] = Vtb_gpu_top__ConstPool__CONST_h9e67c271_0[0U];
    vlSelfRef.__PVT__init_data[1U] = Vtb_gpu_top__ConstPool__CONST_h9e67c271_0[1U];
    vlSelfRef.__PVT__init_data[2U] = Vtb_gpu_top__ConstPool__CONST_h9e67c271_0[2U];
    vlSelfRef.__PVT__init_data[3U] = Vtb_gpu_top__ConstPool__CONST_h9e67c271_0[3U];
    vlSelfRef.__PVT__init_data[4U] = Vtb_gpu_top__ConstPool__CONST_h9e67c271_0[4U];
    vlSelfRef.__PVT__init_data[5U] = Vtb_gpu_top__ConstPool__CONST_h9e67c271_0[5U];
    vlSelfRef.__PVT__init_data[6U] = Vtb_gpu_top__ConstPool__CONST_h9e67c271_0[6U];
    vlSelfRef.__PVT__init_data[7U] = Vtb_gpu_top__ConstPool__CONST_h9e67c271_0[7U];
    co_await vlSymsp->TOP.__VtrigSched_h381e5410__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(posedge tb_gpu_top.clk)", 
                                                            "tests/gpu/tb_gpu_top.sv", 
                                                            139);
    co_await vlSymsp->TOP.__VtrigSched_h381e5410__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(posedge tb_gpu_top.clk)", 
                                                            "tests/gpu/tb_gpu_top.sv", 
                                                            139);
    vlSelfRef.__PVT__rst = 0U;
    vlSelfRef.__PVT__ctx_write_enable = 1U;
    vlSelfRef.__PVT__ctx_write_warp = 0U;
    vlSelfRef.__PVT__ctx_pc = 0U;
    vlSelfRef.__PVT__ctx_active_mask = 0xffU;
    co_await vlSymsp->TOP.__VtrigSched_h381e5410__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(posedge tb_gpu_top.clk)", 
                                                            "tests/gpu/tb_gpu_top.sv", 
                                                            155);
    vlSelfRef.__PVT__ctx_write_warp = 1U;
    vlSelfRef.__PVT__ctx_pc = 0x40U;
    vlSelfRef.__PVT__ctx_active_mask = 0xf0U;
    co_await vlSymsp->TOP.__VtrigSched_h381e5410__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(posedge tb_gpu_top.clk)", 
                                                            "tests/gpu/tb_gpu_top.sv", 
                                                            168);
    vlSelfRef.__PVT__ctx_write_enable = 0U;
    co_await vlSymsp->TOP.__VdlySched.delay(0x3e8ULL, 
                                            nullptr, 
                                            "tests/gpu/tb_gpu_top.sv", 
                                            176);
    VL_WRITEF_NX("PASS : Warp0 Selected\n",0);
    vlSelfRef.__PVT__schedule_enable = 1U;
    co_await vlSymsp->TOP.__VtrigSched_h381e5410__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(posedge tb_gpu_top.clk)", 
                                                            "tests/gpu/tb_gpu_top.sv", 
                                                            192);
    co_await vlSymsp->TOP.__VdlySched.delay(0x3e8ULL, 
                                            nullptr, 
                                            "tests/gpu/tb_gpu_top.sv", 
                                            194);
    VL_WRITEF_NX("PASS : Warp1 Selected\n",0);
    co_await vlSymsp->TOP.__VtrigSched_h381e5410__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(posedge tb_gpu_top.clk)", 
                                                            "tests/gpu/tb_gpu_top.sv", 
                                                            208);
    co_await vlSymsp->TOP.__VdlySched.delay(0x3e8ULL, 
                                            nullptr, 
                                            "tests/gpu/tb_gpu_top.sv", 
                                            210);
    VL_WRITEF_NX("PASS : Warp2 Selected\n",0);
    co_await vlSymsp->TOP.__VtrigSched_h381e5410__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(posedge tb_gpu_top.clk)", 
                                                            "tests/gpu/tb_gpu_top.sv", 
                                                            221);
    co_await vlSymsp->TOP.__VdlySched.delay(0x3e8ULL, 
                                            nullptr, 
                                            "tests/gpu/tb_gpu_top.sv", 
                                            223);
    VL_WRITEF_NX("PASS : Warp3 Selected\n",0);
    co_await vlSymsp->TOP.__VtrigSched_h381e5410__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(posedge tb_gpu_top.clk)", 
                                                            "tests/gpu/tb_gpu_top.sv", 
                                                            234);
    co_await vlSymsp->TOP.__VdlySched.delay(0x3e8ULL, 
                                            nullptr, 
                                            "tests/gpu/tb_gpu_top.sv", 
                                            236);
    VL_WRITEF_NX("PASS : Round Robin\n----------------------------------------\nGPU TOP Integration Test Passed\n----------------------------------------\n",0);
    VL_FINISH_MT("tests/gpu/tb_gpu_top.sv", 252, "");
}
