#!/usr/bin/env bash
find /home/h18 -name "*actcache*" 2>/dev/null | head -10
echo ---
cd /home/h18/course/student-mini-v1-cpu-gpu/sources/shared/rtl
ls | grep -E "litex_p123|p3_dma" | head -25
echo ---
ls | wc -l
