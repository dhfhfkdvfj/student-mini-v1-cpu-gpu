#!/usr/bin/env bash
# Restart the ORFS CPU-integrated chain with a forced fresh CTS.
# The 4_cts.odb left from 2025-12-09 was built from an older sim.v; the
# previous chain skipped CTS on it (artifact present) and GRT then ran on a
# stale database.  Delete the CTS artefacts so make rebuilds them from the
# 3_place.odb produced by the current netlist, then hand control to the chain.
set -u

B=/home/h18/orfs/flow/results/sky130hd/sim/base
LOGS=/home/h18/orfs/flow/logs/sky130hd/sim/base

rm -f "$B/4_1_cts.odb" "$B/4_cts.odb" "$B/5_1_grt.odb" "$B/5_1_grt.tmp.odb"
rm -rf "$LOGS/4_1_cts" "$LOGS/5_1_grt"
rm -f /tmp/orfs_pause /tmp/orfs_chain.log
: > /tmp/orfs_go
date +%H:%M:%S
ls -la "$B" | awk '{print $6, $7, $8, $9}'

cd /tmp || exit 1
setsid nohup bash /mnt/c/1/course-plan/run/sh/serial.sh /tmp/orfs_chain_serial.log \
    bash /mnt/c/1/course-plan/run/sh/orfs_chain.sh > /tmp/orfs_chain.out 2>&1 < /dev/null &
sleep 5
echo launched
date +%H:%M:%S
tail -3 /tmp/orfs_chain.log 2>/dev/null
