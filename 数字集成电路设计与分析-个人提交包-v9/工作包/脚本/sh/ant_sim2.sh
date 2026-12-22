#!/usr/bin/env bash
# L4 v2 runner
set -u
LOG=/mnt/c/1/course-plan/run/logs/ant_sim2.log
cd /home/h18/orfs/flow || exit 1
{
  echo "== start $(date -u +%H:%M:%S)"
  /opt/ord/bin/openroad -no_init -exit /mnt/c/1/course-plan/run/sh/ant_sim2.tcl
  rc=$?
  echo "== rc=$rc end $(date -u +%H:%M:%S)"
  free -g | head -2
} > "$LOG" 2>&1
