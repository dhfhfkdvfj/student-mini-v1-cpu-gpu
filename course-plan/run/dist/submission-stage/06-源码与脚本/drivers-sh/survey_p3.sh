#!/usr/bin/env bash
cd /home/h18/course/student-mini-v1-cpu-gpu/sources || exit 1
echo "=== shared/rtl p3/dot/silu/requant"
ls shared/rtl | grep -Ei 'p3|dot|silu|requant'
echo "=== software referencing p3"
grep -rl 'p3_' integration/litex software 2>/dev/null | head -20
echo "=== accelerator driver files"
ls software/include/accelerator* software/accelerator* integration/litex/accelerator* 2>/dev/null | head
echo "=== shared/rtl accelerator tops"
ls shared/rtl | grep -Ei 'accelerator|descriptor|operator|shell|dma'
