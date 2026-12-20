#!/usr/bin/env bash
set -u
echo "== def descriptor"
grep -rn "def descriptor" /home/h18/course 2>/dev/null | head -10
echo "== 0x301 style"
grep -rn "0x301\b\|1 | (3 << 8)\|1|(3<<8)\|opcode << 8" /home/h18/course 2>/dev/null | grep -v Binary | head -10
echo "== p3 test drive in report evidence"
ls /home/h18/course/student-mini-v1-cpu-gpu/data 2>/dev/null | head
