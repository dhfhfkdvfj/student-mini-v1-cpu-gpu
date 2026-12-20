#!/usr/bin/env bash
cd /home/h18/course/student-mini-v1-cpu-gpu/sources
sed -n '800,1000p' integration/litex/soc.py > /mnt/c/1/course-plan/run/soc_800_1000.txt
wc -l /mnt/c/1/course-plan/run/soc_800_1000.txt
