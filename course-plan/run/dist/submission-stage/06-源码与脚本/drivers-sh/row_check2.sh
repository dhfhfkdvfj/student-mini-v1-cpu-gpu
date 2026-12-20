#!/usr/bin/env bash
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
P=/mnt/c/1/course-plan/run/wp3-p3
echo "== actcache instantiation of row"
grep -n -A5 'p3_expert_row_b0 ' $S/shared/rtl/p3_dma_operator_actcache.sv | head -40
echo "== row ports in actcache instantiation area"
grep -n 'start\|x_byte_i\|dot_\|mode_dot\|w0_' $S/shared/rtl/p3_dma_operator_actcache.sv | head -40
echo "== wp3-p3 row copies"
ls -l $P/*.sv 2>/dev/null | head -20
ls -l $P/rtl10ns/*.sv 2>/dev/null
