#!/usr/bin/env bash
set -u
W=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu-rtl/gate-openq
LOCK=/mnt/e/open-soc-ai-labs-temp/persistent-ppa/matrix.lock
echo "== make all gate-openq"
cd "$W" || exit 1
rm -f native_nano
flock "$LOCK" make all > /home/h18/sta-tmp/gate-env/gate-openq-build.log 2>&1
rc=$?
echo "rc=$rc"
tail -5 /home/h18/sta-tmp/gate-env/gate-openq-build.log
ls -l native_nano 2>/dev/null | awk '{print "binary", $5, $9}'
ls -l vortex-build/sw/runtime/librtlsim.so vortex-build/sw/runtime/libvortex-rtlsim.so 2>/dev/null | awk '{print $5, $9}'
