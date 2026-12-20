cd /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/cpu1000-soc || exit 1
echo "== csr.csv =="
head -25 csr.csv
echo "== wait-ish csr =="
grep -in 'wait\|latenc\|stall' csr.csv | head
