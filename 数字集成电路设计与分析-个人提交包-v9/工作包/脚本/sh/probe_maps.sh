#!/usr/bin/env bash
for p in 3640 6213; do
  echo "===$p"
  if [ -r /proc/$p/maps ]; then
    grep -E 'rtlsim|vortex|simx' /proc/$p/maps | awk '{print $6}' | sort -u | head
  fi
done
ls -lh /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gate-rtl-w1nt/vortex-build/sw/runtime/*.so* 2>/dev/null | head -20
