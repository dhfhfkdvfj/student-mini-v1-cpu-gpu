#!/usr/bin/env bash
B=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini
G=/home/h18/sta-tmp/gate-env
mkdir -p "$G/chip-first-cache" "$G/pocl-first-cache"
cd "$B/native-gpu-rtl/gate-first-nt" || exit 1
date -u +%H:%M:%S > "$G/gate-first-nt-run.start"
bash "$G/gate-first-cmd.sh" > "$G/gate-first-nt-run.log" 2>&1
rc=$?
echo "FIRST_RUN_RC=$rc $(date -u +%H:%M:%S)"
grep -aoE 'STUDENT_NATIVE_[A-Z_]+[^\r]*|PERF: instrs=[0-9]+, cycles=[0-9]+[^\r]*' "$G/gate-first-nt-run.log" | head -20
