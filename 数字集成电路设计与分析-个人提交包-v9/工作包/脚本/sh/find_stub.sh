set +e
find /home/h18/course/student-mini-v1-cpu-gpu/sources /mnt/c/1/student-mini-v1-cpu-gpu/sources -path "*macros*" -name "*.lib" 2>/dev/null | head -20
echo "== workspace tree"
ls -la /mnt/c/1/student-mini-v1-cpu-gpu/sources/grading/evidence/ 2>&1 | head
ls -la /mnt/c/1/student-mini-v1-cpu-gpu/sources/grading/evidence/vortex-physical/ 2>&1 | head
