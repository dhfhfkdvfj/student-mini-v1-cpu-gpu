#!/bin/bash
cd /mnt/c/1/course-plan/run
echo "== score table rows mentioning 平台 =="
grep -n '平台（\|GPU 平台\|加速器平台\|CPU 平台' report/report.html | sed -n '1,40p'
echo "== 合计/自评 =="
grep -n '92.7\|91.7\|合计' report/report.html | head -20
