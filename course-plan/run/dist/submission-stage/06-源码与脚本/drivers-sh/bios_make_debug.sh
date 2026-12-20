#!/usr/bin/env bash
export COURSE_ROOT=/home/h18/course/student-mini-v1-cpu-gpu/sources
export PATH=/home/h18/course/student-mini-v1-cpu-gpu/sources/.venv/bin:/usr/local/sbin:/usr/local/bin:/usr/sbin:/usr/bin:/sbin:/bin
cd /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/cpu-accel-soc/software/bios || exit 1
make -j8 -f "$COURSE_ROOT/integration/litex/combined_mini_bios_v2/Makefile" 2>&1 | tail -25
