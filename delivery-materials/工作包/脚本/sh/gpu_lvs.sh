#!/usr/bin/env bash
set -u
B=/home/h18/sta-tmp/gds
cd /home/h18/orfs/flow
cat $B/gpu_top.cdl $B/gpu_masters.cdl > $B/gpu_concat.cdl
ls -la $B/gpu_concat.cdl
T0=$(date +%s)
timeout 3600 python3 util/klayout_lvs.py \
  --deck=/home/h18/orfs/flow/platforms/sky130hd/lvs/sky130hd_lvs.py \
  --in-gds=$B/gpu_top.gds \
  --cdl-file=$B/gpu_concat.cdl \
  --top-cell=vortex_physical_top \
  --report-file=$B/gpu_lvs.lvsdb > $B/gpu_lvs.log 2>&1
RC=$?
T1=$(date +%s)
echo "LVS_RC=$RC SECONDS=$((T1-T0))"
tail -40 $B/gpu_lvs.log | cut -c1-300
ls -la $B/gpu_lvs.lvsdb 2>/dev/null || true
