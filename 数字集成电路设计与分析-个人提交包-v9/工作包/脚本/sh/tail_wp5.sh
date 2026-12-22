#!/usr/bin/env bash
cd /mnt/c/1/course-plan/run || exit 1
wc -l WP5-CPU加速器设计.md 2>/dev/null
grep -n '^## ' WP5-CPU加速器设计.md | tail -12
echo "=== tail"
tail -20 WP5-CPU加速器设计.md
