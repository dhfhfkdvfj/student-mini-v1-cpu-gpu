// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VFP32_POW2_MUL__SYMS_H_
#define VERILATED_VFP32_POW2_MUL__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "Vfp32_pow2_mul.h"

// INCLUDE MODULE CLASSES
#include "Vfp32_pow2_mul___024root.h"

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES) Vfp32_pow2_mul__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    Vfp32_pow2_mul* const __Vm_modelp;
    VlDeleter __Vm_deleter;
    bool __Vm_didInit = false;

    // MODULE INSTANCE STATE
    Vfp32_pow2_mul___024root       TOP;

    // CONSTRUCTORS
    Vfp32_pow2_mul__Syms(VerilatedContext* contextp, const char* namep, Vfp32_pow2_mul* modelp);
    ~Vfp32_pow2_mul__Syms();

    // METHODS
    const char* name() const { return TOP.vlNamep; }
};

#endif  // guard
