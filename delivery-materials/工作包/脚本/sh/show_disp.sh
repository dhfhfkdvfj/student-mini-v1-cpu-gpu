#!/usr/bin/env bash
cd /home/h18/course/student-mini-v1-cpu-gpu/sources || exit 1
echo "=== dispatcher ports"
sed -n '1,60p' shared/rtl/litex_accelerator_dispatcher.sv
echo "=== p3 dma operator ports"
sed -n '1,70p' shared/rtl/p3_dma_operator_b0.sv
echo "=== cocotb/tests mentioning p3 dma"
grep -rln "p3_dma_operator\|MOE" tests 2>/dev/null | head -10
