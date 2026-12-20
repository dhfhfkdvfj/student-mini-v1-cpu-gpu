#!/bin/bash
cd /mnt/c/1/交付材料-v9/工作包 || exit 1
for d in 结果/cpu 结果/gpu 结果/剖析 结果/物理 结果/算子 结果/GPU-RTL与消融 结果/root-json 日志; do
  echo "=== $d"
  ls "$d" | head -80
done
echo "=== run evidence file checks"
cd /mnt/c/1/course-plan/run || exit 1
ls logs/b1_* 2>&1
ls logs/signoff 2>&1 | head -60
ls logs/sta_cpu* logs/sta_gpu* 2>&1
find . -maxdepth 3 -name '*sta_cpu*' -o -name '*sta_gpu*' | head -30
