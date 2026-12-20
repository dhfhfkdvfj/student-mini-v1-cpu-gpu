#!/usr/bin/env bash
set -u
R=/mnt/c/1/course-plan/run
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
G=$S/build/student-mini
echo "== faultopt files"
ls -la $R/abl/faultopt
echo "== diff faultopt vs gpu-opt Makefile"
diff $R/abl/faultopt/Makefile $G/gpu-opt/Makefile | head -40
echo "== diff cu"
cmp -s $R/abl/faultopt/student_mini.cu $G/gpu-opt/student_mini.cu && echo same-cu || echo diff-cu
echo "== host include in Makefile faultopt"
grep -n "student_mini_host" $R/abl/faultopt/Makefile $R/abl/faultbase/Makefile $G/gpu-opt/Makefile 2>/dev/null | head
echo "== binary sha"
sha256sum $G/gpu-platform-rtl/045ca93435583a1303606e7c3560ad8c5a227fdb43e70d55b439e9c681a95650/student_mini $G/gpu-platform-rtl/00372bfe366e21855ecf50acfbc3c218676b46b648cacd20e217c95710252351/student_mini $G/gpu-platform-rtl/206dede404dc431be6fe7a78a57a25213f243a3ae5d9f2895229ffeecc670d2e/student_mini $G/gpu-platform-rtl/fdcd8f689ff70f32362bddb887b587d7ef8921b2c508faab73905d29743533db/student_mini
echo "== golden expected ordinal 290"
python3 - <<'EOF'
import json
for line in open('/home/h18/course/student-mini-v1-cpu-gpu/data/records/gpu.jsonl'):
    r=json.loads(line)
    if r['ordinal']==290:
        print(json.dumps(r)[:600])
    if r['ordinal']>292: break
EOF
echo "== gate top head"
head -60 $G/gate-rtl-w1nt/gate-src/gpu_top.v
echo "== module names in gate gpu_top"
grep -n "^module " $G/gate-rtl-w1nt/gate-src/gpu_top.v | head
echo "== fault adapters in VL_FLAGS of w1nt"
sed -n '225,245p' $G/gate-rtl-w1nt/source/sim/rtlsim/Makefile