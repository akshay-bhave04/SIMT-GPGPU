// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vgpu_pkg__pch.h"

//============================================================
// Constructors

Vgpu_pkg::Vgpu_pkg(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vgpu_pkg__Syms(contextp(), _vcname__, this)}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

Vgpu_pkg::Vgpu_pkg(const char* _vcname__)
    : Vgpu_pkg(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vgpu_pkg::~Vgpu_pkg() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vgpu_pkg___024root___eval_debug_assertions(Vgpu_pkg___024root* vlSelf);
#endif  // VL_DEBUG
void Vgpu_pkg___024root___eval_static(Vgpu_pkg___024root* vlSelf);
void Vgpu_pkg___024root___eval_initial(Vgpu_pkg___024root* vlSelf);
void Vgpu_pkg___024root___eval_settle(Vgpu_pkg___024root* vlSelf);
void Vgpu_pkg___024root___eval(Vgpu_pkg___024root* vlSelf);

void Vgpu_pkg::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vgpu_pkg::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    Vgpu_pkg___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        vlSymsp->__Vm_didInit = true;
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        Vgpu_pkg___024root___eval_static(&(vlSymsp->TOP));
        Vgpu_pkg___024root___eval_initial(&(vlSymsp->TOP));
        Vgpu_pkg___024root___eval_settle(&(vlSymsp->TOP));
    }
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    Vgpu_pkg___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

//============================================================
// Events and timing
bool Vgpu_pkg::eventsPending() { return !vlSymsp->TOP.__VdlySched.empty(); }

uint64_t Vgpu_pkg::nextTimeSlot() { return vlSymsp->TOP.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vgpu_pkg::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void Vgpu_pkg___024root___eval_final(Vgpu_pkg___024root* vlSelf);

VL_ATTR_COLD void Vgpu_pkg::final() {
    Vgpu_pkg___024root___eval_final(&(vlSymsp->TOP));
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vgpu_pkg::hierName() const { return vlSymsp->name(); }
const char* Vgpu_pkg::modelName() const { return "Vgpu_pkg"; }
unsigned Vgpu_pkg::threads() const { return 1; }
void Vgpu_pkg::prepareClone() const { contextp()->prepareClone(); }
void Vgpu_pkg::atClone() const {
    contextp()->threadPoolpOnClone();
}
