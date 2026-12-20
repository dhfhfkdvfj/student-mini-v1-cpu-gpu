#!/bin/bash
cd /mnt/c/1/course-plan/run
grep -n "B2\|78.2\|19/20\|B1.3\|合计\|总分" 清单个人-自评-v1.md | head -30
echo ----
sed -n '1,80p' 清单个人-自评-v1.md
