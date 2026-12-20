#!/usr/bin/env bash
G=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/cpu-accel-soc
echo "== bios dir (all)"
ls -la "$G/software/bios" | sed -n '1,60p'
echo "== session .d deps"
for f in "$G/software/bios/"student_mini_session.d "$G"/software/bios/*session*.d; do
  [ -f "$f" ] && { echo "--- $f"; tr ' ' '\n' < "$f" | grep -E 'accel|session' | head -10; }
done
echo "== grep accel in build tree deps"
grep -rl 'student_mini_accel' "$G/software" 2>/dev/null | head -8
