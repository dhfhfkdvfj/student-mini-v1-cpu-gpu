#!/usr/bin/env bash
V=/mnt/d/open-soc-ai-labs-vortex
sed -n '1,80p' $V/sw/kernel/include/vx_intrinsics.h
echo '=== grep csr_read def'
grep -n 'csr_read\b' $V/sw/kernel/include/*.h | head -20
echo '=== csr read impl'
grep -rn 'static.*csr_read\|#define csr_read\|inline.*csr_read' $V/sw/kernel/include/ | head
