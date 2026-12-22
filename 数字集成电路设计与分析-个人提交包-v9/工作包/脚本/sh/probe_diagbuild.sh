set -e
W=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini
echo "== gate-diag1 links"
ls -l $W/native-gpu-rtl/gate-diag1/ | head -20
ls -l $W/native-gpu-rtl/gate-diag1/vortex-build 2>/dev/null || true
echo "== diag build dirs"
ls $W/gate-rtl-diag/vortex-build/sw/runtime/ 2>/dev/null | head -20
echo "== librtlsim.so dir"
ls -d $W/gate-rtl-diag/vortex-build/sw/runtime/*librtlsim* 2>/dev/null
ls $W/gate-rtl-diag/vortex-build/sw/runtime/librtlsim.so.obj_dir 2>/dev/null | head -20 || true
echo "== build cmd from log"
grep -m1 -n "processor.cpp" /home/h18/sta-tmp/gate-env/build-gate-diag.log 2>/dev/null | cut -c1-400 || true
echo "== proc run"
ps -eo pid,etime,pcpu,args | grep native_nano | grep -v grep || true
