#!/usr/bin/env bash
# Wait for the CTS stage to finish (or the chain to move on) and report.
set -u
B=/home/h18/orfs/flow/results/sky130hd/sim/base
LIMIT=${1:-2400}
start=$(date +%s)
while :; do
  now=$(date +%s); el=$((now - start))
  pid=$(pgrep -x openroad | head -1)
  art=""
  [ -f "$B/4_1_cts.odb" ] && art="4_1_cts.odb"
  [ -f "$B/5_1_grt.odb" ] && art="5_1_grt.odb"
  echo "$(date +%H:%M:%S) el=${el}s openroad=${pid:-none} artifact=${art:-none} tail=$(tail -1 /mnt/c/1/course-plan/run/logs/orfs_chain.log 2>/dev/null | cut -c1-70)"
  if [ -n "$art" ] && [ "$art" != "4_1_cts.odb" ]; then echo "GRT stage reached"; exit 0; fi
  if [ -f "$B/4_1_cts.odb" ] && [ -z "$pid" ]; then echo "CTS done, next stage starting"; sleep 20; continue; fi
  if [ -z "$pid" ] && [ "$el" -gt 120 ]; then
    echo "openroad gone; chain tail:"; tail -6 /mnt/c/1/course-plan/run/logs/orfs_chain.log 2>/dev/null; exit 0
  fi
  [ "$el" -ge "$LIMIT" ] && { echo "TIMEOUT after ${LIMIT}s"; exit 0; }
  sleep 60
done
