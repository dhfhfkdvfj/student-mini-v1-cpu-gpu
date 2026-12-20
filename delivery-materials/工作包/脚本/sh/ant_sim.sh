#!/usr/bin/env bash
# L4：整芯片（sim run）天线收尾 —— 只做 repair_antennas，不 reroute
set -u
LOG=/mnt/c/1/course-plan/run/logs/ant_sim.log
ORFS=/home/h18/orfs/flow
export PATH=/opt/ord/bin:/usr/bin:/bin
cd "$ORFS" || exit 1
{
  echo "== start $(date -u +%H:%M:%S)"
  free -g | head -2
  /opt/ord/bin/openroad -no_init -exit /mnt/c/1/course-plan/run/sh/ant_sim.tcl
  rc=$?
  echo "== rc=$rc end $(date -u +%H:%M:%S)"
  free -g | head -2
} > "$LOG" 2>&1
