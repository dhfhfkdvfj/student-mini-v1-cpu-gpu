#!/usr/bin/env bash
# Run the two fixed open-question images on the CPU RTL path (native nano).
set -u
cd /home/h18/course/student-mini-v1-cpu-gpu/sources || exit 9
PY=/home/h18/course/student-mini-v1-cpu-gpu/sources/.venv/bin/python
export PATH=/home/h18/course/student-mini-v1-cpu-gpu/sources/.venv/bin:$PATH
export PYTHON="$PY"
IMG1=build/student-mini/native-image/8701961522da6edc783418819d9ae2145c75e0e8354127de9184564382a356fa
IMG2=build/student-mini/native-image/b984f212de1478d292e1adbf46f21ed2e34fc8762769f982d34194c636e7e7a2
rm -rf build/student-mini/native-cpu/1d475d5fc31bbd45d08763d4a5de5d9e67a6c96333102165a18f90e156f4caed build/student-mini/native-cpu/38b958b995ab5c80125a76c6cf07f3366fb08decdd7bd6066255179d04c39fbe
for tag in q_name:${IMG1} q_weather:${IMG2}; do
  name=${tag%%:*}
  img=${tag#*:}
  echo "=== RUN $name $img"
  PYTHON="$PY" "$PY" scripts/run_student_mini_native_cpu.py --image-dir "$img" > "/mnt/c/1/course-plan/run/logs/nano-cpu-openq-${name}.out" 2> "/mnt/c/1/course-plan/run/logs/nano-cpu-openq-${name}.err"
  echo "rc=$?"
  tail -6 "/mnt/c/1/course-plan/run/logs/nano-cpu-openq-${name}.out"
  tail -3 "/mnt/c/1/course-plan/run/logs/nano-cpu-openq-${name}.err"
done
echo CPU_OPENQ_DONE
