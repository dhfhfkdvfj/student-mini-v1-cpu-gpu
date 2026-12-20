#!/usr/bin/env bash
set -u
W=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/combined-cpu-v2/45193526b98cc11837b5d0e9bde8b53f93942a2c2fccdd4ce0b647f9c7cbd817
find "$W" -maxdepth 2 -name "*.json" -o -maxdepth 2 -name "*.csv" | head -20
echo "== grading dir =="
ls -la /home/h18/course/student-mini-v1-cpu-gpu/sources/grading/evidence/student-mini-v1/results/b71e038f7860cfe831cc4a805614606ad95dc653c3bda28925be810307e9fe66/
echo "== run dir json =="
ls -la /mnt/c/1/course-plan/run/*.json
