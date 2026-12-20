// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table implementation internals

#include "Vfp32_pow2_mul__pch.h"

Vfp32_pow2_mul__Syms::Vfp32_pow2_mul__Syms(VerilatedContext* contextp, const char* namep, Vfp32_pow2_mul* modelp)
    : VerilatedSyms{contextp}
    // Setup internal state of the Syms class
    , __Vm_modelp{modelp}
    // Setup top module instance
    , TOP{this, namep}
{
    // Check resources
    Verilated::stackCheck(164);
    // Setup sub module instances
    // Configure time unit / time precision
    _vm_contextp__->timeunit(-12);
    _vm_contextp__->timeprecision(-12);
    // Setup each module's pointers to their submodules
    // Setup each module's pointer back to symbol table (for public functions)
    TOP.__Vconfigure(true);
    // Setup scopes
}

Vfp32_pow2_mul__Syms::~Vfp32_pow2_mul__Syms() {
    // Tear down scopes
    // Tear down sub module instances
}
