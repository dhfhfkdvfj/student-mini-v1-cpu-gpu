#!/usr/bin/env bash
set -u
D=/mnt/c/1/course-plan/run/wp3-p3/power-case
echo "== power-case dir =="
ls -la "$D" 2>/dev/null | head -25
echo "== tb files =="
for f in "$D"/*.sv "$D"/*.v; do [ -f "$f" ] && { echo "--- $f ($(stat -c%s "$f") B)"; sed -n '1,40p' "$f"; }; done
echo "== block designs dirs =="
ls -la /home/h18/orfs/flow/designs/sky130hd | grep p3
