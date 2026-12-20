#!/usr/bin/env bash
cd /home/h18/course/student-mini-v1-cpu-gpu/sources || exit 1
echo "=== python descriptors"
grep -rln "length_addr\|aux0_addr\|p3_dma_operator" --include=*.py . | head -20
echo "=== tests p3"
ls tests/rtl | grep -i p3 | head
echo "=== p3 top files"
ls shared/rtl/litex_p123*b16* shared/rtl/litex_p123*b13* 2>/dev/null
echo "=== descriptor unpack"
sed -n '100,140p' shared/rtl/p3_dma_operator_b0.sv
