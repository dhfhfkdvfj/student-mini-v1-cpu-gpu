#!/usr/bin/env bash
set -e
S=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini
E=/home/h18/sta-tmp/gate-env
W=$S/native-gpu-rtl/gate-diag1
date -u > $E/gate-diag4-run.start
cd "$W"
timeout 70 bash "$E/gate-diag1-cmd.sh" > "$E/gate-diag4-run.log" 2>&1 || true
echo "== size"; wc -c "$E/gate-diag4-run.log"
echo "== MEM lines"; grep -a '^MEM' "$E/gate-diag4-run.log" | head -40 || true
echo "== RUN/FIRST"; grep -aE '^(RUN|FIRST)' "$E/gate-diag4-run.log" || true
echo "== GATETICK"; grep -a 'GATETICK' "$E/gate-diag4-run.log" | tail -5 || true
