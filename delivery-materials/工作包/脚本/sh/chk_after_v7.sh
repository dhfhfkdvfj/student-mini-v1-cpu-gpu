#!/usr/bin/env bash
R=/mnt/c/1/course-plan/run
ls -la $R/dist/submission-final.zip $R/dist/report.pdf $R/release/manifest-*.json 2>/dev/null | tail -6
ls -la $R/清单个人-自评-v6.md $R/GPU门级仿真-开放问题.md $R/logs/nanogpu_openq_gate.json 2>/dev/null
grep -c '§4bb' $R/执行报告.md
grep -c '7.52' $R/SOC项目方向执行台账.md
grep -c '门级仿真补分' $R/进度看板.md
grep -c 'v6（终稿，见' $R/py/build_report.py
grep -o '90\.2 / 100' $R/report/report.html | head -1
python3 $R/py/release_manifest.py 2>&1 | tail -15
