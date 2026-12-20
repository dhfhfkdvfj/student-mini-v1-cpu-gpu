#!/usr/bin/env bash
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
grep -n 'COURSE_STUDENT_MINI_COUNT' "$S/integration/litex/soc.py" "$S/integration/litex/native_nano_bios/Makefile" 2>/dev/null
echo ---
grep -n 'add_software_package\|software_package' "$S/integration/litex/soc.py" | head
echo ---
sed -n '1,60p' "$S/integration/litex/native_nano_bios/Makefile"
