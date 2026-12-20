#!/usr/bin/env bash
B=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/cpu-accel-soc
strings "$B/software/bios/bios.bin" | grep -c ACCEL_DEBUG || true
ls -l --time-style=+%H:%M "$B/software/bios/bios.bin" "$B/software/bios/student_mini_session.o" 2>/dev/null
grep -c 'COURSE_STUDENT_MINI_ACCELERATOR' /home/h18/course/student-mini-v1-cpu-gpu/sources/integration/litex/combined_mini_bios/Makefile 2>/dev/null || echo "macro-not-in-combined_mini_bios"
