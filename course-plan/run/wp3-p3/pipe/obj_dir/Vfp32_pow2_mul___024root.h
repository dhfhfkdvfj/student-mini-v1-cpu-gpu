// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vfp32_pow2_mul.h for the primary calling header

#ifndef VERILATED_VFP32_POW2_MUL___024ROOT_H_
#define VERILATED_VFP32_POW2_MUL___024ROOT_H_  // guard

#include "verilated.h"


class Vfp32_pow2_mul__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vfp32_pow2_mul___024root final {
  public:

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __VstlPhaseResult;
    CData/*0:0*/ __VicoDidInit;
    CData/*0:0*/ __VicoPhaseResult;
    VL_IN(a_i,31,0);
    VL_IN(b_i,31,0);
    VL_OUT(product_o,31,0);
    IData/*31:0*/ __Vtrigprevexpr___TOP__a_i__0;
    IData/*31:0*/ __Vtrigprevexpr___TOP__b_i__0;
    VlUnpacked<QData/*63:0*/, 1> __VstlTriggered;
    VlUnpacked<QData/*63:0*/, 2> __VicoTriggered;

    // INTERNAL VARIABLES
    Vfp32_pow2_mul__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vfp32_pow2_mul___024root(Vfp32_pow2_mul__Syms* symsp, const char* namep);
    ~Vfp32_pow2_mul___024root();
    VL_UNCOPYABLE(Vfp32_pow2_mul___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
