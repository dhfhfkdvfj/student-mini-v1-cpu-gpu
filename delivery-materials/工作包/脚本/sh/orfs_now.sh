#!/usr/bin/env bash
# One-shot ORFS status snapshot: chain log tail, openroad CPU/RSS, artefacts.
set -u
B=/home/h18/orfs/flow/results/sky130hd/sim/base
L=/home/h18/orfs/flow/logs/sky130hd/sim/base
date +%H:%M:%S
echo "--- chain log tail"
tail -4 /mnt/c/1/course-plan/run/logs/orfs_chain.log 2>/dev/null
echo "--- openroad"
ps -eo pid,etimes,pcpu,rss,args | grep -E 'run_step\.tcl' | grep -v grep | head -3
echo "--- stage logs"
ls -la "$L"/4_1_cts*.log "$L"/5_1_grt*.log 2>/dev/null | tail -4
echo "--- artefacts"
ls -la "$B" | grep -E '4_1_cts|4_cts|5_1_grt|5_2_route|6_final' || echo none
echo "--- memory"
free -g | sed -n 2p
echo "--- disk"
df -h /home | tail -1
