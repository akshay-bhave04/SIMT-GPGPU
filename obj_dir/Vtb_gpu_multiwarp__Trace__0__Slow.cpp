// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vtb_gpu_multiwarp__Syms.h"


VL_ATTR_COLD void Vtb_gpu_multiwarp___024root__trace_init_sub__TOP____024unit__0(Vtb_gpu_multiwarp___024root* vlSelf, VerilatedVcd* tracep);
VL_ATTR_COLD void Vtb_gpu_multiwarp___024root__trace_init_sub__TOP__tb_gpu_multiwarp__0(Vtb_gpu_multiwarp___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD void Vtb_gpu_multiwarp___024root__trace_init_sub__TOP__0(Vtb_gpu_multiwarp___024root* vlSelf, VerilatedVcd* tracep) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_gpu_multiwarp__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_gpu_multiwarp___024root__trace_init_sub__TOP__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->pushPrefix("$unit", VerilatedTracePrefixType::SCOPE_MODULE);
    Vtb_gpu_multiwarp___024root__trace_init_sub__TOP____024unit__0(vlSelf, tracep);
    tracep->popPrefix();
    tracep->pushPrefix("tb_gpu_multiwarp", VerilatedTracePrefixType::SCOPE_MODULE);
    Vtb_gpu_multiwarp___024root__trace_init_sub__TOP__tb_gpu_multiwarp__0(vlSelf, tracep);
    tracep->popPrefix();
}

VL_ATTR_COLD void Vtb_gpu_multiwarp___024root__trace_init_sub__TOP__tb_gpu_multiwarp__dut__0(Vtb_gpu_multiwarp___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD void Vtb_gpu_multiwarp___024root__trace_init_sub__TOP__tb_gpu_multiwarp__0(Vtb_gpu_multiwarp___024root* vlSelf, VerilatedVcd* tracep) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_gpu_multiwarp__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_gpu_multiwarp___024root__trace_init_sub__TOP__tb_gpu_multiwarp__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+550,0,"LANES",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+551,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+550,0,"NUM_REGS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+552,0,"NUM_WARPS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+553,0,"WARP_ID_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+223,0,"clk",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+39,0,"rst",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+40,0,"schedule_enable",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+41,0,"ctx_write_enable",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+42,0,"ctx_write_warp",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBit(c+43,0,"ctx_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+44,0,"ctx_halted",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+45,0,"ctx_pc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+46,0,"ctx_active_mask",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBit(c+47,0,"start",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+48,0,"we_init",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+49,0,"init_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declArray(c+50,0,"init_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declBus(c+187,0,"active_warp",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+188,0,"current_pc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+189,0,"instruction",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declArray(c+554,0,"debug_v0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declArray(c+562,0,"debug_v1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declArray(c+570,0,"debug_v2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declArray(c+578,0,"debug_v3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declArray(c+1,0,"warp0_v0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declArray(c+9,0,"warp1_v0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declArray(c+17,0,"warp2_v0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declArray(c+25,0,"warp3_v0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->pushPrefix("dut", VerilatedTracePrefixType::SCOPE_MODULE);
    Vtb_gpu_multiwarp___024root__trace_init_sub__TOP__tb_gpu_multiwarp__dut__0(vlSelf, tracep);
    tracep->popPrefix();
    tracep->declBus(c+33,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+58,0,"w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
}

VL_ATTR_COLD void Vtb_gpu_multiwarp___024root__trace_init_sub__TOP____024unit__0(Vtb_gpu_multiwarp___024root* vlSelf, VerilatedVcd* tracep) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_gpu_multiwarp__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_gpu_multiwarp___024root__trace_init_sub__TOP____024unit__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+586,0,"NUM_WARPS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+587,0,"NUM_LANES",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+588,0,"NUM_VECTOR_REGS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+588,0,"XLEN",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+589,0,"WARP_ID_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+590,0,"REG_ADDR_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
}

VL_ATTR_COLD void Vtb_gpu_multiwarp___024root__trace_init_sub__TOP__tb_gpu_multiwarp__dut__processor__0(Vtb_gpu_multiwarp___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD void Vtb_gpu_multiwarp___024root__trace_init_sub__TOP__tb_gpu_multiwarp__dut__0(Vtb_gpu_multiwarp___024root* vlSelf, VerilatedVcd* tracep) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_gpu_multiwarp__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_gpu_multiwarp___024root__trace_init_sub__TOP__tb_gpu_multiwarp__dut__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+550,0,"LANES",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+551,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+550,0,"NUM_REGS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+552,0,"NUM_WARPS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+553,0,"WARP_ID_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+223,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+39,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+40,0,"schedule_enable",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+41,0,"ctx_write_enable",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+42,0,"ctx_write_warp",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBit(c+43,0,"ctx_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+44,0,"ctx_halted",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+45,0,"ctx_pc",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+46,0,"ctx_active_mask",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBit(c+47,0,"start",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+48,0,"we_init",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+49,0,"init_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declArray(c+50,0,"init_data",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declBus(c+187,0,"active_warp",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+188,0,"current_pc",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+189,0,"instruction",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declArray(c+554,0,"debug_v0",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declArray(c+562,0,"debug_v1",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declArray(c+570,0,"debug_v2",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declArray(c+578,0,"debug_v3",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declBit(c+190,0,"valid_out",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+191,0,"halted_out",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+188,0,"pc_out",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+192,0,"active_mask_out",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+193,0,"next_pc_unused",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("processor", VerilatedTracePrefixType::SCOPE_MODULE);
    Vtb_gpu_multiwarp___024root__trace_init_sub__TOP__tb_gpu_multiwarp__dut__processor__0(vlSelf, tracep);
    tracep->popPrefix();
    tracep->pushPrefix("context_table", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+591,0,"NUM_WARPS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+592,0,"NUM_LANES",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+593,0,"WARP_ID_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBit(c+223,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+39,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+187,0,"read_warp_id",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBit(c+190,0,"valid_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+191,0,"halted_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+188,0,"pc_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+192,0,"active_mask_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBit(c+41,0,"prog_write_enable",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+42,0,"prog_warp_id",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBit(c+43,0,"prog_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+44,0,"prog_halted",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+45,0,"prog_pc",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+46,0,"prog_active_mask",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBit(c+47,0,"exec_write_enable",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+187,0,"exec_warp_id",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+193,0,"exec_next_pc",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("valid_mem", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 4; ++i) {
        tracep->declBit(c+194+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0));
    }
    tracep->popPrefix();
    tracep->pushPrefix("halted_mem", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 4; ++i) {
        tracep->declBit(c+198+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0));
    }
    tracep->popPrefix();
    tracep->pushPrefix("pc_mem", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 4; ++i) {
        tracep->declBus(c+202+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 31,0);
    }
    tracep->popPrefix();
    tracep->pushPrefix("active_mask_mem", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 4; ++i) {
        tracep->declBus(c+206+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 7,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+210,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("scheduler", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+591,0,"NUM_WARPS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+593,0,"WARP_ID_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBit(c+223,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+39,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+40,0,"schedule_enable",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+187,0,"current_warp",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+594,0,"LAST_WARP",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->popPrefix();
}

VL_ATTR_COLD void Vtb_gpu_multiwarp___024root__trace_init_sub__TOP__tb_gpu_multiwarp__dut__processor__reg_bank__0(Vtb_gpu_multiwarp___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD void Vtb_gpu_multiwarp___024root__trace_init_sub__TOP__tb_gpu_multiwarp__dut__processor__0(Vtb_gpu_multiwarp___024root* vlSelf, VerilatedVcd* tracep) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_gpu_multiwarp__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_gpu_multiwarp___024root__trace_init_sub__TOP__tb_gpu_multiwarp__dut__processor__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+550,0,"LANES",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+551,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+550,0,"NUM_REGS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+223,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+39,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+47,0,"start",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+192,0,"active_mask",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+187,0,"warp_id",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBit(c+48,0,"we_init",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+49,0,"init_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declArray(c+50,0,"init_data",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declBit(c+595,0,"use_external_pc",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+188,0,"external_pc",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+188,0,"pc",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+193,0,"next_pc",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+189,0,"current_instruction",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declArray(c+554,0,"debug_v0",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declArray(c+562,0,"debug_v1",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declArray(c+570,0,"debug_v2",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declArray(c+578,0,"debug_v3",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declBus(c+211,0,"rf_rs1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+212,0,"rf_rs2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+224,0,"rf_rd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+225,0,"rf_we",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+59,0,"rf_wdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declArray(c+67,0,"rs1_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declArray(c+75,0,"rs2_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declArray(c+554,0,"debug_v0_bank",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declArray(c+562,0,"debug_v1_bank",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declArray(c+570,0,"debug_v2_bank",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declArray(c+578,0,"debug_v3_bank",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declBus(c+213,0,"internal_pc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("reg_bank", VerilatedTracePrefixType::SCOPE_MODULE);
    Vtb_gpu_multiwarp___024root__trace_init_sub__TOP__tb_gpu_multiwarp__dut__processor__reg_bank__0(vlSelf, tracep);
    tracep->popPrefix();
    tracep->pushPrefix("core", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+550,0,"LANES",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+551,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+550,0,"NUM_REGS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+223,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+39,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+189,0,"instr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declArray(c+67,0,"rs1_data",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declArray(c+75,0,"rs2_data",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declBit(c+48,0,"we_init",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+49,0,"init_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declArray(c+50,0,"init_data",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declBus(c+192,0,"active_mask",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declArray(c+554,0,"debug_v0_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declArray(c+562,0,"debug_v1_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declArray(c+570,0,"debug_v2_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declArray(c+578,0,"debug_v3_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declBus(c+224,0,"rf_rd",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+225,0,"rf_we",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+59,0,"rf_wdata",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declArray(c+554,0,"debug_v0",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declArray(c+562,0,"debug_v1",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declArray(c+570,0,"debug_v2",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declArray(c+578,0,"debug_v3",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declBus(c+211,0,"rf_rs1",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+212,0,"rf_rs2",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+214,0,"vector_enable",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+215,0,"vector_write",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+216,0,"alu_op",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+217,0,"vs1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+218,0,"vs2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+219,0,"vd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declArray(c+83,0,"alu_result",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declArray(c+91,0,"masked_result",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->pushPrefix("decoder", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+189,0,"instr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+214,0,"vector_enable",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+215,0,"vector_write",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+216,0,"alu_op",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+217,0,"vs1",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+218,0,"vs2",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+219,0,"vd",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+220,0,"opcode",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+221,0,"funct3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+222,0,"funct7",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->popPrefix();
    tracep->pushPrefix("lane_mask", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+592,0,"NUM_LANES",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+596,0,"DATA_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+192,0,"active_mask",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->pushPrefix("new_data", VerilatedTracePrefixType::ARRAY_PACKED);
    tracep->declBus(c+99,0,"[0]",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+100,0,"[1]",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+101,0,"[2]",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+102,0,"[3]",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+103,0,"[4]",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+104,0,"[5]",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+105,0,"[6]",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+106,0,"[7]",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("old_data", VerilatedTracePrefixType::ARRAY_PACKED);
    tracep->declBus(c+107,0,"[0]",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+108,0,"[1]",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+109,0,"[2]",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+110,0,"[3]",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+111,0,"[4]",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+112,0,"[5]",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+113,0,"[6]",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+114,0,"[7]",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("masked_data", VerilatedTracePrefixType::ARRAY_PACKED);
    tracep->declBus(c+115,0,"[0]",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+116,0,"[1]",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+117,0,"[2]",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+118,0,"[3]",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+119,0,"[4]",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+120,0,"[5]",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+121,0,"[6]",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+122,0,"[7]",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->declBus(c+592,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("valu", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+550,0,"LANES",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+551,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declArray(c+67,0,"a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declArray(c+75,0,"b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declBus(c+216,0,"op",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declArray(c+83,0,"result",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+597,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("imem", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+598,0,"DEPTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+188,0,"addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+189,0,"instr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+34,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("pc_unit", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+551,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+223,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+39,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+47,0,"enable",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+213,0,"pc",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
}

VL_ATTR_COLD void Vtb_gpu_multiwarp___024root__trace_init_sub__TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__0__KET____DOT__rf__0(Vtb_gpu_multiwarp___024root* vlSelf, VerilatedVcd* tracep);
VL_ATTR_COLD void Vtb_gpu_multiwarp___024root__trace_init_sub__TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__1__KET____DOT__rf__0(Vtb_gpu_multiwarp___024root* vlSelf, VerilatedVcd* tracep);
VL_ATTR_COLD void Vtb_gpu_multiwarp___024root__trace_init_sub__TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__2__KET____DOT__rf__0(Vtb_gpu_multiwarp___024root* vlSelf, VerilatedVcd* tracep);
VL_ATTR_COLD void Vtb_gpu_multiwarp___024root__trace_init_sub__TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__3__KET____DOT__rf__0(Vtb_gpu_multiwarp___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD void Vtb_gpu_multiwarp___024root__trace_init_sub__TOP__tb_gpu_multiwarp__dut__processor__reg_bank__0(Vtb_gpu_multiwarp___024root* vlSelf, VerilatedVcd* tracep) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_gpu_multiwarp__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_gpu_multiwarp___024root__trace_init_sub__TOP__tb_gpu_multiwarp__dut__processor__reg_bank__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+550,0,"LANES",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+551,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+550,0,"NUM_REGS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+223,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+187,0,"warp_id",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+211,0,"rs1",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+212,0,"rs2",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+224,0,"rd",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+225,0,"we",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+59,0,"rd_data",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declArray(c+67,0,"rs1_data",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declArray(c+75,0,"rs2_data",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declArray(c+554,0,"debug_v0",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declArray(c+562,0,"debug_v1",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declArray(c+570,0,"debug_v2",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declArray(c+578,0,"debug_v3",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->pushPrefix("rs1_data_w", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 4; ++i) {
        tracep->declArray(c+123+i*8,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 255,0);
    }
    tracep->popPrefix();
    tracep->pushPrefix("rs2_data_w", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 4; ++i) {
        tracep->declArray(c+155+i*8,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 255,0);
    }
    tracep->popPrefix();
    tracep->pushPrefix("WARP_RF[0]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+599,0,"ID",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->pushPrefix("rf", VerilatedTracePrefixType::SCOPE_MODULE);
    Vtb_gpu_multiwarp___024root__trace_init_sub__TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__0__KET____DOT__rf__0(vlSelf, tracep);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("WARP_RF[1]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+600,0,"ID",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->pushPrefix("rf", VerilatedTracePrefixType::SCOPE_MODULE);
    Vtb_gpu_multiwarp___024root__trace_init_sub__TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__1__KET____DOT__rf__0(vlSelf, tracep);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("WARP_RF[2]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+601,0,"ID",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->pushPrefix("rf", VerilatedTracePrefixType::SCOPE_MODULE);
    Vtb_gpu_multiwarp___024root__trace_init_sub__TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__2__KET____DOT__rf__0(vlSelf, tracep);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("WARP_RF[3]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+594,0,"ID",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->pushPrefix("rf", VerilatedTracePrefixType::SCOPE_MODULE);
    Vtb_gpu_multiwarp___024root__trace_init_sub__TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__3__KET____DOT__rf__0(vlSelf, tracep);
    tracep->popPrefix();
    tracep->popPrefix();
}

VL_ATTR_COLD void Vtb_gpu_multiwarp___024root__trace_init_sub__TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__0__KET____DOT__rf__0(Vtb_gpu_multiwarp___024root* vlSelf, VerilatedVcd* tracep) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_gpu_multiwarp__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_gpu_multiwarp___024root__trace_init_sub__TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__0__KET____DOT__rf__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+550,0,"LANES",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+551,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+550,0,"NUM_REGS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+223,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+211,0,"rs1",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+212,0,"rs2",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+224,0,"rd",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+226,0,"we",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+59,0,"rd_data",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declArray(c+227,0,"rs1_data",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declArray(c+235,0,"rs2_data",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->pushPrefix("regs", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 8; ++i) {
        tracep->declArray(c+243+i*8,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 255,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+35,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
}

VL_ATTR_COLD void Vtb_gpu_multiwarp___024root__trace_init_sub__TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__1__KET____DOT__rf__0(Vtb_gpu_multiwarp___024root* vlSelf, VerilatedVcd* tracep) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_gpu_multiwarp__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_gpu_multiwarp___024root__trace_init_sub__TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__1__KET____DOT__rf__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+550,0,"LANES",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+551,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+550,0,"NUM_REGS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+223,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+211,0,"rs1",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+212,0,"rs2",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+224,0,"rd",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+307,0,"we",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+59,0,"rd_data",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declArray(c+308,0,"rs1_data",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declArray(c+316,0,"rs2_data",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->pushPrefix("regs", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 8; ++i) {
        tracep->declArray(c+324+i*8,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 255,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+36,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
}

VL_ATTR_COLD void Vtb_gpu_multiwarp___024root__trace_init_sub__TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__2__KET____DOT__rf__0(Vtb_gpu_multiwarp___024root* vlSelf, VerilatedVcd* tracep) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_gpu_multiwarp__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_gpu_multiwarp___024root__trace_init_sub__TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__2__KET____DOT__rf__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+550,0,"LANES",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+551,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+550,0,"NUM_REGS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+223,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+211,0,"rs1",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+212,0,"rs2",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+224,0,"rd",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+388,0,"we",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+59,0,"rd_data",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declArray(c+389,0,"rs1_data",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declArray(c+397,0,"rs2_data",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->pushPrefix("regs", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 8; ++i) {
        tracep->declArray(c+405+i*8,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 255,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+37,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
}

VL_ATTR_COLD void Vtb_gpu_multiwarp___024root__trace_init_sub__TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__3__KET____DOT__rf__0(Vtb_gpu_multiwarp___024root* vlSelf, VerilatedVcd* tracep) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_gpu_multiwarp__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_gpu_multiwarp___024root__trace_init_sub__TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__3__KET____DOT__rf__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+550,0,"LANES",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+551,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+550,0,"NUM_REGS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+223,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+211,0,"rs1",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+212,0,"rs2",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+224,0,"rd",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+469,0,"we",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+59,0,"rd_data",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declArray(c+470,0,"rs1_data",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declArray(c+478,0,"rs2_data",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->pushPrefix("regs", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 8; ++i) {
        tracep->declArray(c+486+i*8,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 255,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+38,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
}

VL_ATTR_COLD void Vtb_gpu_multiwarp___024root__trace_init_top(Vtb_gpu_multiwarp___024root* vlSelf, VerilatedVcd* tracep) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_gpu_multiwarp__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_gpu_multiwarp___024root__trace_init_top\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtb_gpu_multiwarp___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void Vtb_gpu_multiwarp___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
VL_ATTR_COLD void Vtb_gpu_multiwarp___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vtb_gpu_multiwarp___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vtb_gpu_multiwarp___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/);

VL_ATTR_COLD void Vtb_gpu_multiwarp___024root__trace_register(Vtb_gpu_multiwarp___024root* vlSelf, VerilatedVcd* tracep) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_gpu_multiwarp__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_gpu_multiwarp___024root__trace_register\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    tracep->addConstCb(&Vtb_gpu_multiwarp___024root__trace_const_0, 0U, vlSelf);
    tracep->addFullCb(&Vtb_gpu_multiwarp___024root__trace_full_0, 0U, vlSelf);
    tracep->addChgCb(&Vtb_gpu_multiwarp___024root__trace_chg_0, 0U, vlSelf);
    tracep->addCleanupCb(&Vtb_gpu_multiwarp___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void Vtb_gpu_multiwarp___024root__trace_const_0_sub_0(Vtb_gpu_multiwarp___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vtb_gpu_multiwarp___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_gpu_multiwarp___024root__trace_const_0\n"); );
    // Init
    Vtb_gpu_multiwarp___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_gpu_multiwarp___024root*>(voidSelf);
    Vtb_gpu_multiwarp__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vtb_gpu_multiwarp___024root__trace_const_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vtb_gpu_multiwarp___024root__trace_const_0_sub_0(Vtb_gpu_multiwarp___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_gpu_multiwarp__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_gpu_multiwarp___024root__trace_const_0_sub_0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullIData(oldp+550,(8U),32);
    bufp->fullIData(oldp+551,(0x20U),32);
    bufp->fullIData(oldp+552,(4U),32);
    bufp->fullIData(oldp+553,(2U),32);
    bufp->fullWData(oldp+554,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__debug_v0),256);
    bufp->fullWData(oldp+562,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__debug_v1),256);
    bufp->fullWData(oldp+570,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__debug_v2),256);
    bufp->fullWData(oldp+578,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__debug_v3),256);
    bufp->fullIData(oldp+586,(4U),32);
    bufp->fullIData(oldp+587,(8U),32);
    bufp->fullIData(oldp+588,(0x20U),32);
    bufp->fullIData(oldp+589,(2U),32);
    bufp->fullIData(oldp+590,(5U),32);
    bufp->fullIData(oldp+591,(4U),32);
    bufp->fullIData(oldp+592,(8U),32);
    bufp->fullIData(oldp+593,(2U),32);
    bufp->fullCData(oldp+594,(3U),2);
    bufp->fullBit(oldp+595,(1U));
    bufp->fullIData(oldp+596,(0x20U),32);
    bufp->fullIData(oldp+597,(8U),32);
    bufp->fullIData(oldp+598,(0x100U),32);
    bufp->fullCData(oldp+599,(0U),2);
    bufp->fullCData(oldp+600,(1U),2);
    bufp->fullCData(oldp+601,(2U),2);
}

VL_ATTR_COLD void Vtb_gpu_multiwarp___024root__trace_full_0_sub_0(Vtb_gpu_multiwarp___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vtb_gpu_multiwarp___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_gpu_multiwarp___024root__trace_full_0\n"); );
    // Init
    Vtb_gpu_multiwarp___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_gpu_multiwarp___024root*>(voidSelf);
    Vtb_gpu_multiwarp__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vtb_gpu_multiwarp___024root__trace_full_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vtb_gpu_multiwarp___024root__trace_full_0_sub_0(Vtb_gpu_multiwarp___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_gpu_multiwarp__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_gpu_multiwarp___024root__trace_full_0_sub_0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullWData(oldp+1,(vlSymsp->TOP__tb_gpu_multiwarp.__PVT__warp0_v0),256);
    bufp->fullWData(oldp+9,(vlSymsp->TOP__tb_gpu_multiwarp.__PVT__warp1_v0),256);
    bufp->fullWData(oldp+17,(vlSymsp->TOP__tb_gpu_multiwarp.__PVT__warp2_v0),256);
    bufp->fullWData(oldp+25,(vlSymsp->TOP__tb_gpu_multiwarp.__PVT__warp3_v0),256);
    bufp->fullIData(oldp+33,(vlSymsp->TOP__tb_gpu_multiwarp.__PVT__i),32);
    bufp->fullIData(oldp+34,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__imem__DOT__unnamedblk1__DOT__i),32);
    bufp->fullIData(oldp+35,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__0__KET____DOT__rf.__PVT__i),32);
    bufp->fullIData(oldp+36,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__1__KET____DOT__rf.__PVT__i),32);
    bufp->fullIData(oldp+37,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__2__KET____DOT__rf.__PVT__i),32);
    bufp->fullIData(oldp+38,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__3__KET____DOT__rf.__PVT__i),32);
    bufp->fullBit(oldp+39,(vlSymsp->TOP__tb_gpu_multiwarp.__PVT__rst));
    bufp->fullBit(oldp+40,(vlSymsp->TOP__tb_gpu_multiwarp.__PVT__schedule_enable));
    bufp->fullBit(oldp+41,(vlSymsp->TOP__tb_gpu_multiwarp.__PVT__ctx_write_enable));
    bufp->fullCData(oldp+42,(vlSymsp->TOP__tb_gpu_multiwarp.__PVT__ctx_write_warp),2);
    bufp->fullBit(oldp+43,(vlSymsp->TOP__tb_gpu_multiwarp.__PVT__ctx_valid));
    bufp->fullBit(oldp+44,(vlSymsp->TOP__tb_gpu_multiwarp.__PVT__ctx_halted));
    bufp->fullIData(oldp+45,(vlSymsp->TOP__tb_gpu_multiwarp.__PVT__ctx_pc),32);
    bufp->fullCData(oldp+46,(vlSymsp->TOP__tb_gpu_multiwarp.__PVT__ctx_active_mask),8);
    bufp->fullBit(oldp+47,(vlSymsp->TOP__tb_gpu_multiwarp.__PVT__start));
    bufp->fullBit(oldp+48,(vlSymsp->TOP__tb_gpu_multiwarp.__PVT__we_init));
    bufp->fullCData(oldp+49,(vlSymsp->TOP__tb_gpu_multiwarp.__PVT__init_addr),3);
    bufp->fullWData(oldp+50,(vlSymsp->TOP__tb_gpu_multiwarp.__PVT__init_data),256);
    bufp->fullIData(oldp+58,(vlSymsp->TOP__tb_gpu_multiwarp.__PVT__unnamedblk1__DOT__w),32);
    bufp->fullWData(oldp+59,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__rf_wdata),256);
    bufp->fullWData(oldp+67,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data),256);
    bufp->fullWData(oldp+75,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
                             [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp]),256);
    bufp->fullWData(oldp+83,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__core__DOT__alu_result),256);
    bufp->fullWData(oldp+91,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.core__DOT____Vcellout__lane_mask__masked_data),256);
    bufp->fullIData(oldp+99,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__core__DOT__alu_result[0U]),32);
    bufp->fullIData(oldp+100,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__core__DOT__alu_result[1U]),32);
    bufp->fullIData(oldp+101,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__core__DOT__alu_result[2U]),32);
    bufp->fullIData(oldp+102,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__core__DOT__alu_result[3U]),32);
    bufp->fullIData(oldp+103,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__core__DOT__alu_result[4U]),32);
    bufp->fullIData(oldp+104,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__core__DOT__alu_result[5U]),32);
    bufp->fullIData(oldp+105,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__core__DOT__alu_result[6U]),32);
    bufp->fullIData(oldp+106,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__core__DOT__alu_result[7U]),32);
    bufp->fullIData(oldp+107,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[0U]),32);
    bufp->fullIData(oldp+108,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[1U]),32);
    bufp->fullIData(oldp+109,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[2U]),32);
    bufp->fullIData(oldp+110,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[3U]),32);
    bufp->fullIData(oldp+111,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[4U]),32);
    bufp->fullIData(oldp+112,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[5U]),32);
    bufp->fullIData(oldp+113,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[6U]),32);
    bufp->fullIData(oldp+114,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[7U]),32);
    bufp->fullIData(oldp+115,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.core__DOT____Vcellout__lane_mask__masked_data[0U]),32);
    bufp->fullIData(oldp+116,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.core__DOT____Vcellout__lane_mask__masked_data[1U]),32);
    bufp->fullIData(oldp+117,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.core__DOT____Vcellout__lane_mask__masked_data[2U]),32);
    bufp->fullIData(oldp+118,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.core__DOT____Vcellout__lane_mask__masked_data[3U]),32);
    bufp->fullIData(oldp+119,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.core__DOT____Vcellout__lane_mask__masked_data[4U]),32);
    bufp->fullIData(oldp+120,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.core__DOT____Vcellout__lane_mask__masked_data[5U]),32);
    bufp->fullIData(oldp+121,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.core__DOT____Vcellout__lane_mask__masked_data[6U]),32);
    bufp->fullIData(oldp+122,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.core__DOT____Vcellout__lane_mask__masked_data[7U]),32);
    bufp->fullWData(oldp+123,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data_w[0]),256);
    bufp->fullWData(oldp+131,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data_w[1]),256);
    bufp->fullWData(oldp+139,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data_w[2]),256);
    bufp->fullWData(oldp+147,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data_w[3]),256);
    bufp->fullWData(oldp+155,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w[0]),256);
    bufp->fullWData(oldp+163,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w[1]),256);
    bufp->fullWData(oldp+171,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w[2]),256);
    bufp->fullWData(oldp+179,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w[3]),256);
    bufp->fullCData(oldp+187,(vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp),2);
    bufp->fullIData(oldp+188,(vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__pc_out),32);
    bufp->fullIData(oldp+189,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__current_instruction),32);
    bufp->fullBit(oldp+190,(vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__context_table__DOT__valid_mem
                            [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp]));
    bufp->fullBit(oldp+191,(vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__context_table__DOT__halted_mem
                            [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp]));
    bufp->fullCData(oldp+192,(vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__context_table__DOT__active_mask_mem
                              [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp]),8);
    bufp->fullIData(oldp+193,(((IData)(4U) + vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__pc_out)),32);
    bufp->fullBit(oldp+194,(vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__context_table__DOT__valid_mem[0]));
    bufp->fullBit(oldp+195,(vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__context_table__DOT__valid_mem[1]));
    bufp->fullBit(oldp+196,(vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__context_table__DOT__valid_mem[2]));
    bufp->fullBit(oldp+197,(vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__context_table__DOT__valid_mem[3]));
    bufp->fullBit(oldp+198,(vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__context_table__DOT__halted_mem[0]));
    bufp->fullBit(oldp+199,(vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__context_table__DOT__halted_mem[1]));
    bufp->fullBit(oldp+200,(vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__context_table__DOT__halted_mem[2]));
    bufp->fullBit(oldp+201,(vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__context_table__DOT__halted_mem[3]));
    bufp->fullIData(oldp+202,(vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__context_table__DOT__pc_mem[0]),32);
    bufp->fullIData(oldp+203,(vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__context_table__DOT__pc_mem[1]),32);
    bufp->fullIData(oldp+204,(vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__context_table__DOT__pc_mem[2]),32);
    bufp->fullIData(oldp+205,(vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__context_table__DOT__pc_mem[3]),32);
    bufp->fullCData(oldp+206,(vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__context_table__DOT__active_mask_mem[0]),8);
    bufp->fullCData(oldp+207,(vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__context_table__DOT__active_mask_mem[1]),8);
    bufp->fullCData(oldp+208,(vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__context_table__DOT__active_mask_mem[2]),8);
    bufp->fullCData(oldp+209,(vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__context_table__DOT__active_mask_mem[3]),8);
    bufp->fullIData(oldp+210,(vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__context_table__DOT__i),32);
    bufp->fullCData(oldp+211,((7U & (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__current_instruction 
                                     >> 0xfU))),3);
    bufp->fullCData(oldp+212,((7U & (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__current_instruction 
                                     >> 0x14U))),3);
    bufp->fullIData(oldp+213,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__internal_pc),32);
    bufp->fullBit(oldp+214,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__core__DOT__vector_enable));
    bufp->fullBit(oldp+215,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__core__DOT__vector_write));
    bufp->fullCData(oldp+216,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__core__DOT__alu_op),4);
    bufp->fullCData(oldp+217,((0x1fU & (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__current_instruction 
                                        >> 0xfU))),5);
    bufp->fullCData(oldp+218,((0x1fU & (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__current_instruction 
                                        >> 0x14U))),5);
    bufp->fullCData(oldp+219,((0x1fU & (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__current_instruction 
                                        >> 7U))),5);
    bufp->fullCData(oldp+220,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__core__DOT__decoder__DOT__opcode),7);
    bufp->fullCData(oldp+221,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__core__DOT__decoder__DOT__funct3),3);
    bufp->fullCData(oldp+222,((vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__current_instruction 
                               >> 0x19U)),7);
    bufp->fullBit(oldp+223,(vlSymsp->TOP__tb_gpu_multiwarp.__PVT__clk));
    bufp->fullCData(oldp+224,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__rf_rd),3);
    bufp->fullBit(oldp+225,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__rf_we));
    bufp->fullBit(oldp+226,(((IData)(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__rf_we) 
                             & (0U == (IData)(vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp)))));
    bufp->fullWData(oldp+227,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__0__KET____DOT__rf.regs
                              [(7U & (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__current_instruction 
                                      >> 0xfU))]),256);
    bufp->fullWData(oldp+235,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__0__KET____DOT__rf.regs
                              [(7U & (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__current_instruction 
                                      >> 0x14U))]),256);
    bufp->fullWData(oldp+243,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__0__KET____DOT__rf.regs[0]),256);
    bufp->fullWData(oldp+251,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__0__KET____DOT__rf.regs[1]),256);
    bufp->fullWData(oldp+259,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__0__KET____DOT__rf.regs[2]),256);
    bufp->fullWData(oldp+267,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__0__KET____DOT__rf.regs[3]),256);
    bufp->fullWData(oldp+275,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__0__KET____DOT__rf.regs[4]),256);
    bufp->fullWData(oldp+283,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__0__KET____DOT__rf.regs[5]),256);
    bufp->fullWData(oldp+291,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__0__KET____DOT__rf.regs[6]),256);
    bufp->fullWData(oldp+299,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__0__KET____DOT__rf.regs[7]),256);
    bufp->fullBit(oldp+307,(((IData)(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__rf_we) 
                             & (1U == (IData)(vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp)))));
    bufp->fullWData(oldp+308,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__1__KET____DOT__rf.regs
                              [(7U & (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__current_instruction 
                                      >> 0xfU))]),256);
    bufp->fullWData(oldp+316,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__1__KET____DOT__rf.regs
                              [(7U & (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__current_instruction 
                                      >> 0x14U))]),256);
    bufp->fullWData(oldp+324,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__1__KET____DOT__rf.regs[0]),256);
    bufp->fullWData(oldp+332,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__1__KET____DOT__rf.regs[1]),256);
    bufp->fullWData(oldp+340,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__1__KET____DOT__rf.regs[2]),256);
    bufp->fullWData(oldp+348,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__1__KET____DOT__rf.regs[3]),256);
    bufp->fullWData(oldp+356,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__1__KET____DOT__rf.regs[4]),256);
    bufp->fullWData(oldp+364,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__1__KET____DOT__rf.regs[5]),256);
    bufp->fullWData(oldp+372,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__1__KET____DOT__rf.regs[6]),256);
    bufp->fullWData(oldp+380,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__1__KET____DOT__rf.regs[7]),256);
    bufp->fullBit(oldp+388,(((IData)(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__rf_we) 
                             & (2U == (IData)(vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp)))));
    bufp->fullWData(oldp+389,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__2__KET____DOT__rf.regs
                              [(7U & (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__current_instruction 
                                      >> 0xfU))]),256);
    bufp->fullWData(oldp+397,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__2__KET____DOT__rf.regs
                              [(7U & (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__current_instruction 
                                      >> 0x14U))]),256);
    bufp->fullWData(oldp+405,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__2__KET____DOT__rf.regs[0]),256);
    bufp->fullWData(oldp+413,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__2__KET____DOT__rf.regs[1]),256);
    bufp->fullWData(oldp+421,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__2__KET____DOT__rf.regs[2]),256);
    bufp->fullWData(oldp+429,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__2__KET____DOT__rf.regs[3]),256);
    bufp->fullWData(oldp+437,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__2__KET____DOT__rf.regs[4]),256);
    bufp->fullWData(oldp+445,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__2__KET____DOT__rf.regs[5]),256);
    bufp->fullWData(oldp+453,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__2__KET____DOT__rf.regs[6]),256);
    bufp->fullWData(oldp+461,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__2__KET____DOT__rf.regs[7]),256);
    bufp->fullBit(oldp+469,(((IData)(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__rf_we) 
                             & (3U == (IData)(vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp)))));
    bufp->fullWData(oldp+470,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__3__KET____DOT__rf.regs
                              [(7U & (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__current_instruction 
                                      >> 0xfU))]),256);
    bufp->fullWData(oldp+478,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__3__KET____DOT__rf.regs
                              [(7U & (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__current_instruction 
                                      >> 0x14U))]),256);
    bufp->fullWData(oldp+486,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__3__KET____DOT__rf.regs[0]),256);
    bufp->fullWData(oldp+494,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__3__KET____DOT__rf.regs[1]),256);
    bufp->fullWData(oldp+502,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__3__KET____DOT__rf.regs[2]),256);
    bufp->fullWData(oldp+510,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__3__KET____DOT__rf.regs[3]),256);
    bufp->fullWData(oldp+518,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__3__KET____DOT__rf.regs[4]),256);
    bufp->fullWData(oldp+526,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__3__KET____DOT__rf.regs[5]),256);
    bufp->fullWData(oldp+534,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__3__KET____DOT__rf.regs[6]),256);
    bufp->fullWData(oldp+542,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__3__KET____DOT__rf.regs[7]),256);
}
