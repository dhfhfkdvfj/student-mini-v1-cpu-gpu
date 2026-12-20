#!/bin/bash
NG=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu
IMG=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-image/7e7b8b80
W=$NG/e2037f614406825e6428e688598bf7b0508014302af6cbfda0cbb7135c4efc6f
LOCK=/mnt/e/open-soc-ai-labs-temp/persistent-ppa/matrix.lock
L=/mnt/c/1/course-plan/run/logs
rm -rf /home/h18/.cache/chipStar/* /home/h18/.cache/pocl/* 2>/dev/null || true
POCL_DEBUG=all flock "$LOCK" make -C "$W" run-simx OPTS="$IMG/image.bin" > $L/ngp_dbg7.log 2>&1
echo "rc=$?"
echo "== pocl error lines =="
grep -a "PoCL" $L/ngp_dbg7.log | grep -a -i "error\|fail\|warn" | head -12
echo "== tail 20 =="
tail -20 $L/ngp_dbg7.log | cut -c1-200
