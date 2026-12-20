#!/usr/bin/env bash
P=/mnt/c/1/student-mini-v1-cpu-gpu/physical
for d in cpu/top gpu/top gpu/vortex_physical_top_q2 cpu/rom-bank-00; do
  echo "== $d =="
  ls -la "$P/$d" | head -20
done
echo "== any gds in package =="
find "$P" -name "*.gds*" -o -name "*.cdl*" -o -name "*.lyrdb" | head -20
