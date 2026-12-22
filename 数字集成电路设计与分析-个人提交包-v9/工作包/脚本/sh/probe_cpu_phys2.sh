#!/usr/bin/env bash
P=/home/h18/course/student-mini-v1-cpu-gpu
echo "== scripts mentioning cpu_student_mini_physical_top =="
grep -rl "cpu_student_mini_physical_top" $P/sources/scripts $P/sources/grading_tools 2>/dev/null | head -25
echo "== integration tree =="
find $P/sources/integration -maxdepth 2 -type d | head -40
echo "== scripts about platform physical / cpu physical =="
ls $P/sources/scripts | grep -i -E "physical|dfi|cpu.*top|top.*cpu" | head -40
echo "== grading_tools list =="
ls $P/sources/grading_tools | head -60
echo "== sources top =="
ls $P/sources | head -40
