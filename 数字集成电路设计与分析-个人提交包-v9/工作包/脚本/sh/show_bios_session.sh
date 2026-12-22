#!/usr/bin/env bash
cd /home/h18/course/student-mini-v1-cpu-gpu/sources || exit 1
echo "=== bios session head"
sed -n '1,80p' integration/litex/bios/student_mini_session.c
echo "=== bios dir"
ls integration/litex/bios
echo "=== who calls build_soc with nano_session"
grep -rn "nano_session\|execution=" scripts/*.py | head -15
