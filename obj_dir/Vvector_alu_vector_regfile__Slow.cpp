// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vvector_alu.h for the primary calling header

#include "Vvector_alu__pch.h"
#include "Vvector_alu__Syms.h"
#include "Vvector_alu_vector_regfile.h"

void Vvector_alu_vector_regfile___ctor_var_reset(Vvector_alu_vector_regfile* vlSelf);

Vvector_alu_vector_regfile::Vvector_alu_vector_regfile(Vvector_alu__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vvector_alu_vector_regfile___ctor_var_reset(this);
}

void Vvector_alu_vector_regfile::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vvector_alu_vector_regfile::~Vvector_alu_vector_regfile() {
}
