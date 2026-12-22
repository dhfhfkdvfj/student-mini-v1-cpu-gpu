#!/usr/bin/env bash
cd /home/h18/course/student-mini-v1-cpu-gpu/sources/integration/litex
grep -n 'add_argument' soc.py > /mnt/c/1/course-plan/run/soc_args.txt
grep -n 'build-p123\|"candidate"\|execution=' soc.py >> /mnt/c/1/course-plan/run/soc_args.txt
wc -l /mnt/c/1/course-plan/run/soc_args.txt
