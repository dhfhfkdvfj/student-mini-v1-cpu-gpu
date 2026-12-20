cd /mnt/c/1/course-plan/run/wp3-p3 || exit 1
sed -n '1,40p' p3_pack.py
echo ---
wc -l /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/vectors/vectors.jsonl
grep -o '"operator": *"p3"' /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/vectors/vectors.jsonl | wc -l
