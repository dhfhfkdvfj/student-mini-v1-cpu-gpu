#!/bin/bash
G=/home/h18/course/student-mini-v1-cpu-gpu/sources/tools/gatesim/gatesim.cpp
grep -n 'stimulus' "$G" | head -30
echo "=== I record handling"
grep -n "== *'I'\|'I'\|case 'I'" "$G" | head -20
echo "=== load_trace"
grep -n 'load_trace\|parse_stim\|class Stim' "$G" | head -20
