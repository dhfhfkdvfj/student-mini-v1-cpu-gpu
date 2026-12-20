#!/bin/bash
echo "== 7z listing =="
7z l '/mnt/c/Users/27638/Downloads/open-soc-ai-labs.7z' 2>&1 | head -25
echo
D=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/056d127d99484abdb6a669b4282c0bfb21de142106cf29e5c592ca0aed2bf875
echo "== vortex-build tree =="
find "$D/vortex-build" -maxdepth 3 | head -30
echo
echo "== .so/.a in build =="
find "$D" -name '*.so' -o -name '*.a' 2>/dev/null | head -20
echo
echo "== chipstar/pocl caches =="
du -sh /home/h18/.cache/pocl /home/h18/.cache/chipStar 2>/dev/null
find /home/h18/.cache/pocl -maxdepth 2 | head -10
echo
echo "== any pocl libs on system =="
find / -maxdepth 6 -name 'libpocl*' -o -maxdepth 6 -name 'libOpenCL*' 2>/dev/null | head -10
