#!/usr/bin/env bash
set -uo pipefail
B=/mnt/c/1/course-plan/run/wp3-p3
echo "=== build_tb.sh ==="; cat "$B/build_tb.sh"
echo "=== build2.sh ==="; cat "$B/build2.sh"
echo "=== build3.sh ==="; cat "$B/build3.sh"
echo "=== case0 ==="; ls -l "$B/case0" | head -20
echo "=== obj_trace ==="; ls -l "$B/obj_trace" | head -10
echo "=== obj_gate ==="; ls -l "$B/obj_gate" | head -10
echo "=== find tb sources ==="; find /mnt/c/1/course-plan -maxdepth 3 -iname '*tb*' -name '*.sv' 2>/dev/null | head -20
echo "=== find tb p3 ==="; find /mnt/c/1/course-plan/run -iname 'tb_p3*' -o -iname 'tb_gate*' -o -iname '*tb*accel*' 2>/dev/null | head -20
