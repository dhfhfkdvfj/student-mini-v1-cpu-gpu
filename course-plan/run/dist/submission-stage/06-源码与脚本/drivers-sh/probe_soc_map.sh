#!/usr/bin/env bash
# Probe SoC memory map + accel CSR base from generated headers.
set -u
G=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/cpu-accel-soc/gateware
echo "== gateware dir"; ls -la "$G" | head -30
echo "== modules"; ls "$G/modules" 2>/dev/null | head -40
echo "== mem.h"
find /home/h18/course/student-mini-v1-cpu-gpu/sources -name mem.h -newermt '2026-12-09 20:00' -printf '%TY-%Tm-%Td %TH:%TM %p\n' 2>/dev/null | sort | tail -5
echo "== grep map"
H=$(find /home/h18/course/student-mini-v1-cpu-gpu/sources -name mem.h -newermt '2026-12-09 20:00' | tail -1)
echo "using $H"
grep -n "MAIN_RAM_BASE\|CSR_BASE\|ROM_BASE\|SRAM_BASE\|UNCACHED\|CACHED" "$H" | head -40
echo "== accel csr"
C=$(find /home/h18/course/student-mini-v1-cpu-gpu/sources -name csr.h -newermt '2026-12-09 20:00' | tail -1)
echo "using $C"
grep -n "ACCELERATOR_BASE\|accel" "$C" | head -40
