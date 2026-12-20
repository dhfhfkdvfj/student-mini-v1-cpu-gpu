#!/usr/bin/env bash
set -u
W=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu-rtl/openq1
IMG=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-image/22d75cbfe70c0611fc73d43e06464313b399bdbe7151647d45863c3a8331ec4e/image.bin
G=/home/h18/sta-tmp/gate-env
cd "$W" || exit 1
make -n run-rtlsim OPTS="$IMG" > "$G/rtl-dry.txt" 2>&1
echo "== dry tail"
tail -c 300 "$G/rtl-dry.txt"; echo
grep -m1 'VORTEX_DRIVER=rtlsim ./native_nano' "$G/rtl-dry.txt" > "$G/rtl-diag-cmd.sh"
wc -c "$G/rtl-diag-cmd.sh"
chmod +x "$G/rtl-diag-cmd.sh"
date -u +%H:%M:%S > "$G/rtl-diag-run.start"
timeout 45 bash "$G/rtl-diag-cmd.sh" > "$G/rtl-diag-run.log" 2>&1
echo "RTLDIAG_RC=$? $(date -u +%H:%M:%S)"
echo "== diag lines"
grep -aE 'RTLDIAG' "$G/rtl-diag-run.log" | head -70
echo "== tokens"
grep -aE 'STUDENT_NATIVE_TOKEN|PERF:|STUDENT_NATIVE_GPU_COMPLETE' "$G/rtl-diag-run.log" | head -20
