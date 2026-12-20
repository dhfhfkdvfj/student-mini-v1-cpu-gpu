#!/usr/bin/env bash
set -u
W=/mnt/c/1/交付材料-v9/工作包
echo "=== 一键复现"
ls -la "$W/一键复现"
echo "=== README workpackage"
sed -n '1,120p' "$W/README.md"
echo "=== 文档"
ls -la "$W/文档"
echo "=== 脚本 py count / samples"
ls "$W/脚本/py" | head -30
echo "=== 结果 dirs"
for d in "$W/结果"/*; do echo "-- $d: $(find "$d" -maxdepth 1 -type f | wc -l) files"; done
echo "=== 结果/评分自评"
ls -la "$W/结果/评分自评" 2>/dev/null
echo "=== 结果/交付件"
ls -la "$W/结果/交付件" 2>/dev/null
echo "=== 结果/cpu"
ls "$W/结果/cpu" 2>/dev/null | head -40
echo "=== 证据 chip-signoff"
ls "$W/证据/chip-signoff" 2>/dev/null | head -30
echo "=== oneclick in workpackage"
sed -n '1,120p' "$W/一键复现/oneclick-repro.sh" 2>/dev/null
