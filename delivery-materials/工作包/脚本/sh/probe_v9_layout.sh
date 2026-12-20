#!/usr/bin/env bash
set -u
echo "=== 交付材料-v9 top"
ls -la /mnt/c/1/交付材料-v9 | head -30
echo "=== 工作包 top"
ls -la /mnt/c/1/交付材料-v9/工作包 | head -40
echo "=== workpackage SHA files"
find /mnt/c/1/交付材料-v9 -maxdepth 3 -iname '*SHA*' -o -iname '*CHECK*' | head -20
echo "=== final delivery top"
ls -la /mnt/c/1/course-plan/最终交付 | head -30
echo "=== course-plan root"
ls -la /mnt/c/1/course-plan | head -40
echo "=== report facts source"
ls -la /mnt/c/1/course-plan/run/report /mnt/c/1/course-plan/run/doc* 2>/dev/null | head -40
echo "=== old run dirs"
ls -d /mnt/c/1/course-plan/run/*/ | head -40
