#!/usr/bin/env bash
cd /mnt/c/1/course-plan/run/wp3-p3 || exit 1
V=/mnt/c/1/course-plan/run/wp6-orfs-10ns/ord/6_final.v
M=/mnt/c/1/course-plan/run/wp3-p3/gatemodel/sky130_hd_models.v
verilator --cc --exe --build -j 8 -O1 --trace -Wno-lint -Wno-fatal -Wno-TIMESCALEMOD \
  --top-module p3_dma_operator_actcache_pow2 --prefix Vp3_dma_operator_actcache \
  "$V" "$M" tb_p3_trace.cpp \
  --Mdir obj_trace -o tb_trace --CFLAGS "-O2" > /tmp/trace_build.log 2>&1
echo "EXIT=$?"
grep -nE "error:" /tmp/trace_build.log | head -5
ls -l obj_trace/tb_trace 2>/dev/null
