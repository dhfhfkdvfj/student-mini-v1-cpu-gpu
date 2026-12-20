#!/usr/bin/env bash
# 轻量进度循环：每 30 秒打印一次 chain2 日志关键行（供后台 job 增量读取）
for i in $(seq 1 400); do
  t=$(date +%H:%M:%S)
  line=$(grep -E 'Completing|optimization iteration|DRT-0196|DRT-0197|Total wirelength|violations' /mnt/c/1/course-plan/run/logs/chain2.log | tail -1 | cut -c1-70)
  echo "$t | $line"
  sleep 30
done
