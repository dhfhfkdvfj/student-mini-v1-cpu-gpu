#!/usr/bin/env bash
S=/mnt/c/1/course-plan/run/signoff
PKG=/mnt/c/1/student-mini-v1-cpu-gpu
echo "== cpu top netlist: accelerator-related instances =="
grep -nE "accelerator|descriptor_engine|p123|p3_dma|operator" "$S/cpu_final.v" | head -15
echo "== count by module =="
grep -oE "accelerator_shell|litex_descriptor_engine|litex_p123_accelerator|p3_dma_operator[a-z0-9_]*|p123_[a-z0-9_]*" "$S/cpu_final.v" | sort | uniq -c | sort -rn | head -20
echo "== cell instance names near accelerator_shell =="
grep -n "accelerator_shell" "$S/cpu_final.v" | head -5
echo "== build dirs =="
ls "$PKG/sources/build/student-mini/" 2>/dev/null
ls "$PKG/sources/build/student-mini/combined-cpu-v2/" 2>/dev/null | head
echo "== rtl in build =="
find "$PKG/sources/build/student-mini" -name "*.v" -o -name "*.sv" 2>/dev/null | head -12
