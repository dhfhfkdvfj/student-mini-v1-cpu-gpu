#!/usr/bin/env bash
set -u
cd /mnt/c/1/course-plan/run
echo "== zip contains feasibility doc"
unzip -l dist/submission-final.zip | grep -E '门级验证|清单个人-自评-v5' | head
echo "== zip sha256 + file count"
sha256sum dist/submission-final.zip
unzip -Z1 dist/submission-final.zip | wc -l
echo "== report marker"
grep -c '门级验证可行性评估' report/report.html
echo "== report sections"
grep -o '<section id=' report/report.html | wc -l
grep -o '</section>' report/report.html | wc -l
echo "== self md tail"
tail -8 清单个人-自评-v5.md
echo "== deliverable sizes"
ls -l dist/report.pdf dist/evidence-index.pdf dist/negative-results.pdf dist/submission-final.zip
