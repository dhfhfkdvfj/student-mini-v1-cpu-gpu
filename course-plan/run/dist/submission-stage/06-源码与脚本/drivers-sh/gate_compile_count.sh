#!/usr/bin/env bash
set -u
D=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gate-rtl-w1/vortex-build/sw/runtime/librtlsim.so.obj_dir
echo "cpp: $(find "$D" -maxdepth 1 -name '*.cpp' | wc -l)"
echo "o:   $(find "$D" -maxdepth 1 -name '*.o' | wc -l)"
ls -lt "$D"/*.o 2>/dev/null | head -4 | awk '{print $5, $6, $7, $8, $9}'
ls -l "$D"/*.a "$D"/*.so 2>/dev/null | awk '{print $5, $9}'
du -sh "$D"
