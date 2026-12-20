#!/usr/bin/env bash
cd /mnt/c/1/course-plan
echo "== review notes"
cat /mnt/c/1/student-mini-v1-cpu-gpu/.review_tmp/notes.txt 2>/dev/null || true
echo "== files changed today in run"
find run -maxdepth 2 -newermt '2026-12-20 22:00' -type f | head -60
echo "== run/贡献与引用.md?"
ls -la run/贡献与引用.md 2>&1
echo "== grep 贡献与引用"
grep -rn '贡献与引用' run/py/build_report.py run/py/doc_repro_v9.py run/复现说明-第三方.md 2>/dev/null | head
echo "== oneclick lines"
wc -l run/oneclick-repro.sh run/py/doc_repro_v9.py
echo "== repro doc"
sed -n '1,120p' run/复现说明-第三方.md
echo "== binding doc head"
sed -n '1,80p' run/版本绑定表.md
