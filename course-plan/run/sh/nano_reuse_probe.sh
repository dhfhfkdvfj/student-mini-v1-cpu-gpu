#!/bin/bash
D=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-cpu/da9004ceed18140f542dfcdac4c266a159b2ff5b47bbc524edcaa71b7001dc75
ls -l --time-style=+%Y-%m-%d_%H:%M "$D" | head -8
echo "== console tokens =="
grep -o 'STUDENT_NATIVE_TOKEN step=[0-9]* token=[0-9]*' "$D/console.log" 2>/dev/null | head -20
grep -m2 'STUDENT_NATIVE_CPU status' "$D/console.log" 2>/dev/null
