#!/bin/bash
D=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/056d127d99484abdb6a669b4282c0bfb21de142106cf29e5c592ca0aed2bf875
echo "== kernel images in build =="
find "$D" -name '*.vxbin' -o -name '*.bin' -o -name 'kernel' -type f 2>/dev/null | head -10
echo
echo "== source tree top =="
find "$D/source" -maxdepth 2 | head -25
echo
echo "== kernel sources =="
find "$D/source/sw" -maxdepth 3 -name '*.cu' -o -maxdepth 3 -name 'Makefile' 2>/dev/null | head -10
echo
echo "== runtime libs sizes =="
ls -la "$D/vortex-build/sw/runtime" 2>/dev/null | head -20
echo
echo "== host app source =="
find "$D/source" -name '*.cpp' -o -name '*.cc' | head -10
echo
echo "== nano gpu runner head =="
sed -n '1,45p' /home/h18/course/student-mini-v1-cpu-gpu/sources/scripts/prepare_student_mini_native_gpu.py
