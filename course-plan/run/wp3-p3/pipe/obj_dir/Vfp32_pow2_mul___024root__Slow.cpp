// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vfp32_pow2_mul.h for the primary calling header

#include "Vfp32_pow2_mul__pch.h"

void Vfp32_pow2_mul___024root___ctor_var_reset(Vfp32_pow2_mul___024root* vlSelf);

Vfp32_pow2_mul___024root::Vfp32_pow2_mul___024root(Vfp32_pow2_mul__Syms* symsp, const char* namep)
 {
    vlSymsp = symsp;
    vlNamep = strdup(namep);
    // Reset structure values
    Vfp32_pow2_mul___024root___ctor_var_reset(this);
}

void Vfp32_pow2_mul___024root::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vfp32_pow2_mul___024root::~Vfp32_pow2_mul___024root() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
