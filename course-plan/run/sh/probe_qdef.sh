#!/usr/bin/env bash
set -u
S=/home/h18/course/student-mini-v1-cpu-gpu
for q in q0 q1 q2 q3; do
  F=$S/physical/gpu/vortex_physical_top_$q/6_final.def.gz
  echo "== $q"
  zcat $F | head -30 | grep -E 'DESIGN|DIEAREA|COMPONENTS|PINS|UNITS' | head
  zcat $F | grep -m1 -A4 'vortex_sp_64x128_w8' | head -8 | cut -c1-200
  zcat $F | grep -c 'vortex_sp_64x128_w8'
  zcat $F | grep -c 'vortex_sp_32x1024_w4'
  zcat $F | grep -c 'vortex_sp_32x256_w1'
  zcat $F | grep -c 'vortex_dp_80x64_w4'
done
echo "== lvs job status"
ps aux | grep -i klayout | grep -v grep | head -5
ls -la /home/h18/sta-tmp/gds/gpu_lvs.log 2>/dev/null
tail -3 /home/h18/sta-tmp/gds/gpu_lvs.log 2>/dev/null
