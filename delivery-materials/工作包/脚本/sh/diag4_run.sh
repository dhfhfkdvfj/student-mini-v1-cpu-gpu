#!/usr/bin/env bash
set -e
S=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini
E=/home/h18/sta-tmp/gate-env
W=$S/native-gpu-rtl/gate-diag1
date -u > $E/gate-diag3-run.start
cd "$W"
timeout 70 bash "$E/gate-diag1-cmd.sh" > "$E/gate-diag3-run.log" 2>&1 || true
echo "== log size"; wc -c "$E/gate-diag3-run.log"
echo "== DCRW"; grep -a 'DCRW' "$E/gate-diag3-run.log" | head -30 || true
echo "== DCRRVAL"; grep -a 'DCRRVAL' "$E/gate-diag3-run.log" | head -30 || true
echo "== RUN"; grep -a '^RUN' "$E/gate-diag3-run.log" || true
echo "== FIRST"; grep -a 'FIRST_MEMREQ' "$E/gate-diag3-run.log" | head -3 || true
echo "== GATETICK"; grep -a 'GATETICK' "$E/gate-diag3-run.log" | tail -3 || true
echo "== tail"; tail -15 "$E/gate-diag3-run.log"
