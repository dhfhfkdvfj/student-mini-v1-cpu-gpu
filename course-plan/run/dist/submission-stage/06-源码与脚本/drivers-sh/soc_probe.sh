#!/usr/bin/env bash
cd /home/h18/course/student-mini-v1-cpu-gpu/sources
{
  echo "=== v2 script refs ==="
  grep -n 'soc\.py\|native_nano_bios\|verilator\|make\|bios' scripts/run_student_mini_combined_cpu_v2.py | head -40
  echo
  echo "=== session ==="
  sed -n '1,71p' integration/litex/bios/student_mini_session.c
  echo
  echo "=== accelerator.h ==="
  sed -n '1,60p' software/include/accelerator.h
} > /mnt/c/1/course-plan/run/soc_probe.txt
wc -l /mnt/c/1/course-plan/run/soc_probe.txt
