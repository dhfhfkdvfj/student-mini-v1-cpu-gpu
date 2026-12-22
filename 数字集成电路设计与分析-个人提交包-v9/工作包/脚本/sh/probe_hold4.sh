#!/bin/bash
cd /mnt/c/1/course-plan/run || exit 1
WP=/mnt/c/1/交付材料-v9/工作包
echo "=== top"; ls /mnt/c/1/交付材料-v9
echo "=== WP results dirs"
find "$WP/结果" -maxdepth 1 -mindepth 1 -type d | sort
echo "=== WP result files"
find "$WP/结果" -type f | sed "s|$WP/||" | sort | head -160
echo "=== WP docs"; ls "$WP/文档" 2>/dev/null
echo "=== WP evidence"; ls "$WP/证据" 2>/dev/null
echo "=== WP script counts"; ls "$WP/脚本/py" 2>/dev/null | wc -l; ls "$WP/脚本/sh" 2>/dev/null | wc -l
echo "=== HOLD in WP"; grep -rl '"status": "HOLD"' "$WP" 2>/dev/null | sed "s|$WP/||" | head -40
echo "=== baseline/candidate names"; find "$WP/结果" -name '*baseline*' -o -name '*candidate*' | sed "s|$WP/||"
echo "=== oneclick head"; sed -n '1,40p' "$WP/一键复现/oneclick-repro.sh"
