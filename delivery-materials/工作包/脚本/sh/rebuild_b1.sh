cd /mnt/c/1/course-plan
cp run/report/report.html run/report/report.html.bak_b1
cp run/py/build_report.py run/py/build_report.py.bak_b1
python3 run/py/patch_report_b1.py
python3 run/py/build_report.py
grep -c 'section id=' run/report/report.html
grep -o 'section id="b1"' run/report/report.html
grep -c 'B1 手算' run/report/report.html
grep -c '20037' run/report/report.html || true
