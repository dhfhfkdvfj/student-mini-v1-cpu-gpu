#!/usr/bin/env bash
set -e
S=/home/h18/course/student-mini-v1-cpu-gpu/sources/shared/rtl
L=/mnt/c/1/course-plan/run/wp3-p3
MEM=/home/h18/course/student-mini-v1-cpu-gpu/sources/shared/rtl/silu_q11_q6.mem
sed "s|\"shared/rtl/silu_q11_q6.mem\"|\"$MEM\"|" "$S/silu_q11.sv" > "$L/silu_q11_abs.sv"
sed "s|\"shared/rtl/silu_q11_q6.mem\"|\"$MEM\"|" "$S/silu_q11_sync.sv" > "$L/silu_q11_sync_abs.sv"
grep -n 'define SILU_Q11_MEM_FILE' "$L/silu_q11_abs.sv" "$L/silu_q11_sync_abs.sv"
