// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_gpu_multiwarp.h for the primary calling header

#include "Vtb_gpu_multiwarp__pch.h"
#include "Vtb_gpu_multiwarp__Syms.h"
#include "Vtb_gpu_multiwarp_vector_processor.h"

VL_ATTR_COLD void Vtb_gpu_multiwarp_vector_processor___stl_sequent__TOP__tb_gpu_multiwarp__dut__processor__0(Vtb_gpu_multiwarp_vector_processor* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_gpu_multiwarp__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vtb_gpu_multiwarp_vector_processor___stl_sequent__TOP__tb_gpu_multiwarp__dut__processor__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__current_instruction = vlSelfRef.__PVT__imem__DOT__mem
        [(0xffU & (vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__pc_out 
                   >> 2U))];
    vlSelfRef.__PVT__rf_rd = (7U & ((IData)(vlSymsp->TOP__tb_gpu_multiwarp.__PVT__we_init)
                                     ? (IData)(vlSymsp->TOP__tb_gpu_multiwarp.__PVT__init_addr)
                                     : (vlSelfRef.__PVT__current_instruction 
                                        >> 7U)));
    vlSelfRef.__PVT__core__DOT__decoder__DOT__opcode 
        = (0x7fU & vlSelfRef.__PVT__current_instruction);
    vlSelfRef.__PVT__core__DOT__decoder__DOT__funct3 
        = (7U & (vlSelfRef.__PVT__current_instruction 
                 >> 0xcU));
    vlSelfRef.__PVT__core__DOT__vector_enable = 0U;
    vlSelfRef.__PVT__core__DOT__vector_write = 0U;
    vlSelfRef.__PVT__core__DOT__alu_op = 0U;
    if ((0x5bU == (IData)(vlSelfRef.__PVT__core__DOT__decoder__DOT__opcode))) {
        vlSelfRef.__PVT__core__DOT__vector_enable = 1U;
        vlSelfRef.__PVT__core__DOT__vector_write = 1U;
        if ((4U & (IData)(vlSelfRef.__PVT__core__DOT__decoder__DOT__funct3))) {
            if ((2U & (IData)(vlSelfRef.__PVT__core__DOT__decoder__DOT__funct3))) {
                vlSelfRef.__PVT__core__DOT__vector_enable = 0U;
                vlSelfRef.__PVT__core__DOT__vector_write = 0U;
                vlSelfRef.__PVT__core__DOT__alu_op = 0U;
            } else {
                vlSelfRef.__PVT__core__DOT__alu_op 
                    = ((1U & (IData)(vlSelfRef.__PVT__core__DOT__decoder__DOT__funct3))
                        ? 5U : 4U);
            }
        } else {
            vlSelfRef.__PVT__core__DOT__alu_op = ((2U 
                                                   & (IData)(vlSelfRef.__PVT__core__DOT__decoder__DOT__funct3))
                                                   ? 
                                                  ((1U 
                                                    & (IData)(vlSelfRef.__PVT__core__DOT__decoder__DOT__funct3))
                                                    ? 3U
                                                    : 2U)
                                                   : 
                                                  ((1U 
                                                    & (IData)(vlSelfRef.__PVT__core__DOT__decoder__DOT__funct3))
                                                    ? 1U
                                                    : 0U));
        }
    }
    vlSelfRef.__PVT__rf_we = ((IData)(vlSelfRef.__PVT__core__DOT__vector_write) 
                              | (IData)(vlSymsp->TOP__tb_gpu_multiwarp.__PVT__we_init));
}
