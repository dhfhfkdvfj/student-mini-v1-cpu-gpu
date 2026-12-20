#!/usr/bin/env bash
cd /mnt/c/1/course-plan/run
echo "== 自评 references in report builder / report"
grep -n "自评" py/build_report.py | head -20
grep -n "自评" report/report.html | head -10
echo "== self v4 section 4"
sed -n '/## 4/,/## 5/p' 清单个人-自评-v4.md | head -30
echo "== submission docs list"
grep -n "清单个人-自评\|GPU-RTL\|GPU-D3" py/build_submission.py py/patch_submission_v4.py | head -20
