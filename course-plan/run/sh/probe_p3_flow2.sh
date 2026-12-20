#!/bin/bash
P=/home/h18/course/student-mini-v1-cpu-gpu/sources/scripts
echo "== prepare_student_mini_p3_activity.py (head) =="
sed -n '1,70p' $P/prepare_student_mini_p3_activity.py
echo
echo "== run_student_mini_p3_activity.py (main flow) =="
sed -n '45,140p' $P/run_student_mini_p3_activity.py
