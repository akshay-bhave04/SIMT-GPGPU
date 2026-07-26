// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vvector_regfile.h for the primary calling header

#include "Vvector_regfile__pch.h"
#include "Vvector_regfile__Syms.h"
#include "Vvector_regfile_vector_regfile.h"

VL_INLINE_OPT void Vvector_regfile_vector_regfile___nba_sequent__TOP__vector_regfile__0(Vvector_regfile_vector_regfile* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_regfile__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vvector_regfile_vector_regfile___nba_sequent__TOP__vector_regfile__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlWide<8>/*255:0*/ __VdlyVal__regs__v0;
    VL_ZERO_W(256, __VdlyVal__regs__v0);
    CData/*4:0*/ __VdlyDim0__regs__v0;
    __VdlyDim0__regs__v0 = 0;
    CData/*0:0*/ __VdlySet__regs__v0;
    __VdlySet__regs__v0 = 0;
    // Body
    __VdlySet__regs__v0 = 0U;
    if (vlSymsp->TOP.we) {
        __VdlyVal__regs__v0[0U] = vlSymsp->TOP.rd_data[0U];
        __VdlyVal__regs__v0[1U] = vlSymsp->TOP.rd_data[1U];
        __VdlyVal__regs__v0[2U] = vlSymsp->TOP.rd_data[2U];
        __VdlyVal__regs__v0[3U] = vlSymsp->TOP.rd_data[3U];
        __VdlyVal__regs__v0[4U] = vlSymsp->TOP.rd_data[4U];
        __VdlyVal__regs__v0[5U] = vlSymsp->TOP.rd_data[5U];
        __VdlyVal__regs__v0[6U] = vlSymsp->TOP.rd_data[6U];
        __VdlyVal__regs__v0[7U] = vlSymsp->TOP.rd_data[7U];
        __VdlyDim0__regs__v0 = vlSymsp->TOP.rd;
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
