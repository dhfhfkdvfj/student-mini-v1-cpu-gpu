#!/usr/bin/env bash
W=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu
echo '=== a82a Makefile'
cat -n $W/a82a2cc09d211ea84a6265eea6dde3776fbc5ab378efb03d8133196762f4025d/Makefile
echo '=== 05c0 Makefile tail'
tail -8 $W/05c09927bf5c92fc0f375102d5f37d5a40e9b3a1c6b7a8c09daef0d3f55d0b4d/Makefile 2>/dev/null || ls $W
echo '=== nano12 sessions keys'
python3 - <<'EOF'
import json
d=json.load(open('/mnt/c/1/course-plan/run/wp5-cpu-nano12.json'))
print(type(d), list(d)[:10])
for s in d['sessions'][:2]:
    print({k:(v if not isinstance(v,(list,str)) or len(str(v))<90 else str(v)[:90]) for k,v in s.items()})
print('n=',len(d['sessions']))
EOF
