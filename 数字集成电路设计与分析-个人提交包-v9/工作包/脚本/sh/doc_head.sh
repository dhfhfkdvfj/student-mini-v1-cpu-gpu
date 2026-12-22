#!/usr/bin/env bash
for f in /mnt/c/1/course-plan/run/WP6-物理实现与10ns分析.md /mnt/c/1/course-plan/run/执行报告.md; do
  echo "=== $f"
  head -8 "$f"
done
