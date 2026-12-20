#!/bin/bash
NG=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu
IMG=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-image/7e7b8b80
W=$NG/e2037f614406825e6428e688598bf7b0508014302af6cbfda0cbb7135c4efc6f
LOCK=/mnt/e/open-soc-ai-labs-temp/persistent-ppa/matrix.lock
L=/mnt/c/1/course-plan/run/logs
free -g | head -2
flock "$LOCK" make -C "$W" run-simx OPTS="$IMG/image.bin" > $L/ngp_dbg6.log 2>&1
echo "rc=$?"
echo "== grep =="
grep -a -i "error\|fail\|cannot\|unable" $L/ngp_dbg6.log | head -12
echo "== last 6 non-env =="
grep -a -v "LD_LIBRARY_PATH\|POCL_VORTEX_CFLAGS\|POCL_VORTEX_LDFLAGS" $L/ngp_dbg6.log | tail -6
