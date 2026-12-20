// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VP3_DMA_OPERATOR_ACTCACHE__SYMS_H_
#define VERILATED_VP3_DMA_OPERATOR_ACTCACHE__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "Vp3_dma_operator_actcache.h"

// INCLUDE MODULE CLASSES
#include "Vp3_dma_operator_actcache___024root.h"

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES)Vp3_dma_operator_actcache__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    Vp3_dma_operator_actcache* const __Vm_modelp;
    bool __Vm_activity = false;  ///< Used by trace routines to determine change occurred
    uint32_t __Vm_baseCode = 0;  ///< Used by trace routines when tracing multiple models
    VlDeleter __Vm_deleter;
    bool __Vm_didInit = false;

    // MODULE INSTANCE STATE
    Vp3_dma_operator_actcache___024root TOP;

    // CONSTRUCTORS
    Vp3_dma_operator_actcache__Syms(VerilatedContext* contextp, const char* namep, Vp3_dma_operator_actcache* modelp);
    ~Vp3_dma_operator_actcache__Syms();

    // METHODS
    const char* name() { return TOP.name(); }
};

#endif  // guard
