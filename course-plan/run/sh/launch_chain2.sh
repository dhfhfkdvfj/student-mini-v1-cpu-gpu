#!/usr/bin/env bash
# Detached launcher for orfs_chain2.sh (route→fill→report→cdl→gds→drc→lvs).
# Uses setsid+nohup so the chain survives the invoking wsl client exiting.
set -u
LOG=/mnt/c/1/course-plan/run/logs/chain2.log
: > "$LOG"
setsid nohup bash /mnt/c/1/course-plan/run/sh/orfs_chain2.sh \
  > /mnt/c/1/course-plan/run/logs/chain2.out 2>&1 < /dev/null &
echo "chain2 launcher pid=$!"
sleep 2
ps -eo pid,args | grep orfs_chain2.sh | grep -v grep | head -2
