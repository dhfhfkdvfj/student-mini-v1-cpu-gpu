#!/usr/bin/env bash
set -u
G=/home/h18/sta-tmp/gds
cd /home/h18/orfs/flow || exit 1
export KLAYOUT_HOME=$G/klhome
mkdir -p "$KLAYOUT_HOME"
START=$(date +%s)
/usr/bin/time -v timeout 5400 python3 util/klayout_drc.py \
  --deck=platforms/sky130hd/drc/sky130hd_drc.py \
  --in-gds="$G/gpu_top.gds" \
  --report-file="$G/gpu_drc.lyrdb" > "$G/gpu_drc.log" 2>&1
RC=$?
END=$(date +%s)
echo "GPU_DRC_RC=$RC SECONDS=$((END-START))"
ls -l "$G/gpu_drc.lyrdb" 2>/dev/null
tail -25 "$G/gpu_drc.log"
