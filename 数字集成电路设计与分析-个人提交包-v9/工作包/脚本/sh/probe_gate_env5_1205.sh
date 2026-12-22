#!/usr/bin/env bash
set -u
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
echo "=== macro_shape function"
sed -n '330,375p' "$S/scripts/student_mini_gatesim.py"
echo "=== search DATA_WIDTH in package v files"
grep -Rln "DATA_WIDTH" "$S" --include=*.v --include=*.sv 2>/dev/null | head -20
echo "=== search files named macro model origin"
grep -rn "vortex_sp_32x1024_w4.v" "$S/scripts" 2>/dev/null | head -20
echo "=== evidence macro v full"
cat "$S/grading/evidence/vortex-physical/macros/vortex_sp_32x1024_w4.v"
echo "=== evidence lib head"
head -40 "$S/grading/evidence/vortex-physical/macros/vortex_sp_32x1024_w4.lib"
