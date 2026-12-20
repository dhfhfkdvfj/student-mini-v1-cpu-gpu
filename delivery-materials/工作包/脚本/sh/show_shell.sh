#!/usr/bin/env bash
cd /home/h18/course/student-mini-v1-cpu-gpu/sources || exit 1
echo "=== where is accelerator_shell"
grep -rln "module accelerator_shell" shared/rtl | head
echo "=== descriptor unpack in p3_dma_operator_b0"
sed -n '60,100p' shared/rtl/p3_dma_operator_b0.sv
echo "=== litex_p123 tops list"
ls shared/rtl | grep -E 'litex_p123' | head -20
