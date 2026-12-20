#!/usr/bin/env bash
set -u
G=/home/h18/sta-tmp/gate-env
echo "== G log files"; ls -l "$G"/*.log 2>/dev/null | awk '{print $5, $9}'
D=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gate-rtl-w1/vortex-build/sw/runtime/librtlsim.so.obj_dir
echo "== verilated objs in objdir"; ls "$D"/verilated*.o 2>/dev/null
echo "== .mk link line"; grep -n 'librtlsim.so' "$D/Vrtlsim_shim.mk" | head
grep -n 'LDLIBS\|VM_USER_LIBS\|LIBS' "$D/Vrtlsim_shim.mk" | head -20
echo "== last gate build log tail"
ls -t "$G"/*build*.log 2>/dev/null | head -3
for f in $(ls -t "$G"/*.log 2>/dev/null | head -3); do echo "-- $f"; tail -5 "$f" | cut -c1-200; done
