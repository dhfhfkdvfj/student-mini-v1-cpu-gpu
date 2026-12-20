#!/usr/bin/env bash
B=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/cpu-accel-soc/software/bios
date
ls -l --time-style=+%H:%M $B/bios.bin $B/student_mini_session.o 2>/dev/null
nm $B/bios.elf | grep -i 'accelerator_execute' || echo 'no accel symbol'
strings $B/bios.bin | grep -c 'STUDENT_CPU_BEGIN'
