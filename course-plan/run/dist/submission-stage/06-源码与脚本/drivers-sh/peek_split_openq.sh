#!/bin/bash
R=/home/h18/course/student-mini-v1-cpu-gpu
echo "== grep split in SPEC/software =="
grep -rn "split" $R/sources/SPEC.json 2>/dev/null | head
grep -rln "split" $R/sources/software $R/sources/scripts 2>/dev/null | head -20
echo "== SPEC excerpt =="
python3 - <<'EOF'
import json
d=json.load(open('/home/h18/course/student-mini-v1-cpu-gpu/sources/SPEC.json'))
print(json.dumps(d, ensure_ascii=False)[:3000])
EOF
echo "== open question doc =="
ls /mnt/c/1/course-plan/run/*根号5* 2>/dev/null
head -80 "/mnt/c/1/course-plan/run/LLM-on-VexRiscv-根号5.md" 2>/dev/null
echo "== native-gpu config names =="
grep -n "NUM_WARPS\|NUM_THREADS\|NUM_CORES\|FPU_TYPE\|XLEN" /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu/a82a2cc09d211ea84a6265eea6dde3776fbc5ab378efb03d8133196762f4025d/vortex-build/config.mk | head
