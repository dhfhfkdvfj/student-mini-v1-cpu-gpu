cd /mnt/c/1/course-plan
ls -l run/report/report.html run/dist/report.pdf
grep -c 'section id=' run/report/report.html
grep -o 'section id="[a-z0-9]*"' run/report/report.html | head -30
for k in '整芯片签核' 'GPU 优化后' '签核阶梯' '小模型档' '清单'; do printf '%s: ' "$k"; grep -c "$k" run/report/report.html; done
