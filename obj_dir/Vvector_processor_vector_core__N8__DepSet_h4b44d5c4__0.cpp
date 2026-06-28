// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vvector_processor.h for the primary calling header

#include "Vvector_processor__pch.h"
#include "Vvector_processor__Syms.h"
#include "Vvector_processor_vector_core__N8.h"

extern const VlWide<8>/*255:0*/ Vvector_processor__ConstPool__CONST_h9e67c271_0;

VL_INLINE_OPT void Vvector_processor_vector_core__N8___ico_sequent__TOP__vector_processor__core__0(Vvector_processor_vector_core__N8* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_processor__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vvector_processor_vector_core__N8___ico_sequent__TOP__vector_processor__core__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__alu_result[0U] = Vvector_processor__ConstPool__CONST_h9e67c271_0[0U];
    vlSelfRef.__PVT__alu_result[1U] = Vvector_processor__ConstPool__CONST_h9e67c271_0[1U];
    vlSelfRef.__PVT__alu_result[2U] = Vvector_processor__ConstPool__CONST_h9e67c271_0[2U];
    vlSelfRef.__PVT__alu_result[3U] = Vvector_processor__ConstPool__CONST_h9e67c271_0[3U];
    vlSelfRef.__PVT__alu_result[4U] = Vvector_processor__ConstPool__CONST_h9e67c271_0[4U];
    vlSelfRef.__PVT__alu_result[5U] = Vvector_processor__ConstPool__CONST_h9e67c271_0[5U];
    vlSelfRef.__PVT__alu_result[6U] = Vvector_processor__ConstPool__CONST_h9e67c271_0[6U];
    vlSelfRef.__PVT__alu_result[7U] = Vvector_processor__ConstPool__CONST_h9e67c271_0[7U];
    if ((8U & (IData)(vlSelfRef.__PVT__alu_op))) {
        vlSelfRef.__PVT__alu_result[0U] = 0U;
        vlSelfRef.__PVT__alu_result[1U] = 0U;
        vlSelfRef.__PVT__alu_result[2U] = 0U;
        vlSelfRef.__PVT__alu_result[3U] = 0U;
        vlSelfRef.__PVT__alu_result[4U] = 0U;
        vlSelfRef.__PVT__alu_result[5U] = 0U;
        vlSelfRef.__PVT__alu_result[6U] = 0U;
        vlSelfRef.__PVT__alu_result[7U] = 0U;
    } else if ((4U & (IData)(vlSelfRef.__PVT__alu_op))) {
        if ((2U & (IData)(vlSelfRef.__PVT__alu_op))) {
            vlSelfRef.__PVT__alu_result[0U] = 0U;
            vlSelfRef.__PVT__alu_result[1U] = 0U;
            vlSelfRef.__PVT__alu_result[2U] = 0U;
            vlSelfRef.__PVT__alu_result[3U] = 0U;
            vlSelfRef.__PVT__alu_result[4U] = 0U;
            vlSelfRef.__PVT__alu_result[5U] = 0U;
            vlSelfRef.__PVT__alu_result[6U] = 0U;
            vlSelfRef.__PVT__alu_result[7U] = 0U;
        } else if ((1U & (IData)(vlSelfRef.__PVT__alu_op))) {
            vlSelfRef.__PVT__alu_result[0U] = (vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0xfU))][0U] 
                                               * vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0x14U))][0U]);
            vlSelfRef.__PVT__alu_result[1U] = (vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0xfU))][1U] 
                                               * vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0x14U))][1U]);
            vlSelfRef.__PVT__alu_result[2U] = (vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0xfU))][2U] 
                                               * vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0x14U))][2U]);
            vlSelfRef.__PVT__alu_result[3U] = (vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0xfU))][3U] 
                                               * vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0x14U))][3U]);
            vlSelfRef.__PVT__alu_result[4U] = (vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0xfU))][4U] 
                                               * vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0x14U))][4U]);
            vlSelfRef.__PVT__alu_result[5U] = (vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0xfU))][5U] 
                                               * vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0x14U))][5U]);
            vlSelfRef.__PVT__alu_result[6U] = (vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0xfU))][6U] 
                                               * vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0x14U))][6U]);
            vlSelfRef.__PVT__alu_result[7U] = (vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0xfU))][7U] 
                                               * vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0x14U))][7U]);
        } else {
            vlSelfRef.__PVT__alu_result[0U] = (vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0xfU))][0U] 
                                               ^ vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0x14U))][0U]);
            vlSelfRef.__PVT__alu_result[1U] = (vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0xfU))][1U] 
                                               ^ vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0x14U))][1U]);
            vlSelfRef.__PVT__alu_result[2U] = (vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0xfU))][2U] 
                                               ^ vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0x14U))][2U]);
            vlSelfRef.__PVT__alu_result[3U] = (vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0xfU))][3U] 
                                               ^ vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0x14U))][3U]);
            vlSelfRef.__PVT__alu_result[4U] = (vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0xfU))][4U] 
                                               ^ vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0x14U))][4U]);
            vlSelfRef.__PVT__alu_result[5U] = (vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0xfU))][5U] 
                                               ^ vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0x14U))][5U]);
            vlSelfRef.__PVT__alu_result[6U] = (vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0xfU))][6U] 
                                               ^ vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0x14U))][6U]);
            vlSelfRef.__PVT__alu_result[7U] = (vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0xfU))][7U] 
                                               ^ vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0x14U))][7U]);
        }
    } else if ((2U & (IData)(vlSelfRef.__PVT__alu_op))) {
        if ((1U & (IData)(vlSelfRef.__PVT__alu_op))) {
            vlSelfRef.__PVT__alu_result[0U] = (vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0xfU))][0U] 
                                               | vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0x14U))][0U]);
            vlSelfRef.__PVT__alu_result[1U] = (vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0xfU))][1U] 
                                               | vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0x14U))][1U]);
            vlSelfRef.__PVT__alu_result[2U] = (vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0xfU))][2U] 
                                               | vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0x14U))][2U]);
            vlSelfRef.__PVT__alu_result[3U] = (vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0xfU))][3U] 
                                               | vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0x14U))][3U]);
            vlSelfRef.__PVT__alu_result[4U] = (vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0xfU))][4U] 
                                               | vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0x14U))][4U]);
            vlSelfRef.__PVT__alu_result[5U] = (vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0xfU))][5U] 
                                               | vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0x14U))][5U]);
            vlSelfRef.__PVT__alu_result[6U] = (vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0xfU))][6U] 
                                               | vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0x14U))][6U]);
            vlSelfRef.__PVT__alu_result[7U] = (vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0xfU))][7U] 
                                               | vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0x14U))][7U]);
        } else {
            vlSelfRef.__PVT__alu_result[0U] = (vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0xfU))][0U] 
                                               & vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0x14U))][0U]);
            vlSelfRef.__PVT__alu_result[1U] = (vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0xfU))][1U] 
                                               & vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0x14U))][1U]);
            vlSelfRef.__PVT__alu_result[2U] = (vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0xfU))][2U] 
                                               & vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0x14U))][2U]);
            vlSelfRef.__PVT__alu_result[3U] = (vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0xfU))][3U] 
                                               & vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0x14U))][3U]);
            vlSelfRef.__PVT__alu_result[4U] = (vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0xfU))][4U] 
                                               & vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0x14U))][4U]);
            vlSelfRef.__PVT__alu_result[5U] = (vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0xfU))][5U] 
                                               & vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0x14U))][5U]);
            vlSelfRef.__PVT__alu_result[6U] = (vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0xfU))][6U] 
                                               & vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0x14U))][6U]);
            vlSelfRef.__PVT__alu_result[7U] = (vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0xfU))][7U] 
                                               & vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0x14U))][7U]);
        }
    } else if ((1U & (IData)(vlSelfRef.__PVT__alu_op))) {
        vlSelfRef.__PVT__alu_result[0U] = (vlSymsp->TOP__vector_processor__core__vrf.regs
                                           [(7U & (vlSymsp->TOP__vector_processor.current_instruction 
                                                   >> 0xfU))][0U] 
                                           - vlSymsp->TOP__vector_processor__core__vrf.regs
                                           [(7U & (vlSymsp->TOP__vector_processor.current_instruction 
                                                   >> 0x14U))][0U]);
        vlSelfRef.__PVT__alu_result[1U] = (vlSymsp->TOP__vector_processor__core__vrf.regs
                                           [(7U & (vlSymsp->TOP__vector_processor.current_instruction 
                                                   >> 0xfU))][1U] 
                                           - vlSymsp->TOP__vector_processor__core__vrf.regs
                                           [(7U & (vlSymsp->TOP__vector_processor.current_instruction 
                                                   >> 0x14U))][1U]);
        vlSelfRef.__PVT__alu_result[2U] = (vlSymsp->TOP__vector_processor__core__vrf.regs
                                           [(7U & (vlSymsp->TOP__vector_processor.current_instruction 
                                                   >> 0xfU))][2U] 
                                           - vlSymsp->TOP__vector_processor__core__vrf.regs
                                           [(7U & (vlSymsp->TOP__vector_processor.current_instruction 
                                                   >> 0x14U))][2U]);
        vlSelfRef.__PVT__alu_result[3U] = (vlSymsp->TOP__vector_processor__core__vrf.regs
                                           [(7U & (vlSymsp->TOP__vector_processor.current_instruction 
                                                   >> 0xfU))][3U] 
                                           - vlSymsp->TOP__vector_processor__core__vrf.regs
                                           [(7U & (vlSymsp->TOP__vector_processor.current_instruction 
                                                   >> 0x14U))][3U]);
        vlSelfRef.__PVT__alu_result[4U] = (vlSymsp->TOP__vector_processor__core__vrf.regs
                                           [(7U & (vlSymsp->TOP__vector_processor.current_instruction 
                                                   >> 0xfU))][4U] 
                                           - vlSymsp->TOP__vector_processor__core__vrf.regs
                                           [(7U & (vlSymsp->TOP__vector_processor.current_instruction 
                                                   >> 0x14U))][4U]);
        vlSelfRef.__PVT__alu_result[5U] = (vlSymsp->TOP__vector_processor__core__vrf.regs
                                           [(7U & (vlSymsp->TOP__vector_processor.current_instruction 
                                                   >> 0xfU))][5U] 
                                           - vlSymsp->TOP__vector_processor__core__vrf.regs
                                           [(7U & (vlSymsp->TOP__vector_processor.current_instruction 
                                                   >> 0x14U))][5U]);
        vlSelfRef.__PVT__alu_result[6U] = (vlSymsp->TOP__vector_processor__core__vrf.regs
                                           [(7U & (vlSymsp->TOP__vector_processor.current_instruction 
                                                   >> 0xfU))][6U] 
                                           - vlSymsp->TOP__vector_processor__core__vrf.regs
                                           [(7U & (vlSymsp->TOP__vector_processor.current_instruction 
                                                   >> 0x14U))][6U]);
        vlSelfRef.__PVT__alu_result[7U] = (vlSymsp->TOP__vector_processor__core__vrf.regs
                                           [(7U & (vlSymsp->TOP__vector_processor.current_instruction 
                                                   >> 0xfU))][7U] 
                                           - vlSymsp->TOP__vector_processor__core__vrf.regs
                                           [(7U & (vlSymsp->TOP__vector_processor.current_instruction 
                                                   >> 0x14U))][7U]);
    } else {
        vlSelfRef.__PVT__alu_result[0U] = (vlSymsp->TOP__vector_processor__core__vrf.regs
                                           [(7U & (vlSymsp->TOP__vector_processor.current_instruction 
                                                   >> 0xfU))][0U] 
                                           + vlSymsp->TOP__vector_processor__core__vrf.regs
                                           [(7U & (vlSymsp->TOP__vector_processor.current_instruction 
                                                   >> 0x14U))][0U]);
        vlSelfRef.__PVT__alu_result[1U] = (vlSymsp->TOP__vector_processor__core__vrf.regs
                                           [(7U & (vlSymsp->TOP__vector_processor.current_instruction 
                                                   >> 0xfU))][1U] 
                                           + vlSymsp->TOP__vector_processor__core__vrf.regs
                                           [(7U & (vlSymsp->TOP__vector_processor.current_instruction 
                                                   >> 0x14U))][1U]);
        vlSelfRef.__PVT__alu_result[2U] = (vlSymsp->TOP__vector_processor__core__vrf.regs
                                           [(7U & (vlSymsp->TOP__vector_processor.current_instruction 
                                                   >> 0xfU))][2U] 
                                           + vlSymsp->TOP__vector_processor__core__vrf.regs
                                           [(7U & (vlSymsp->TOP__vector_processor.current_instruction 
                                                   >> 0x14U))][2U]);
        vlSelfRef.__PVT__alu_result[3U] = (vlSymsp->TOP__vector_processor__core__vrf.regs
                                           [(7U & (vlSymsp->TOP__vector_processor.current_instruction 
                                                   >> 0xfU))][3U] 
                                           + vlSymsp->TOP__vector_processor__core__vrf.regs
                                           [(7U & (vlSymsp->TOP__vector_processor.current_instruction 
                                                   >> 0x14U))][3U]);
        vlSelfRef.__PVT__alu_result[4U] = (vlSymsp->TOP__vector_processor__core__vrf.regs
                                           [(7U & (vlSymsp->TOP__vector_processor.current_instruction 
                                                   >> 0xfU))][4U] 
                                           + vlSymsp->TOP__vector_processor__core__vrf.regs
                                           [(7U & (vlSymsp->TOP__vector_processor.current_instruction 
                                                   >> 0x14U))][4U]);
        vlSelfRef.__PVT__alu_result[5U] = (vlSymsp->TOP__vector_processor__core__vrf.regs
                                           [(7U & (vlSymsp->TOP__vector_processor.current_instruction 
                                                   >> 0xfU))][5U] 
                                           + vlSymsp->TOP__vector_processor__core__vrf.regs
                                           [(7U & (vlSymsp->TOP__vector_processor.current_instruction 
                                                   >> 0x14U))][5U]);
        vlSelfRef.__PVT__alu_result[6U] = (vlSymsp->TOP__vector_processor__core__vrf.regs
                                           [(7U & (vlSymsp->TOP__vector_processor.current_instruction 
                                                   >> 0xfU))][6U] 
                                           + vlSymsp->TOP__vector_processor__core__vrf.regs
                                           [(7U & (vlSymsp->TOP__vector_processor.current_instruction 
                                                   >> 0x14U))][6U]);
        vlSelfRef.__PVT__alu_result[7U] = (vlSymsp->TOP__vector_processor__core__vrf.regs
                                           [(7U & (vlSymsp->TOP__vector_processor.current_instruction 
                                                   >> 0xfU))][7U] 
                                           + vlSymsp->TOP__vector_processor__core__vrf.regs
                                           [(7U & (vlSymsp->TOP__vector_processor.current_instruction 
                                                   >> 0x14U))][7U]);
    }
}

VL_INLINE_OPT void Vvector_processor_vector_core__N8___nba_sequent__TOP__vector_processor__core__0(Vvector_processor_vector_core__N8* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_processor__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vvector_processor_vector_core__N8___nba_sequent__TOP__vector_processor__core__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*6:0*/ __PVT__decoder__DOT__opcode;
    __PVT__decoder__DOT__opcode = 0;
    CData/*2:0*/ __PVT__decoder__DOT__funct3;
    __PVT__decoder__DOT__funct3 = 0;
    // Body
    __PVT__decoder__DOT__opcode = (0x7fU & vlSymsp->TOP__vector_processor.current_instruction);
    __PVT__decoder__DOT__funct3 = (7U & (vlSymsp->TOP__vector_processor.current_instruction 
                                         >> 0xcU));
    vlSelfRef.__PVT__vector_write = 0U;
    vlSelfRef.__PVT__alu_op = 0U;
    if ((0x5bU == (IData)(__PVT__decoder__DOT__opcode))) {
        vlSelfRef.__PVT__vector_write = 1U;
        if ((4U & (IData)(__PVT__decoder__DOT__funct3))) {
            if ((2U & (IData)(__PVT__decoder__DOT__funct3))) {
                vlSelfRef.__PVT__vector_write = 0U;
                vlSelfRef.__PVT__alu_op = 0U;
            } else {
                vlSelfRef.__PVT__alu_op = ((1U & (IData)(__PVT__decoder__DOT__funct3))
                                            ? 5U : 4U);
            }
        } else {
            vlSelfRef.__PVT__alu_op = ((2U & (IData)(__PVT__decoder__DOT__funct3))
                                        ? ((1U & (IData)(__PVT__decoder__DOT__funct3))
                                            ? 3U : 2U)
                                        : ((1U & (IData)(__PVT__decoder__DOT__funct3))
                                            ? 1U : 0U));
        }
    }
    vlSelfRef.__PVT__alu_result[0U] = Vvector_processor__ConstPool__CONST_h9e67c271_0[0U];
    vlSelfRef.__PVT__alu_result[1U] = Vvector_processor__ConstPool__CONST_h9e67c271_0[1U];
    vlSelfRef.__PVT__alu_result[2U] = Vvector_processor__ConstPool__CONST_h9e67c271_0[2U];
    vlSelfRef.__PVT__alu_result[3U] = Vvector_processor__ConstPool__CONST_h9e67c271_0[3U];
    vlSelfRef.__PVT__alu_result[4U] = Vvector_processor__ConstPool__CONST_h9e67c271_0[4U];
    vlSelfRef.__PVT__alu_result[5U] = Vvector_processor__ConstPool__CONST_h9e67c271_0[5U];
    vlSelfRef.__PVT__alu_result[6U] = Vvector_processor__ConstPool__CONST_h9e67c271_0[6U];
    vlSelfRef.__PVT__alu_result[7U] = Vvector_processor__ConstPool__CONST_h9e67c271_0[7U];
    if ((8U & (IData)(vlSelfRef.__PVT__alu_op))) {
        vlSelfRef.__PVT__alu_result[0U] = 0U;
        vlSelfRef.__PVT__alu_result[1U] = 0U;
        vlSelfRef.__PVT__alu_result[2U] = 0U;
        vlSelfRef.__PVT__alu_result[3U] = 0U;
        vlSelfRef.__PVT__alu_result[4U] = 0U;
        vlSelfRef.__PVT__alu_result[5U] = 0U;
        vlSelfRef.__PVT__alu_result[6U] = 0U;
        vlSelfRef.__PVT__alu_result[7U] = 0U;
    } else if ((4U & (IData)(vlSelfRef.__PVT__alu_op))) {
        if ((2U & (IData)(vlSelfRef.__PVT__alu_op))) {
            vlSelfRef.__PVT__alu_result[0U] = 0U;
            vlSelfRef.__PVT__alu_result[1U] = 0U;
            vlSelfRef.__PVT__alu_result[2U] = 0U;
            vlSelfRef.__PVT__alu_result[3U] = 0U;
            vlSelfRef.__PVT__alu_result[4U] = 0U;
            vlSelfRef.__PVT__alu_result[5U] = 0U;
            vlSelfRef.__PVT__alu_result[6U] = 0U;
            vlSelfRef.__PVT__alu_result[7U] = 0U;
        } else if ((1U & (IData)(vlSelfRef.__PVT__alu_op))) {
            vlSelfRef.__PVT__alu_result[0U] = (vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0xfU))][0U] 
                                               * vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0x14U))][0U]);
            vlSelfRef.__PVT__alu_result[1U] = (vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0xfU))][1U] 
                                               * vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0x14U))][1U]);
            vlSelfRef.__PVT__alu_result[2U] = (vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0xfU))][2U] 
                                               * vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0x14U))][2U]);
            vlSelfRef.__PVT__alu_result[3U] = (vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0xfU))][3U] 
                                               * vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0x14U))][3U]);
            vlSelfRef.__PVT__alu_result[4U] = (vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0xfU))][4U] 
                                               * vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0x14U))][4U]);
            vlSelfRef.__PVT__alu_result[5U] = (vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0xfU))][5U] 
                                               * vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0x14U))][5U]);
            vlSelfRef.__PVT__alu_result[6U] = (vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0xfU))][6U] 
                                               * vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0x14U))][6U]);
            vlSelfRef.__PVT__alu_result[7U] = (vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0xfU))][7U] 
                                               * vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0x14U))][7U]);
        } else {
            vlSelfRef.__PVT__alu_result[0U] = (vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0xfU))][0U] 
                                               ^ vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0x14U))][0U]);
            vlSelfRef.__PVT__alu_result[1U] = (vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0xfU))][1U] 
                                               ^ vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0x14U))][1U]);
            vlSelfRef.__PVT__alu_result[2U] = (vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0xfU))][2U] 
                                               ^ vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0x14U))][2U]);
            vlSelfRef.__PVT__alu_result[3U] = (vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0xfU))][3U] 
                                               ^ vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0x14U))][3U]);
            vlSelfRef.__PVT__alu_result[4U] = (vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0xfU))][4U] 
                                               ^ vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0x14U))][4U]);
            vlSelfRef.__PVT__alu_result[5U] = (vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0xfU))][5U] 
                                               ^ vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0x14U))][5U]);
            vlSelfRef.__PVT__alu_result[6U] = (vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0xfU))][6U] 
                                               ^ vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0x14U))][6U]);
            vlSelfRef.__PVT__alu_result[7U] = (vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0xfU))][7U] 
                                               ^ vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0x14U))][7U]);
        }
    } else if ((2U & (IData)(vlSelfRef.__PVT__alu_op))) {
        if ((1U & (IData)(vlSelfRef.__PVT__alu_op))) {
            vlSelfRef.__PVT__alu_result[0U] = (vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0xfU))][0U] 
                                               | vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0x14U))][0U]);
            vlSelfRef.__PVT__alu_result[1U] = (vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0xfU))][1U] 
                                               | vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0x14U))][1U]);
            vlSelfRef.__PVT__alu_result[2U] = (vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0xfU))][2U] 
                                               | vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0x14U))][2U]);
            vlSelfRef.__PVT__alu_result[3U] = (vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0xfU))][3U] 
                                               | vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0x14U))][3U]);
            vlSelfRef.__PVT__alu_result[4U] = (vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0xfU))][4U] 
                                               | vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0x14U))][4U]);
            vlSelfRef.__PVT__alu_result[5U] = (vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0xfU))][5U] 
                                               | vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0x14U))][5U]);
            vlSelfRef.__PVT__alu_result[6U] = (vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0xfU))][6U] 
                                               | vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0x14U))][6U]);
            vlSelfRef.__PVT__alu_result[7U] = (vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0xfU))][7U] 
                                               | vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0x14U))][7U]);
        } else {
            vlSelfRef.__PVT__alu_result[0U] = (vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0xfU))][0U] 
                                               & vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0x14U))][0U]);
            vlSelfRef.__PVT__alu_result[1U] = (vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0xfU))][1U] 
                                               & vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0x14U))][1U]);
            vlSelfRef.__PVT__alu_result[2U] = (vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0xfU))][2U] 
                                               & vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0x14U))][2U]);
            vlSelfRef.__PVT__alu_result[3U] = (vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0xfU))][3U] 
                                               & vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0x14U))][3U]);
            vlSelfRef.__PVT__alu_result[4U] = (vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0xfU))][4U] 
                                               & vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0x14U))][4U]);
            vlSelfRef.__PVT__alu_result[5U] = (vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0xfU))][5U] 
                                               & vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0x14U))][5U]);
            vlSelfRef.__PVT__alu_result[6U] = (vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0xfU))][6U] 
                                               & vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0x14U))][6U]);
            vlSelfRef.__PVT__alu_result[7U] = (vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0xfU))][7U] 
                                               & vlSymsp->TOP__vector_processor__core__vrf.regs
                                               [(7U 
                                                 & (vlSymsp->TOP__vector_processor.current_instruction 
                                                    >> 0x14U))][7U]);
        }
    } else if ((1U & (IData)(vlSelfRef.__PVT__alu_op))) {
        vlSelfRef.__PVT__alu_result[0U] = (vlSymsp->TOP__vector_processor__core__vrf.regs
                                           [(7U & (vlSymsp->TOP__vector_processor.current_instruction 
                                                   >> 0xfU))][0U] 
                                           - vlSymsp->TOP__vector_processor__core__vrf.regs
                                           [(7U & (vlSymsp->TOP__vector_processor.current_instruction 
                                                   >> 0x14U))][0U]);
        vlSelfRef.__PVT__alu_result[1U] = (vlSymsp->TOP__vector_processor__core__vrf.regs
                                           [(7U & (vlSymsp->TOP__vector_processor.current_instruction 
                                                   >> 0xfU))][1U] 
                                           - vlSymsp->TOP__vector_processor__core__vrf.regs
                                           [(7U & (vlSymsp->TOP__vector_processor.current_instruction 
                                                   >> 0x14U))][1U]);
        vlSelfRef.__PVT__alu_result[2U] = (vlSymsp->TOP__vector_processor__core__vrf.regs
                                           [(7U & (vlSymsp->TOP__vector_processor.current_instruction 
                                                   >> 0xfU))][2U] 
                                           - vlSymsp->TOP__vector_processor__core__vrf.regs
                                           [(7U & (vlSymsp->TOP__vector_processor.current_instruction 
                                                   >> 0x14U))][2U]);
        vlSelfRef.__PVT__alu_result[3U] = (vlSymsp->TOP__vector_processor__core__vrf.regs
                                           [(7U & (vlSymsp->TOP__vector_processor.current_instruction 
                                                   >> 0xfU))][3U] 
                                           - vlSymsp->TOP__vector_processor__core__vrf.regs
                                           [(7U & (vlSymsp->TOP__vector_processor.current_instruction 
                                                   >> 0x14U))][3U]);
        vlSelfRef.__PVT__alu_result[4U] = (vlSymsp->TOP__vector_processor__core__vrf.regs
                                           [(7U & (vlSymsp->TOP__vector_processor.current_instruction 
                                                   >> 0xfU))][4U] 
                                           - vlSymsp->TOP__vector_processor__core__vrf.regs
                                           [(7U & (vlSymsp->TOP__vector_processor.current_instruction 
                                                   >> 0x14U))][4U]);
        vlSelfRef.__PVT__alu_result[5U] = (vlSymsp->TOP__vector_processor__core__vrf.regs
                                           [(7U & (vlSymsp->TOP__vector_processor.current_instruction 
                                                   >> 0xfU))][5U] 
                                           - vlSymsp->TOP__vector_processor__core__vrf.regs
                                           [(7U & (vlSymsp->TOP__vector_processor.current_instruction 
                                                   >> 0x14U))][5U]);
        vlSelfRef.__PVT__alu_result[6U] = (vlSymsp->TOP__vector_processor__core__vrf.regs
                                           [(7U & (vlSymsp->TOP__vector_processor.current_instruction 
                                                   >> 0xfU))][6U] 
                                           - vlSymsp->TOP__vector_processor__core__vrf.regs
                                           [(7U & (vlSymsp->TOP__vector_processor.current_instruction 
                                                   >> 0x14U))][6U]);
        vlSelfRef.__PVT__alu_result[7U] = (vlSymsp->TOP__vector_processor__core__vrf.regs
                                           [(7U & (vlSymsp->TOP__vector_processor.current_instruction 
                                                   >> 0xfU))][7U] 
                                           - vlSymsp->TOP__vector_processor__core__vrf.regs
                                           [(7U & (vlSymsp->TOP__vector_processor.current_instruction 
                                                   >> 0x14U))][7U]);
    } else {
        vlSelfRef.__PVT__alu_result[0U] = (vlSymsp->TOP__vector_processor__core__vrf.regs
                                           [(7U & (vlSymsp->TOP__vector_processor.current_instruction 
                                                   >> 0xfU))][0U] 
                                           + vlSymsp->TOP__vector_processor__core__vrf.regs
                                           [(7U & (vlSymsp->TOP__vector_processor.current_instruction 
                                                   >> 0x14U))][0U]);
        vlSelfRef.__PVT__alu_result[1U] = (vlSymsp->TOP__vector_processor__core__vrf.regs
                                           [(7U & (vlSymsp->TOP__vector_processor.current_instruction 
                                                   >> 0xfU))][1U] 
                                           + vlSymsp->TOP__vector_processor__core__vrf.regs
                                           [(7U & (vlSymsp->TOP__vector_processor.current_instruction 
                                                   >> 0x14U))][1U]);
        vlSelfRef.__PVT__alu_result[2U] = (vlSymsp->TOP__vector_processor__core__vrf.regs
                                           [(7U & (vlSymsp->TOP__vector_processor.current_instruction 
                                                   >> 0xfU))][2U] 
                                           + vlSymsp->TOP__vector_processor__core__vrf.regs
                                           [(7U & (vlSymsp->TOP__vector_processor.current_instruction 
                                                   >> 0x14U))][2U]);
        vlSelfRef.__PVT__alu_result[3U] = (vlSymsp->TOP__vector_processor__core__vrf.regs
                                           [(7U & (vlSymsp->TOP__vector_processor.current_instruction 
                                                   >> 0xfU))][3U] 
                                           + vlSymsp->TOP__vector_processor__core__vrf.regs
                                           [(7U & (vlSymsp->TOP__vector_processor.current_instruction 
                                                   >> 0x14U))][3U]);
        vlSelfRef.__PVT__alu_result[4U] = (vlSymsp->TOP__vector_processor__core__vrf.regs
                                           [(7U & (vlSymsp->TOP__vector_processor.current_instruction 
                                                   >> 0xfU))][4U] 
                                           + vlSymsp->TOP__vector_processor__core__vrf.regs
                                           [(7U & (vlSymsp->TOP__vector_processor.current_instruction 
                                                   >> 0x14U))][4U]);
        vlSelfRef.__PVT__alu_result[5U] = (vlSymsp->TOP__vector_processor__core__vrf.regs
                                           [(7U & (vlSymsp->TOP__vector_processor.current_instruction 
                                                   >> 0xfU))][5U] 
                                           + vlSymsp->TOP__vector_processor__core__vrf.regs
                                           [(7U & (vlSymsp->TOP__vector_processor.current_instruction 
                                                   >> 0x14U))][5U]);
        vlSelfRef.__PVT__alu_result[6U] = (vlSymsp->TOP__vector_processor__core__vrf.regs
                                           [(7U & (vlSymsp->TOP__vector_processor.current_instruction 
                                                   >> 0xfU))][6U] 
                                           + vlSymsp->TOP__vector_processor__core__vrf.regs
                                           [(7U & (vlSymsp->TOP__vector_processor.current_instruction 
                                                   >> 0x14U))][6U]);
        vlSelfRef.__PVT__alu_result[7U] = (vlSymsp->TOP__vector_processor__core__vrf.regs
                                           [(7U & (vlSymsp->TOP__vector_processor.current_instruction 
                                                   >> 0xfU))][7U] 
                                           + vlSymsp->TOP__vector_processor__core__vrf.regs
                                           [(7U & (vlSymsp->TOP__vector_processor.current_instruction 
                                                   >> 0x14U))][7U]);
    }
}
