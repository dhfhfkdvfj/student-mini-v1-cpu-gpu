#!/bin/bash
R=/mnt/c/1/course-plan
echo "== nano/LLM 相关 =="
grep -ril --include='*.md' --include='*.json' -e 'ITL' -e 'TTFT' -e 'TPOT' -e 'nano' "$R/run" 2>/dev/null | head -10
echo "== GPU 相关结果 =="
ls "$R/run" | grep -i -E 'gpu|vortex' | head -10
echo "== power 结果文件 =="
ls "$R/run" | grep -i -E 'power|功耗' | head -10
echo "== 现有 signoff 包 =="
ls "$R/run/signoff" 2>/dev/null
echo "== 顶层 md =="
ls -l "$R/run"/*.md | awk '{print $5, $9}'
