grep -rn "UNSUPPORTED_BUS_INJECTION" /home/h18/course/student-mini-v1-cpu-gpu/sources --include=*.c --include=*.cpp --include=*.h --include=*.sv --include=*.py --include=*.v --include=*.cc 2>/dev/null | head -30
echo ===
grep -rn "UNSUPPORTED_BUS_INJECTION" /home/h18/course/student-mini-v1-cpu-gpu/sources/grading_tools /home/h18/course/student-mini-v1-cpu-gpu/sources/scripts 2>/dev/null | head
echo === names
grep -rln "fault" /home/h18/course/student-mini-v1-cpu-gpu/sources/integration/student-mini 2>/dev/null | head -20
ls -la /home/h18/course/student-mini-v1-cpu-gpu/sources/integration/student-mini/ | head -40
