#!/usr/bin/env bash
set -u
cd /home/h18/course/student-mini-v1-cpu-gpu/sources || exit 9
B=build/student-mini
echo "== native-gpu-rtl dirs"; ls $B/native-gpu-rtl 2>/dev/null
echo "== openq1 ls"; ls -la $B/native-gpu-rtl/openq1 2>/dev/null
echo "== openq1 Makefile head"; sed -n '1,120p' $B/native-gpu-rtl/openq1/Makefile 2>/dev/null
echo "== openq1 manifest"; cat $B/native-gpu-rtl/openq1/manifest.json 2>/dev/null
echo "== e8e8fbc ls"; ls $B/native-gpu/e8e8fbc0*/ 2>/dev/null
echo "== diff native_nano.cu"; diff <(cat $B/native-gpu/e8e8fbc0*/native_nano.cu 2>/dev/null) <(cat $B/native-gpu-rtl/openq1/native_nano.cu 2>/dev/null) | head -20
echo "== prepare script usage"; grep -n 'ArgumentParser\|add_argument\|def main' scripts/prepare_student_mini_native_gpu.py | head -20
