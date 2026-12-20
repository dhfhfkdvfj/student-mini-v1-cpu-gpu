#!/bin/bash
set -u
cd /home/h18/course/student-mini-v1-cpu-gpu/sources
sed -n '40,121p' scripts/map_student_mini_cpu_storage.py
echo "== cpu run dir =="
ls build/student-mini/combined-cpu-v2/45193526b98cc11837b5d0e9bde8b53f93942a2c2fccdd4ce0b647f9c7cbd817 | head
echo "== console? =="
ls build/student-mini/combined-cpu-v2/45193526b98cc11837b5d0e9bde8b53f93942a2c2fccdd4ce0b647f9c7cbd817/soc/gateware 2>/dev/null | head