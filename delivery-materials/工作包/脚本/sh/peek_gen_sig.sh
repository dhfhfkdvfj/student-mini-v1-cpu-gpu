#!/bin/bash
cd /home/h18/course/student-mini-v1-cpu-gpu/sources || exit 1
grep -rn "mini_native_generate" --include='*.c' --include='*.h' --include='*.cu' . | head -20
echo ===
grep -rn "elapsed_cycles\|max_generated\|STUDENT_NATIVE" --include='*.c' --include='*.cu' --include='*.h' software scripts build/student-mini/native-gpu/a82a2cc09d211ea84a6265eea6dde3776fbc5ab378efb03d8133196762f4025d 2>/dev/null | head -40
