#!/usr/bin/env bash
R=/mnt/c/1/course-plan
echo "== 交付说明 mentions"
grep -n '89\.2\|90\.2\|门级\|自评 v5\|自评 v6' $R/交付说明.md | head -20
echo "== README old gate date"
grep -n '2026-12-15 19:30\|1,804.6' $R/run/README.md | head -5
echo "== board lines 1-12"
sed -n '1,12p' $R/run/进度看板.md | cut -c1-120
echo "== release_manifest G03 reported"
grep -n '自评' $R/run/py/build_report.py | head -3
