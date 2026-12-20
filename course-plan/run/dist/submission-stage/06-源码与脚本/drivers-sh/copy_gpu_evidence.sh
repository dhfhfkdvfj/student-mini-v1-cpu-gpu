#!/bin/bash
set -eu
cd /home/h18/course/student-mini-v1-cpu-gpu/sources
R=grading/evidence/student-mini-v1/results/377623ea71cd52d34d24b906e9afab692630e50aa5cc5efb569d822d096355bd/results.json
ls -l "$R"
cp "$R" /mnt/c/1/course-plan/run/gpu-results.json
sha256sum /mnt/c/1/course-plan/run/gpu-results.json /mnt/c/1/course-plan/run/wp5-gpu-compare.json