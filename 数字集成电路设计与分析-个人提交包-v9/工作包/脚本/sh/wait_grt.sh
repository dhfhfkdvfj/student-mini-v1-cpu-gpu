#!/usr/bin/env bash
# Wait for the GRT artifact and report the chain state.
set -u
T=/home/h18/orfs/flow/results/sky130hd/sim/base/5_1_grt.odb
for _ in $(seq 1 40); do
    if [ -f "$T" ]; then break; fi
    sleep 45
done
echo "wait done $(date +%H:%M:%S)"
ls -l --time-style=+%H:%M "$T" 2>/dev/null || echo "no 5_1_grt.odb yet"
ls -l --time-style=+%H:%M /home/h18/orfs/flow/results/sky130hd/sim/base/*.odb 2>/dev/null | tail -3
grep -c 'pause' /tmp/orfs_chain.log || true
tail -3 /tmp/orfs_chain.log | cut -c1-100
free -m | sed -n 2p
