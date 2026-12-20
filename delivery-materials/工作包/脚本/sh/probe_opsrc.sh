S=/home/h18/course/student-mini-v1-cpu-gpu/sources
R=/mnt/c/1/course-plan
echo '=== operator_scalar.c rest'; sed -n '90,320p' $S/software/operator_scalar.c
echo '=== student_mini_scalar diff vs bak'; diff -u $S/software/student_mini_scalar.c.bak_baseline $S/software/student_mini_scalar.c | head -140
echo '=== build_soc_cpu1000.py'; cat $R/run/py/build_soc_cpu1000.py
