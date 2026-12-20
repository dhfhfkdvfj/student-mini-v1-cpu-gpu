#!/usr/bin/env bash
# Find descriptor magic/layout conventions for P3 accelerator.
set -u
R=/home/h18/course/student-mini-v1-cpu-gpu
echo "== magic occurrences"
grep -rn "31494e4d\|0x4d4e4931\|MINI1" "$R/sources" "$R/scripts" 2>/dev/null | head -20
echo "== descriptor builders (d[0]=1|op<<8 style)"
grep -rln "opcode<<8\|opcode << 8\|d\[0\]=1" "$R" 2>/dev/null | head -20
echo "== P3 operator desc word reads"
sed -n '1,120p' "$R/sources/shared/rtl/litex_p123_actcache_top.sv"
