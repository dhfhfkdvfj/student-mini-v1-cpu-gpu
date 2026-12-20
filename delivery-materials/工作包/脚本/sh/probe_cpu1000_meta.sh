#!/usr/bin/env bash
set -u
D=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/combined-cpu-v2/6203247cf64b47341f28bb5db7b5cbef558bbc5114647fcb632a66d7ca4d76cc
ls "$D"
echo '== inputs.json'
python3 - "$D/inputs.json" <<'EOF'
import json, sys
d = json.load(open(sys.argv[1]))
print(json.dumps(d, indent=1)[:3000])
EOF
echo '== completion.json keys'
python3 - "$D/completion.json" <<'EOF'
import json, sys
d = json.load(open(sys.argv[1]))
for k in ('status','variant','inputs','bindings','native_image','student_mini_image','software'):
    if k in d:
        print(k, '=', json.dumps(d[k])[:1500])
print('keys', list(d.keys()))
EOF
