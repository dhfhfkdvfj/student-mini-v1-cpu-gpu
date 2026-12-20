#!/usr/bin/env bash
set +e
P=/home/h18/course/student-mini-v1-cpu-gpu
echo "== top-level of package"
ls "$P"
echo "== package scripts"
ls "$P/scripts" 2>/dev/null | head -40
ls "$P/sources/scripts" 2>/dev/null | head -60
echo "== grep physical in scripts/tools"
grep -rln "physical" "$P/scripts" "$P/sources/scripts" "$P/sources/tools" 2>/dev/null | head -20
echo "== macro behavioral models"
find "$P/sources" -name '*.v' 2>/dev/null | xargs -r grep -l "module vortex_sp_32x1024_w4" 2>/dev/null | head -5
find /home/h18 /mnt/c/1 -name 'vortex_sp_32x1024_w4*.v' 2>/dev/null | head -10
echo "== README/docs about physical"
ls "$P"/*.md 2>/dev/null; ls "$P"/docs 2>/dev/null | head -20
