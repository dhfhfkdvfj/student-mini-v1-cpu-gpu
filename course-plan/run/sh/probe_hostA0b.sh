#!/usr/bin/env bash
G=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini
A=$G/gpu-platform-rtl/045ca93435583a1303606e7c3560ad8c5a227fdb43e70d55b439e9c681a95650/student_mini
INP=$G/input-images/6d29f203b897980ecf46f3c99525d3bb582298ca32fe597e0dd95bc24e5df94a/inputs.bin
cd /home/h18/sta-tmp/gate-gpu-test
sed -e "s#/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gate-rtl-w1/#/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gate-rtl-w1nt/#g" \
    -e "s#\./student_mini @OPTS@#$A $INP 0 1#" $G/gate-rtl-w1nt/run-command.sh > cmdA0b.sh
/usr/bin/time -f "elapsed=%e maxrss=%M" bash -c "$(cat cmdA0b.sh)" > runA0b.log 2> runA0b.err
echo "rc=$?"
grep -E "STUDENT_GPU ordinal|PERF" runA0b.log | tail -2
tail -1 runA0b.err
echo "== pocl cache"
find ~/.cache -maxdepth 3 -newermt '2026-12-17 23:10' -type f 2>/dev/null | head -30
ls -la ~/.cache/pocl/uncached 2>/dev/null | head