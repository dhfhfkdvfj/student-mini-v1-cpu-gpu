#!/usr/bin/env bash
# Supervisor: wait for the GRT database, then run the rest of the ORFS flow
# (route → fillcell → copy → fill → report → CDL → DRC → LVS) sequentially.
# Runs detached under setsid so WSL/harness restarts of the shell do not stop it.
set -u
B=/home/h18/orfs/flow/results/sky130hd/sim/base
LOG=/mnt/c/1/course-plan/run/logs/supervisor.log
say() { echo "[$(date +%H:%M:%S)] $*" >> "$LOG"; }

say "supervisor start pid=$$; waiting for 5_1_grt.odb"
for i in $(seq 1 240); do
  [ -f "$B/5_1_grt.odb" ] && break
  sleep 30
done
if [ ! -f "$B/5_1_grt.odb" ]; then
  say "GRT database still missing after 2h - giving up"
  exit 1
fi
sleep 20
say "GRT database present -> starting chain2"
bash /mnt/c/1/course-plan/run/sh/orfs_chain2.sh >> "$LOG" 2>&1
say "chain2 exit rc=$?"
