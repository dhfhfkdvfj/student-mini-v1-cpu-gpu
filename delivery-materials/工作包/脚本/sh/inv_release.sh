#!/usr/bin/env bash
cd /mnt/c/1/course-plan || exit 1
echo "--- dist ---"
ls -l run/dist 2>/dev/null
echo "--- signoff packs ---"
ls -d run/signoff/*/ 2>/dev/null
echo "--- physical-signoff ---"
ls -l run/physical-signoff 2>/dev/null
echo "--- manifests ---"
ls -t run/signoff/manifest-*.json 2>/dev/null | head -3
echo "--- report ---"
ls -l run/report/report.html run/执行报告.md 2>/dev/null
echo "--- section count ---"
grep -o '<section id="[^"]*"' run/report/report.html 2>/dev/null | wc -l
grep -o '</section>' run/report/report.html 2>/dev/null | wc -l
echo "--- recompute report ---"
grep -c 'PASS' run/复算报告.md 2>/dev/null
