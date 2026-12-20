#!/usr/bin/env bash
set -u
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
W=$S/build/student-mini/gate-rtl-w1nt
HOSTBIN=$S/build/student-mini/gpu-platform-rtl/045ca93435583a1303606e7c3560ad8c5a227fdb43e70d55b439e9c681a95650/student_mini
ls -la $HOSTBIN $W/vortex-build/sw/runtime/librtlsim.so $W/student_mini.cu
echo "== inputs of 045ca934"
python3 - <<EOF
import json
j=json.load(open('$S/build/student-mini/gpu-platform-rtl/045ca93435583a1303606e7c3560ad8c5a227fdb43e70d55b439e9c681a95650/inputs.json'))
print('boundary', j.get('boundary'))
print('functional', j.get('functional'))
print('input_directory', j.get('input_directory'))
EOF
INP=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/input-images/6d29f203b897980ecf46f3c99525d3bb582298ca32fe597e0dd95bc24e5df94a
ls -la $INP/inputs.bin
cd /home/h18/sta-tmp
mkdir -p gate-gpu-test && cd gate-gpu-test
sed -e "s#/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gate-rtl-w1/vortex-build/#/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gate-rtl-w1nt/vortex-build/#g" \
    -e "s#/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gate-rtl-w1/source/#/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gate-rtl-w1nt/source/#g" \
    -e "s#/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gate-rtl-w1/device_compat.o#/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gate-rtl-w1nt/device_compat.o#g" \
    -e "s#/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gate-rtl-w1/kernel_compat/#/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gate-rtl-w1nt/kernel_compat/#g" \
    -e "s#\./student_mini @OPTS@#$HOSTBIN $INP/inputs.bin 0 1#" \
    $W/run-command.sh > cmd0.sh
echo "== cmd tail"
tail -c 600 cmd0.sh
echo "== run"
/usr/bin/time -v timeout 600 bash -c "$(cat cmd0.sh)" > run0.log 2> run0.err.py
echo "rc=$?"
tail -30 run0.log
echo "-- stderr tail"
tail -10 run0.err.py