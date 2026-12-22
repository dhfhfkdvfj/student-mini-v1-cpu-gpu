#!/usr/bin/env bash
set +e
P=/home/h18/course/student-mini-v1-cpu-gpu
echo "== scripts with replay/physical in name"
ls "$P/sources/scripts" | grep -iE "replay|physical|gatesim|gate" | head -50
echo "== grep gatesim in scripts"
grep -rln "gatesim" "$P/sources/scripts" | head -20
echo "== macro model"
head -40 "$P/sources/grading/evidence/vortex-physical/macros/vortex_sp_32x1024_w4.v"
wc -l "$P/sources/grading/evidence/vortex-physical/macros/vortex_sp_32x1024_w4.v"
echo "== README relevant"
grep -n -i "physical\|gate\|网表\|布线" "$P/README.md" | head -30
