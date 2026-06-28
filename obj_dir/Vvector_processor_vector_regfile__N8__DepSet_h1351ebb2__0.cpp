// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vvector_processor.h for the primary calling header

#include "Vvector_processor__pch.h"
#include "Vvector_processor__Syms.h"
#include "Vvector_processor_vector_regfile__N8.h"

VL_INLINE_OPT void Vvector_processor_vector_regfile__N8___nba_sequent__TOP__vector_processor__core__vrf__0(Vvector_processor_vector_regfile__N8* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_processor__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vvector_processor_vector_regfile__N8___nba_sequent__TOP__vector_processor__core__vrf__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlWide<8>/*255:0*/ __VdlyVal__regs__v0;
    VL_ZERO_W(256, __VdlyVal__regs__v0);
    CData/*2:0*/ __VdlyDim0__regs__v0;
    __VdlyDim0__regs__v0 = 0;
    CData/*0:0*/ __VdlySet__regs__v0;
    __VdlySet__regs__v0 = 0;
    // Body
    __VdlySet__regs__v0 = 0U;
    if (((IData)(vlSymsp->TOP__vector_processor__core.__PVT__vector_write) 
         | (IData)(vlSymsp->TOP.we_init))) {
        if (vlSymsp->TOP.we_init) {
            __VdlyVal__regs__v0[0U] = vlSymsp->TOP.init_data[0U];
            __VdlyVal__regs__v0[1U] = vlSymsp->TOP.init_data[1U];
            __VdlyVal__regs__v0[2U] = vlSymsp->TOP.init_data[2U];
            __VdlyVal__regs__v0[3U] = vlSymsp->TOP.init_data[3U];
            __VdlyVal__regs__v0[4U] = vlSymsp->TOP.init_data[4U];
            __VdlyVal__regs__v0[5U] = vlSymsp->TOP.init_data[5U];
            __VdlyVal__regs__v0[6U] = vlSymsp->TOP.init_data[6U];
            __VdlyVal__regs__v0[7U] = vlSymsp->TOP.init_data[7U];
            __VdlyDim0__regs__v0 = (7U & (IData)(vlSymsp->TOP.init_addr));
        } else {
            __VdlyVal__regs__v0[0U] = vlSymsp->TOP__vector_processor__core.__PVT__alu_result[0U];
            __VdlyVal__regs__v0[1U] = vlSymsp->TOP__vector_processor__core.__PVT__alu_result[1U];
            __VdlyVal__regs__v0[2U] = vlSymsp->TOP__vector_processor__core.__PVT__alu_result[2U];
            __VdlyVal__regs__v0[3U] = vlSymsp->TOP__vector_processor__core.__PVT__alu_result[3U];
            __VdlyVal__regs__v0[4U] = vlSymsp->TOP__vector_processor__core.__PVT__alu_result[4U];
            __VdlyVal__regs__v0[5U] = vlSymsp->TOP__vector_processor__core.__PVT__alu_result[5U];
            __VdlyVal__regs__v0[6U] = vlSymsp->TOP__vector_processor__core.__PVT__alu_result[6U];
            __VdlyVal__regs__v0[7U] = vlSymsp->TOP__vector_processor__core.__PVT__alu_result[7U];
            __VdlyDim0__regs__v0 = (7U & (vlSymsp->TOP__vector_processor.current_instruction 
                                          >> 7U));
        }
        __VdlySet__regs__v0 = 1U;
    }
    if (__VdlySet__regs__v0) {
        vlSelfRef.regs[__VdlyDim0__regs__v0][0U] = 
            __VdlyVal__regs__v0[0U];
        vlSelfRef.regs[__VdlyDim0__regs__v0][1U] = 
            __VdlyVal__regs__v0[1U];
        vlSelfRef.regs[__VdlyDim0__regs__v0][2U] = 
            __VdlyVal__regs__v0[2U];
        vlSelfRef.regs[__VdlyDim0__regs__v0][3U] = 
            __VdlyVal__regs__v0[3U];
        vlSelfRef.regs[__VdlyDim0__regs__v0][4U] = 
            __VdlyVal__regs__v0[4U];
        vlSelfRef.regs[__VdlyDim0__regs__v0][5U] = 
            __VdlyVal__regs__v0[5U];
        vlSelfRef.regs[__VdlyDim0__regs__v0][6U] = 
            __VdlyVal__regs__v0[6U];
        vlSelfRef.regs[__VdlyDim0__regs__v0][7U] = 
            __VdlyVal__regs__v0[7U];
    }
}
