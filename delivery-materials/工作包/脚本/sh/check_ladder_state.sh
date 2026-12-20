#!/usr/bin/env bash
cd /mnt/c/1/course-plan || exit 1
for f in run/dist/release.json run/py/release_manifest.py run/py/pin_compat_audit.py \
         run/logs/sta_blocks_engine2.log run/logs/signoff/blocks_engine2.json \
         run/logs/sim_conv.log run/sh/sim_timing_conv.sh \
         /home/h18/orfs/flow/results/sky130hd/sim/base/6_final_v5.odb \
         /home/h18/orfs/flow/results/sky130hd/sim/base/6_final.gds \
         /home/h18/orfs/flow/results/sky130hd/sim/base/6_final.spef; do
  if [ -e "$f" ]; then
    printf 'OK   %10s  %s\n' "$(stat -c %s "$f")" "$f"
  else
    printf 'MISS %s\n' "$f"
  fi
done
echo "--- orfs sim base top ---"
ls -l /home/h18/orfs/flow/results/sky130hd/sim/base/6_final* 2>/dev/null
