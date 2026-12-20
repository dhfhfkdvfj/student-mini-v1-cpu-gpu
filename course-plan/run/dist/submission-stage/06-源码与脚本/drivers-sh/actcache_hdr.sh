#!/usr/bin/env bash
F=/home/h18/course/student-mini-v1-cpu-gpu/sources/shared/rtl/p3_dma_operator_actcache.sv
grep -n 'status' "$F" | head -20
echo ---
sed -n '1,40p' "$F" | sed -n '1,20p'
