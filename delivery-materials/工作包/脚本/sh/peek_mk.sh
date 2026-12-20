#!/bin/bash
W=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu/e8e8fbc0b0e3fec0b1f8ab4efb5fdcdf5f8b3f0b4e4e2e5a0c6c8a6b3b8c3d2e
ls -la /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu | head -20
echo "== openq work =="
find /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu -maxdepth 2 -name Makefile -newer /mnt/c/1/course-plan/run/logs/nanogpu_openq.json -printf '%T@ %p\n' 2>/dev/null | sort -n | tail -5
