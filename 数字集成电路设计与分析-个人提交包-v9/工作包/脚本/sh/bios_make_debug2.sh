#!/usr/bin/env bash
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
export COURSE_ROOT=$S
export COURSE_NATIVE_IMAGE_DIR=$S/build/student-mini/input-images/8527e6cb5b1650c9424e281b77ed60a66d039e7e3b92eb6b86cba62cf8c11238
export COURSE_MINI_BASELINE_RECORD_COUNT=1000
export COURSE_NATIVE_BASE_OFFSET=$(stat -c %s "$COURSE_NATIVE_IMAGE_DIR/inputs.bin")
export PATH=$S/.venv/bin:/usr/local/sbin:/usr/local/bin:/usr/sbin:/usr/bin:/sbin:/bin
cd "$S/build/student-mini/cpu-accel-soc/software/bios" || exit 1
make -j8 -f "$S/integration/litex/combined_mini_bios_v2/Makefile" 2>&1 | tail -25
