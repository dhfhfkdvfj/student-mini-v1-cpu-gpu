#!/usr/bin/env bash
# Serialize heavy WSL jobs (ORFS P&R, Vsim builds, reruns) to avoid RAM thrash.
# Usage: bash run/sh/serial.sh <logfile> <command...>
set -u
LOG="${1:-/tmp/serial.log}"; shift || true
exec 9>/tmp/dsh-heavy.lock
if ! flock -n 9; then
  echo "another heavy job is running; waiting..."
  flock 9
fi
echo "[$(date +%H:%M:%S)] start: $*" | tee -a "$LOG"
"$@" >>"$LOG" 2>&1
rc=$?
echo "[$(date +%H:%M:%S)] done rc=$rc" | tee -a "$LOG"
exit $rc
