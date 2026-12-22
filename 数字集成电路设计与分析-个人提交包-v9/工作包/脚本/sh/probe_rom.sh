#!/usr/bin/env bash
G=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/cpu-accel-soc
python3 /mnt/c/1/course-plan/run/py/decode_init.py "$G/gateware/sim_rom.init"
echo "--- bios.bin strings"
strings -a "$G/software/bios/bios.bin" | grep -m4 'ACCEL_DEBUG'
echo "--- session.c on disk vs build copy"
grep -n 'ACCEL_DEBUG' /home/h18/course/student-mini-v1-cpu-gpu/sources/integration/litex/bios/student_mini_accel.h | head -3
ls -la "$G/software/bios/"*.c 2>/dev/null | head
find "$G/software" -name 'student_mini_accel.h' -o -name 'student_mini_session.c' | head
