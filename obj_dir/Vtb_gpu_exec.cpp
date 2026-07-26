// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vtb_gpu_exec__pch.h"

//============================================================
// Constructors

Vtb_gpu_exec::Vtb_gpu_exec(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vtb_gpu_exec__Syms(contextp(), _vcname__, this)}
    , tb_gpu_exec{vlSymsp->TOP.tb_gpu_exec}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

Vtb_gpu_exec::Vtb_gpu_exec(const char* _vcname__)
    : Vtb_gpu_exec(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vtb_gpu_exec::~Vtb_gpu_exec() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vtb_gpu_exec___024root___eval_debug_assertions(Vtb_gpu_exec___024root* vlSelf);
#endif  // VL_DEBUG
void Vtb_gpu_exec___024root___eval_static(Vtb_gpu_exec___024root* vlSelf);
void Vtb_gpu_exec___024root___eval_initial(Vtb_gpu_exec___024root* vlSelf);
void Vtb_gpu_exec___024root___eval_settle(Vtb_gpu_exec___024root* vlSelf);
void Vtb_gpu_exec___024root___eval(Vtb_gpu_exec___024root* vlSelf);

void Vtb_gpu_exec::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vtb_gpu_exec::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    Vtb_gpu_exec___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        vlSymsp->__Vm_didInit = true;
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        Vtb_gpu_exec___024root___eval_static(&(vlSymsp->TOP));
        Vtb_gpu_exec___024root___eval_initial(&(vlSymsp->TOP));
        Vtb_gpu_exec___024root___eval_settle(&(vlSymsp->TOP));
    }
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    Vtb_gpu_exec___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

//============================================================
// Events and timing
bool Vtb_gpu_exec::eventsPending() { return !vlSymsp->TOP.__VdlySched.empty(); }

uint64_t Vtb_gpu_exec::nextTimeSlot() { return vlSymsp->TOP.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vtb_gpu_exec::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void Vtb_gpu_exec___024root___eval_final(Vtb_gpu_exec___024root* vlSelf);

VL_ATTR_COLD void Vtb_gpu_exec::final() {
    Vtb_gpu_exec___024root___eval_final(&(vlSymsp->TOP));
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vtb_gpu_exec::hierName() const { return vlSymsp->name(); }
const char* Vtb_gpu_exec::modelName() const { return "Vtb_gpu_exec"; }
unsigned Vtb_gpu_exec::threads() const { return 1; }
void Vtb_gpu_exec::prepareClone() const { contextp()->prepareClone(); }
void Vtb_gpu_exec::atClone() const {
    contextp()->threadPoolpOnClone();
}
