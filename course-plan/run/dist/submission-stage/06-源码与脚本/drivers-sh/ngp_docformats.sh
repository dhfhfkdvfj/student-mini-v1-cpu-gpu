#!/bin/bash
cd /mnt/c/1/course-plan/run
echo "== 执行报告 head/tail =="; grep -n '^## 4a' 执行报告.md | tail -4; wc -l 执行报告.md
echo "== 台账 =="; grep -n '^## 7\.' SOC项目方向执行台账.md | tail -3
echo "== 看板 head =="; sed -n '1,14p' 进度看板.md
echo "== README gpu row =="; grep -n 'GPU' README.md | head -6
echo "== report sections =="; grep -c '<section id=' report/report.html; grep -c '</section>' report/report.html
echo "== size =="; ls -l report/report.html
