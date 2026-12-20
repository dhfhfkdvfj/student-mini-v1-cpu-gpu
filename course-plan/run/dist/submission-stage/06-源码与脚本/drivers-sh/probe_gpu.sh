#!/bin/bash
# Probe the machine for a GPU / Vortex / CUDA environment and for the course GPU runners.
echo "== nvidia =="
(command -v nvidia-smi && nvidia-smi) 2>&1 | head -12
echo
echo "== cuda/nvcc =="
command -v nvcc || echo "no nvcc"
ls -d /usr/local/cuda* 2>/dev/null || echo "no /usr/local/cuda*"
echo
echo "== device nodes =="
ls -l /dev/nvidia* 2>/dev/null | head -5 || echo "no /dev/nvidia*"
echo
echo "== vortex dirs (shallow) =="
for d in /home/h18 /opt /mnt/d /mnt/c/1; do
  find "$d" -maxdepth 3 -iname '*vortex*' -not -path '*/node_modules/*' 2>/dev/null | head -12
done
echo
echo "== course gpu scripts =="
ls /home/h18/course/student-mini-v1-cpu-gpu/sources/scripts/ 2>/dev/null | grep -i -E 'gpu|vortex|rtl|sim' | head -20
echo
echo "== course gpu dirs =="
find /home/h18/course/student-mini-v1-cpu-gpu/sources -maxdepth 2 -type d -iname '*gpu*' 2>/dev/null | head -10
echo
echo "== route-b candidate gpu =="
ls -la /mnt/c/1/course-plan/run/_inbox/route-b/candidate/gpu/ 2>/dev/null | head -10
