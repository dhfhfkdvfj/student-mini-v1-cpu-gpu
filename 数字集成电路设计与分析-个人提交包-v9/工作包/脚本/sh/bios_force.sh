#!/usr/bin/env bash
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
B=$S/build/student-mini/cpu-accel-soc
cd $B/software/bios
export COURSE_ROOT=$S
export COURSE_NATIVE_IMAGE_DIR=$S/build/student-mini/native-image/22d75cbfe70c0611fc73d43e06464313b399bdbe7151647d45863c3a8331ec4e
export COURSE_NATIVE_BASE_OFFSET=$(stat -c%s $S/build/student-mini/input-images/8527e6cb5b1650c9424e281b77ed60a66d039e7e3b92eb6b86cba62cf8c11238/inputs.bin)
export COURSE_MINI_BASELINE_RECORD_COUNT=1000
export COURSE_STUDENT_MINI_COUNT=1000
export COURSE_STUDENT_MINI_ACCELERATOR=1
export RISCV=/mnt/d/open-soc-ai-labs-vortex-tools/riscv32-gnu-toolchain
export PATH=$S/.venv/bin:$RISCV/bin:$PATH
timeout 1200 make -B -j4 -f $S/integration/litex/combined_mini_bios_v2/Makefile PYTHON=$S/.venv/bin/python 2>&1 | grep -E 'session|error|Error|warning: implicit' | head -20
echo "exit=$?"
ls -l --time-style=+%H:%M $B/bios.bin
nm $B/bios.elf 2>/dev/null | grep -c 'accelerator_execute' || true
