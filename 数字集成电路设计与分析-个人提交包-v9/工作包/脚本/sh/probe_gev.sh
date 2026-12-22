#!/usr/bin/env bash
G=/home/h18/sta-tmp/gate-env
ls -la "$G/speed" "$G/gate-src" | head -40
echo '=== run3 grep'
grep -aoE 'STUDENT_NATIVE_[A-Z_]+[^\r]*|PERF: instrs=[0-9]+, cycles=[0-9]+[^\r]*|CP has not retired' "$G/gate-openq-run3.log" | head -20
echo '=== run3 tail'
tail -5 "$G/gate-openq-run3.log"
echo '=== bench flags'
grep -n 'VL_FLAGS' "$G/build-gate-nt.log" | head -5
grep -n 'Walltime\|built' "$G/build-gate-nt.log" | tail -5
