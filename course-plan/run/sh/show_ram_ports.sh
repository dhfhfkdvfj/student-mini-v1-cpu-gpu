#!/usr/bin/env bash
set -u
cd /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-boundary/ee80c00ed9dc7307692973c2fe3016959be7849a79f7c83a7ec95b28477c6f14/mini_Vortex
echo "=== sp ==="
sed -n '7518,7528p' project.v
echo "=== dp ==="
grep -n 'module VX_dp_ram_asic' project.v
N=$(grep -n 'module VX_dp_ram_asic' project.v | cut -d: -f1)
sed -n "${N},$((N+10))p" project.v
