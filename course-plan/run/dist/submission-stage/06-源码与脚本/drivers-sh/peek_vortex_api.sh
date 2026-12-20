#!/usr/bin/env bash
V=/mnt/d/open-soc-ai-labs-vortex
grep -rn 'PERF: instrs' $V --include=*.cpp --include=*.h --include=*.c 2>/dev/null | head
echo ===
grep -rn 'vx_cycles\|vx_perf\|vx_mpm' $V --include=*.h --include=*.cpp 2>/dev/null | head -20
echo === headers
ls $V/runtime/include 2>/dev/null || ls $V/runtime 2>/dev/null
echo ===
grep -rn 'cycles' $V/runtime/include/*.h 2>/dev/null | head -20
