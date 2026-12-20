#!/usr/bin/env bash
cd /mnt/c/1/course-plan/run/wp3-p3 || exit 1
V=/mnt/c/1/course-plan/run/wp6-orfs-10ns/ord/6_final.v
M=/mnt/c/1/course-plan/run/wp3-p3/gatemodel/sky130_hd_models.v
verilator --cc --exe --build -j 8 -O1 -Wno-lint -Wno-fatal -Wno-TIMESCALEMOD \
  --top-module p3_dma_operator_actcache_pow2 --prefix Vp3_dma_operator_actcache \
  "$V" "$M" tb_p3_cache.cpp \
  --Mdir obj_gate -o tb_gate --CFLAGS "-O2" > /tmp/gate_build.log 2>&1
echo "EXIT=$?"
grep -nE "error:" /tmp/gate_build.log | head -10
ls -l obj_gate/tb_gate 2>/dev/null
