#!/bin/bash
OPT=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-opt
echo "== Makefile =="; cat "$OPT/Makefile"
echo "== orig vortex-build exists? =="
ls -d /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu/13df1469c4afe4af04124c496a45cfb79940a1b1312cade3c295aac27ed95dfc/vortex-build 2>/dev/null || echo MISSING
