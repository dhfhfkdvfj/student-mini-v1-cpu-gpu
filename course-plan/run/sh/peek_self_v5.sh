#!/usr/bin/env bash
set -u
R=/mnt/c/1/course-plan/run
echo "== self v5 head"
sed -n '1,40p' "$R/清单个人-自评-v5.md"
echo "== self v5 A3 rows"
grep -n 'A3\.\|^| 13 \|^| 18 \|^| 14 \|^| 19 ' "$R/清单个人-自评-v5.md" | head -30
echo "== self v5 tail"
tail -25 "$R/清单个人-自评-v5.md"
echo "== ladder md tail"
tail -30 "$R/清单个人-设计与分析-阶梯任务.md"
echo "== checklist_metrics tail"
tail -40 "$R/py/checklist_metrics.py"
echo "== files"
ls -l "$R/清单个人-自评-v5.md" "$R/清单个人-设计与分析-阶梯任务.md" "$R/dist/checklist_ladder.json" "$R/dist/checklist_metrics.json" 2>/dev/null | awk '{print $5, $9}'
