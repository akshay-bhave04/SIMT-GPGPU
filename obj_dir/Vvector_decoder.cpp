// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vvector_decoder__pch.h"

//============================================================
// Constructors

Vvector_decoder::Vvector_decoder(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vvector_decoder__Syms(contextp(), _vcname__, this)}
    , vector_enable{vlSymsp->TOP.vector_enable}
    , vector_write{vlSymsp->TOP.vector_write}
    , alu_op{vlSymsp->TOP.alu_op}
    , vs1{vlSymsp->TOP.vs1}
    , vs2{vlSymsp->TOP.vs2}
    , vd{vlSymsp->TOP.vd}
    , instr{vlSymsp->TOP.instr}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

Vvector_decoder::Vvector_decoder(const char* _vcname__)
    : Vvector_decoder(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vvector_decoder::~Vvector_decoder() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vvector_decoder___024root___eval_debug_assertions(Vvector_decoder___024root* vlSelf);
#endif  // VL_DEBUG
void Vvector_decoder___024root___eval_static(Vvector_decoder___024root* vlSelf);
void Vvector_decoder___024root___eval_initial(Vvector_decoder___024root* vlSelf);
void Vvector_decoder___024root___eval_settle(Vvector_decoder___024root* vlSelf);
void Vvector_decoder___024root___eval(Vvector_decoder___024root* vlSelf);

void Vvector_decoder::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vvector_decoder::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    Vvector_decoder___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        vlSymsp->__Vm_didInit = true;
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        Vvector_decoder___024root___eval_static(&(vlSymsp->TOP));
        Vvector_decoder___024root___eval_initial(&(vlSymsp->TOP));
        Vvector_decoder___024root___eval_settle(&(vlSymsp->TOP));
    }
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    Vvector_decoder___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

//============================================================
// Events and timing
bool Vvector_decoder::eventsPending() { return false; }

uint64_t Vvector_decoder::nextTimeSlot() {
    VL_FATAL_MT(__FILE__, __LINE__, "", "No delays in the design");
    return 0;
}

//============================================================
// Utilities

const char* Vvector_decoder::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void Vvector_decoder___024root___eval_final(Vvector_decoder___024root* vlSelf);

VL_ATTR_COLD void Vvector_decoder::final() {
    Vvector_decoder___024root___eval_final(&(vlSymsp->TOP));
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vvector_decoder::hierName() const { return vlSymsp->name(); }
const char* Vvector_decoder::modelName() const { return "Vvector_decoder"; }
unsigned Vvector_decoder::threads() const { return 1; }
void Vvector_decoder::prepareClone() const { contextp()->prepareClone(); }
void Vvector_decoder::atClone() const {
    contextp()->threadPoolpOnClone();
}
