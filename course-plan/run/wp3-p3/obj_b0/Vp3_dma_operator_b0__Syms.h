// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VP3_DMA_OPERATOR_B0__SYMS_H_
#define VERILATED_VP3_DMA_OPERATOR_B0__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "Vp3_dma_operator_b0.h"

// INCLUDE MODULE CLASSES
#include "Vp3_dma_operator_b0___024root.h"

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES) Vp3_dma_operator_b0__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    Vp3_dma_operator_b0* const __Vm_modelp;
    VlDeleter __Vm_deleter;
    bool __Vm_didInit = false;

    // MODULE INSTANCE STATE
    Vp3_dma_operator_b0___024root  TOP;

    // CONSTRUCTORS
    Vp3_dma_operator_b0__Syms(VerilatedContext* contextp, const char* namep, Vp3_dma_operator_b0* modelp);
    ~Vp3_dma_operator_b0__Syms();

    // METHODS
    const char* name() const { return TOP.vlNamep; }
};

#endif  // guard
