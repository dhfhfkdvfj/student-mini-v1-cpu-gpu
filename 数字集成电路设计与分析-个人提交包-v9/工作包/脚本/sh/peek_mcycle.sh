#!/usr/bin/env bash
V=/mnt/d/open-soc-ai-labs-vortex
grep -rn 'mcycle\|MCYCLE\|rdcycle\|CSR_CYCLE' $V/sw/runtime/include/ $V/sw/runtime/*.cpp 2>/dev/null | head -40
echo ---
grep -rn 'MCYCLE\|CYCLE' $V/sw/kernel/include/ 2>/dev/null | head -30
echo ---
grep -rn 'VX_CSR_MCYCLE' $V/sw/ 2>/dev/null | head -20
echo ---
ls $V/tests/regression/jacobi 2>/dev/null | head
grep -n 'mcycle\|MCYCLE' $V/tests/regression/jacobi/main.cpp 2>/dev/null | head
