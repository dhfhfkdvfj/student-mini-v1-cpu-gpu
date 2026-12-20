#!/usr/bin/env bash
set -u
cd /mnt/c/1/course-plan/run
ls -l dist/checklist_audit.json 清单个人-设计与分析-查漏补缺表.md 2>&1
echo "=== audit head"
head -c 2500 dist/checklist_audit.json 2>&1
echo
echo "=== gap head"
head -c 3000 清单个人-设计与分析-查漏补缺表.md 2>&1
echo
echo "=== grep ladder"
grep -nE "L[0-9]+" 清单个人-设计与分析-查漏补缺表.md 2>/dev/null | head -40
