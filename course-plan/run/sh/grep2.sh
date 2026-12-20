#!/bin/bash
set -u
cd /home/h18/course/student-mini-v1-cpu-gpu/sources
grep -n -i "w8a8\|0x5b\|custom" software/include/operator_scalar.h | head -20
echo ---
grep -rn "0x5B\|0x5b" shared/rtl/*.sv | head -10