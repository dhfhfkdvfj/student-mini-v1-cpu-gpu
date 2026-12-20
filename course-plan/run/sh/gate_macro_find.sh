#!/usr/bin/env bash
set -u
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
echo "== files defining vortex_sp_32x256_w1"
grep -rln 'module vortex_sp_32x256_w1' "$S" 2>/dev/null | head -10
echo "== files defining vortex_sp_32x1024_w4"
grep -rln 'module vortex_sp_32x1024_w4' "$S" 2>/dev/null | head -10
echo "== delays in macro files"
for f in $(grep -rln 'module vortex_sp_32x256_w1\|module vortex_sp_32x1024_w4\|module vortex_sp_64x128_w8\|module vortex_dp_80x64_w4' "$S" 2>/dev/null | head -8); do
  echo "-- $f"
  grep -nE '(^|[^A-Za-z0-9_])#[0-9]+|always|posedge|negedge|delay' "$f" | head -15
done
