#!/usr/bin/env bash
cd /home/h18/course/student-mini-v1-cpu-gpu/sources || exit 1
echo "=== accelerator_shell location"
grep -rln "accelerator_shell" --include=*.sv . | head
echo "=== descriptor parse in p3_dma_operator_b0"
grep -n "descriptor_i" shared/rtl/p3_dma_operator_b0.sv | head -20
sed -n '175,230p' shared/rtl/p3_dma_operator_b0.sv
