#!/bin/bash
D=/mnt/c/1/course-plan/run/wp3-p3/rtl10ns
echo "== rtl10ns files =="
ls -l "$D" | awk '{print $5, $9}' | head -20
echo "== module names =="
for f in "$D"/*.sv; do echo -n "$(basename "$f"): "; grep -m1 -E '^module ' "$f" | cut -c1-60; done
echo "== where is fp32_pow2_mul defined =="
grep -rln '^module fp32_pow2_mul' "$D" /home/h18/course/student-mini-v1-cpu-gpu/sources/shared/rtl 2>/dev/null
echo "== soc build verilog sources (course_rtl mapping) =="
grep -n 'rtl10ns' /home/h18/course/student-mini-v1-cpu-gpu/sources/integration/litex/soc.py | head -8 | cut -c1-120
