// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vp3_dma_operator_b0_pow2.h for the primary calling header

#include "Vp3_dma_operator_b0_pow2__pch.h"

void Vp3_dma_operator_b0_pow2___024root___ctor_var_reset(Vp3_dma_operator_b0_pow2___024root* vlSelf);

Vp3_dma_operator_b0_pow2___024root::Vp3_dma_operator_b0_pow2___024root(Vp3_dma_operator_b0_pow2__Syms* symsp, const char* namep)
 {
    vlSymsp = symsp;
    vlNamep = strdup(namep);
    // Reset structure values
    Vp3_dma_operator_b0_pow2___024root___ctor_var_reset(this);
}

void Vp3_dma_operator_b0_pow2___024root::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vp3_dma_operator_b0_pow2___024root::~Vp3_dma_operator_b0_pow2___024root() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
