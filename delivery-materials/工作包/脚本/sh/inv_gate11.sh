#!/bin/bash
set -u
cd /home/h18/course/student-mini-v1-cpu-gpu/sources
echo "== storage script head =="
sed -n '1,60p' scripts/prepare_student_mini_cpu_storage.py
echo "== cpu run contents =="
ls build/student-mini/combined-cpu-v2/45193526b98cc11837b5d0e9bde8b53f93942a2c2fccdd4ce0b647f9c7cbd817