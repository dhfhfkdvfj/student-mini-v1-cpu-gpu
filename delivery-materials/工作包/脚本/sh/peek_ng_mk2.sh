#!/usr/bin/env bash
W=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu/e8e8fbc02cde8d43f7b4f8e77662abf7dc4f53955e2041720a98dd877dbcbbcc
echo "=== Makefile"
cat -n $W/Makefile
echo "=== manifest"
cat $W/manifest.json 2>/dev/null | head -40
echo "=== sessions images"
python3 - <<'EOF'
import json
d=json.load(open('/mnt/c/1/course-plan/run/wp5-cpu-nano12.json'))
print(list(d.keys())[:10])
for s in d.get('sessions',[]):
    print(s.get('index'), s.get('question'), s.get('image'), '|', s.get('expected_tokens'), s.get('tokens'), s.get('total_cycles'))
EOF
