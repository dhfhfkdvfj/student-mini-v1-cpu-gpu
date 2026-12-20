#!/bin/bash
cd /mnt/c/1/course-plan/run/logs
for f in fault_base_shard0.log fault_base_shard1.log fault_base_shard2.log fault_base_shard3.log; do
  echo "== $f"
  wc -c "$f"
  head -c 400 "$f"
  echo
done
echo "== runs count"
ls /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/206dede404dc431be6fe7a78a57a25213f243a3ae5d9f2895229ffeecc670d2e/runs 2>/dev/null | wc -l
echo "== procs"
ps aux | grep "run_gpu_platform_rtl" | grep -v grep | wc -l
ps aux | grep "student_mini" | grep -v grep | wc -l
date -u
