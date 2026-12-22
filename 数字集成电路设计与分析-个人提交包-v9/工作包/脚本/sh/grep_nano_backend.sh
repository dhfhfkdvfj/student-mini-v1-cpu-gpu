#!/usr/bin/env bash
cd /home/h18/course/student-mini-v1-cpu-gpu/sources || exit 1
grep -nE 'accelerator|scalar_expert|scalar_attention' software/student_mini_native_nano.c software/include/student_mini_native_nano.h | head -40
echo "=== session backend calls"
grep -nE 'mini_native_(scalar_)?(attention|expert)|backend' integration/litex/native_nano_bios/student_mini_native_session.c | head -20
