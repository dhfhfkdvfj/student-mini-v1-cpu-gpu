// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vfp32_pow2_mul__pch.h"

//============================================================
// Constructors

Vfp32_pow2_mul::Vfp32_pow2_mul(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vfp32_pow2_mul__Syms(contextp(), _vcname__, this)}
    , a_i{vlSymsp->TOP.a_i}
    , b_i{vlSymsp->TOP.b_i}
    , product_o{vlSymsp->TOP.product_o}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

Vfp32_pow2_mul::Vfp32_pow2_mul(const char* _vcname__)
    : Vfp32_pow2_mul(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vfp32_pow2_mul::~Vfp32_pow2_mul() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vfp32_pow2_mul___024root___eval_debug_assertions(Vfp32_pow2_mul___024root* vlSelf);
#endif  // VL_DEBUG
void Vfp32_pow2_mul___024root___eval_static(Vfp32_pow2_mul___024root* vlSelf);
void Vfp32_pow2_mul___024root___eval_initial(Vfp32_pow2_mul___024root* vlSelf);
void Vfp32_pow2_mul___024root___eval_settle(Vfp32_pow2_mul___024root* vlSelf);
void Vfp32_pow2_mul___024root___eval(Vfp32_pow2_mul___024root* vlSelf);

void Vfp32_pow2_mul::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vfp32_pow2_mul::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    Vfp32_pow2_mul___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        Vfp32_pow2_mul___024root___eval_static(&(vlSymsp->TOP));
        Vfp32_pow2_mul___024root___eval_initial(&(vlSymsp->TOP));
        Vfp32_pow2_mul___024root___eval_settle(&(vlSymsp->TOP));
        vlSymsp->__Vm_didInit = true;
    }
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    Vfp32_pow2_mul___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

//============================================================
// Events and timing
bool Vfp32_pow2_mul::eventsPending() { return false; }

uint64_t Vfp32_pow2_mul::nextTimeSlot() {
    VL_FATAL_MT(__FILE__, __LINE__, "", "No delays in the design");
    return 0;
}

//============================================================
// Utilities

const char* Vfp32_pow2_mul::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void Vfp32_pow2_mul___024root___eval_final(Vfp32_pow2_mul___024root* vlSelf);

VL_ATTR_COLD void Vfp32_pow2_mul::final() {
    contextp()->executingFinal(true);
    Vfp32_pow2_mul___024root___eval_final(&(vlSymsp->TOP));
    contextp()->executingFinal(false);
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vfp32_pow2_mul::hierName() const { return vlSymsp->name(); }
const char* Vfp32_pow2_mul::modelName() const { return "Vfp32_pow2_mul"; }
unsigned Vfp32_pow2_mul::threads() const { return 1; }
void Vfp32_pow2_mul::prepareClone() const { contextp()->prepareClone(); }
void Vfp32_pow2_mul::atClone() const {
    contextp()->threadPoolpOnClone();
}
