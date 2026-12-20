#!/usr/bin/env bash
set -u
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
D=/mnt/c/1/course-plan/run/src
for f in enumerate_vortex_sram_variants.py generate_vortex_openram_bindings.py generate_vortex_macro_placements.py add_openram_via3_dogbones.py run_student_mini_native_gpu.py prepare_student_mini_native_gpu.py; do
  cp "$S/scripts/$f" "$D/" 2>&1 | head -2
done
cp "$S/integration/vortex/platform_full.cu" "$D/"
cp "$S/integration/vortex/student_mini_host.inc" "$D/"
cp "$S/integration/vortex/student_mini_host_fault.inc" "$D/"
cp "$S/integration/vortex/device_compat.cc" "$D/"
ls -la "$D" | awk '{print $5, $9}' | tail -20
echo "== logical plan / staged refs =="
grep -rn "openram-banked-logical-plan" "$S/scripts"/*.py | head
echo "== exists? =="
ls -la "$S/grading/evidence/vortex-physical/" 2>/dev/null | head -20
echo "== ppa =="
ls "$S/ppa" "$S/ppa/designs" 2>/dev/null | head -20
