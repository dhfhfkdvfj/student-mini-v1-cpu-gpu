#!/usr/bin/env bash
D=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-cpu/02202674c8756de3a173a30c36e7644df6cf9a7fcf9c9e811a0e4ab7573d6a52
grep -E 'STUDENT_NATIVE' "$D/console.log"
