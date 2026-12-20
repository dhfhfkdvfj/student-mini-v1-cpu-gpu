#!/bin/bash
cd /mnt/c/1/course-plan/run || exit 1
tail -3 logs/nanogpu_rtl12.out
echo ===
ls logs/nanogpu_rtl12_*.json 2>/dev/null
echo ===
for f in logs/nanogpu_rtl12_os_*.log logs/nanogpu_rtl12_o2b_*.log; do
  [ -f "$f" ] || continue
  n=$(grep -c 'STUDENT_NATIVE_TOKEN' "$f")
  p=$(grep -o 'PERF: instrs=[0-9]*, cycles=[0-9]*' "$f" | tail -1)
  printf '%s tokens=%s %s\n' "$(basename "$f")" "$n" "$p"
done
echo ===
ps -eo pid,etime,pcpu,cmd | grep -E 'student_mini|make|nanogpu_rtl12' | grep -v grep | head
date -u
