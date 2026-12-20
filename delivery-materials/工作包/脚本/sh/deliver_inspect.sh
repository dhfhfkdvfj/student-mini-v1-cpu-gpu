#!/usr/bin/env bash
cd /mnt/c/1/交付材料/_stage || exit 1
echo "=== 02 ==="
find "02-报告与交付件" -type f -printf '%s %p\n' | sort -k2
echo "=== 01 ==="
find "01-文档" -maxdepth 1 -type f -printf '%s %f\n' | sort -k2
echo "=== 04 dirs ==="
for d in 04-结果数据/*/; do echo "$d $(find "$d" -type f | wc -l) files $(du -sh "$d" | cut -f1)"; done
echo "=== 04 root files ==="
find 04-结果数据 -maxdepth 1 -type f -printf '%s %f\n' | sort -k2
echo "=== 05 ==="
find 05-日志 -type f -printf '%s %p\n' | sort -k2 | head -60
echo "=== sizes ==="
du -sh 01-文档 02-报告与交付件 03-证据包 04-结果数据 05-日志 06-源码与脚本
echo "=== code hashes ==="
sha256sum "06-源码与脚本/源码/"* /mnt/c/1/course-plan/run/wp5-gpu/student_mini_opt.cu /mnt/c/1/course-plan/run/abl/faultopt/student_mini.cu /mnt/c/1/course-plan/run/abl/faultbase/student_mini.cu
