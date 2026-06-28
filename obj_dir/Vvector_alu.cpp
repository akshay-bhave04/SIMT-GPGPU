// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vvector_alu__pch.h"

//============================================================
// Constructors

Vvector_alu::Vvector_alu(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vvector_alu__Syms(contextp(), _vcname__, this)}
    , clk{vlSymsp->TOP.clk}
    , rst{vlSymsp->TOP.rst}
    , we_init{vlSymsp->TOP.we_init}
    , init_addr{vlSymsp->TOP.init_addr}
    , instr{vlSymsp->TOP.instr}
    , init_data{vlSymsp->TOP.init_data}
    , debug_v0{vlSymsp->TOP.debug_v0}
    , debug_v1{vlSymsp->TOP.debug_v1}
    , debug_v2{vlSymsp->TOP.debug_v2}
    , debug_v3{vlSymsp->TOP.debug_v3}
    , vector_core{vlSymsp->TOP.vector_core}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

Vvector_alu::Vvector_alu(const char* _vcname__)
    : Vvector_alu(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vvector_alu::~Vvector_alu() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vvector_alu___024root___eval_debug_assertions(Vvector_alu___024root* vlSelf);
#endif  // VL_DEBUG
void Vvector_alu___024root___eval_static(Vvector_alu___024root* vlSelf);
void Vvector_alu___024root___eval_initial(Vvector_alu___024root* vlSelf);
void Vvector_alu___024root___eval_settle(Vvector_alu___024root* vlSelf);
void Vvector_alu___024root___eval(Vvector_alu___024root* vlSelf);

void Vvector_alu::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vvector_alu::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    Vvector_alu___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        vlSymsp->__Vm_didInit = true;
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        Vvector_alu___024root___eval_static(&(vlSymsp->TOP));
        Vvector_alu___024root___eval_initial(&(vlSymsp->TOP));
        Vvector_alu___024root___eval_settle(&(vlSymsp->TOP));
    }
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    Vvector_alu___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

//============================================================
// Events and timing
bool Vvector_alu::eventsPending() { return false; }

uint64_t Vvector_alu::nextTimeSlot() {
    VL_FATAL_MT(__FILE__, __LINE__, "", "No delays in the design");
    return 0;
}

//============================================================
// Utilities

const char* Vvector_alu::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void Vvector_alu___024root___eval_final(Vvector_alu___024root* vlSelf);

VL_ATTR_COLD void Vvector_alu::final() {
    Vvector_alu___024root___eval_final(&(vlSymsp->TOP));
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vvector_alu::hierName() const { return vlSymsp->name(); }
const char* Vvector_alu::modelName() const { return "Vvector_alu"; }
unsigned Vvector_alu::threads() const { return 1; }
void Vvector_alu::prepareClone() const { contextp()->prepareClone(); }
void Vvector_alu::atClone() const {
    contextp()->threadPoolpOnClone();
}
