// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vvector_regfile__pch.h"

//============================================================
// Constructors

Vvector_regfile::Vvector_regfile(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vvector_regfile__Syms(contextp(), _vcname__, this)}
    , clk{vlSymsp->TOP.clk}
    , rs1{vlSymsp->TOP.rs1}
    , rs2{vlSymsp->TOP.rs2}
    , rd{vlSymsp->TOP.rd}
    , we{vlSymsp->TOP.we}
    , rd_data{vlSymsp->TOP.rd_data}
    , rs1_data{vlSymsp->TOP.rs1_data}
    , rs2_data{vlSymsp->TOP.rs2_data}
    , vector_regfile{vlSymsp->TOP.vector_regfile}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

Vvector_regfile::Vvector_regfile(const char* _vcname__)
    : Vvector_regfile(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vvector_regfile::~Vvector_regfile() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vvector_regfile___024root___eval_debug_assertions(Vvector_regfile___024root* vlSelf);
#endif  // VL_DEBUG
void Vvector_regfile___024root___eval_static(Vvector_regfile___024root* vlSelf);
void Vvector_regfile___024root___eval_initial(Vvector_regfile___024root* vlSelf);
void Vvector_regfile___024root___eval_settle(Vvector_regfile___024root* vlSelf);
void Vvector_regfile___024root___eval(Vvector_regfile___024root* vlSelf);

void Vvector_regfile::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vvector_regfile::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    Vvector_regfile___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        vlSymsp->__Vm_didInit = true;
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        Vvector_regfile___024root___eval_static(&(vlSymsp->TOP));
        Vvector_regfile___024root___eval_initial(&(vlSymsp->TOP));
        Vvector_regfile___024root___eval_settle(&(vlSymsp->TOP));
    }
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    Vvector_regfile___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

//============================================================
// Events and timing
bool Vvector_regfile::eventsPending() { return false; }

uint64_t Vvector_regfile::nextTimeSlot() {
    VL_FATAL_MT(__FILE__, __LINE__, "", "No delays in the design");
    return 0;
}

//============================================================
// Utilities

const char* Vvector_regfile::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void Vvector_regfile___024root___eval_final(Vvector_regfile___024root* vlSelf);

VL_ATTR_COLD void Vvector_regfile::final() {
    Vvector_regfile___024root___eval_final(&(vlSymsp->TOP));
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vvector_regfile::hierName() const { return vlSymsp->name(); }
const char* Vvector_regfile::modelName() const { return "Vvector_regfile"; }
unsigned Vvector_regfile::threads() const { return 1; }
void Vvector_regfile::prepareClone() const { contextp()->prepareClone(); }
void Vvector_regfile::atClone() const {
    contextp()->threadPoolpOnClone();
}
