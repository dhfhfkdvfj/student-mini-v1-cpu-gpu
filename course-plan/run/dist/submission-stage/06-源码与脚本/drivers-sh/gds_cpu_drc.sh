#!/usr/bin/env bash
set -u
B=/home/h18/sta-tmp/gds
cd /home/h18/orfs/flow
ulimit -v 9500000
T0=$(date +%s)
timeout 1800 python3 util/klayout_drc.py \
  --deck=/home/h18/orfs/flow/platforms/sky130hd/drc/sky130hd_drc.py \
  --in-gds=$B/cpu_top.gds \
  --report-file=$B/cpu_drc.lyrdb > $B/cpu_drc.log 2>&1
RC=$?
T1=$(date +%s)
echo "CPU_DRC_RC=$RC SECONDS=$((T1-T0))"
tail -30 $B/cpu_drc.log | cut -c1-200
ls -la $B/cpu_drc.lyrdb 2>/dev/null || true
