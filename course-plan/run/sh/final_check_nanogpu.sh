#!/bin/bash
set -u
cd /mnt/c/1/course-plan/run
echo "== report.html =="
grep -c '<section id=' report/report.html; grep -c '</section>' report/report.html
grep -o '93\.7' report/report.html | wc -l
grep -o '1\.0711' report/report.html | wc -l
grep -o 'GPU 平台小模型档[^<]*' report/report.html | head -3
grep -c '62/62' report/report.html
echo "== dist =="
ls -l dist/
echo "== evidence index packs =="
grep -o 'nanogpu-20261214' dist/evidence-index.csv | head -2
python3 -c "import csv; rows=list(csv.reader(open('dist/evidence-index.csv'))); print('rows', len(rows))"
echo "== dashboard =="
sed -n '2p' 进度看板.md | cut -c1-160
echo "== README row =="
grep -n 'GPU 小模型档' README.md | cut -c1-200
echo "== score =="
python3 py/score_project.py 2>&1 | tail -7
echo "== report pdf =="
ls -l dist/report.pdf; head -c 8 dist/report.pdf; echo
