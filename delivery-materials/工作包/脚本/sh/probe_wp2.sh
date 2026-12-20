#!/bin/bash
cd /mnt/c/1/course-plan/run || exit 1
WP=/mnt/c/1/交付材料-v9/工作包
echo "=== code"; find "$WP/代码" -type f | sed "s|$WP/||" | sort
echo "=== logs"; find "$WP/日志" -maxdepth 1 -type f | sed "s|$WP/||" | sort | head -80
echo "=== evidence chip-signoff"; find "$WP/证据/chip-signoff" -maxdepth 2 | sed "s|$WP/||" | head -40
echo "=== evidence logs"; find "$WP/证据/logs" -maxdepth 2 | sed "s|$WP/||" | head -30
echo "=== 评分自评"; find "$WP/结果/评分自评" -type f | sed "s|$WP/||" | sort
echo "=== 交付件"; find "$WP/结果/交付件" -type f | sed "s|$WP/||" | sort
echo "=== deps"; find "$WP/课程包依赖" -maxdepth 2 | sed "s|$WP/||" | sort | head -50
echo "=== oneclick count"; wc -l "$WP/一键复现/oneclick-repro.sh"
echo "=== run/贡献与引用 head"; sed -n '1,40p' 贡献与引用.md 2>/dev/null || sed -n '1,40p' /mnt/c/1/course-plan/run/贡献与引用.md
echo "=== report refs to run count"; grep -o 'run/[A-Za-z0-9_./-]*' report/report.html | sort -u | wc -l
echo "=== scripts py count"; ls /mnt/c/1/course-plan/run/py | wc -l; ls /mnt/c/1/course-plan/run/sh | wc -l
echo "=== top deliver"; ls /mnt/c/1/course-plan/最终交付; echo ---; ls /mnt/c/1/course-plan/最终交付/01-报告与评分 2>/dev/null
