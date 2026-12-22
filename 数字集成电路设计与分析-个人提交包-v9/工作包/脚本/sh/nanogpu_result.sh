#!/bin/bash
W=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu/66958db3f4b6eb6cf968ea2f123d68651ea25c671bdffb2d343f59d58374ff1e/simx-0a00724321d17c94176c1ffdaa7dcc7423c2d064f74e5ebf71d0acbb1a415de6
python3 - "$W/completion.json" <<'PY'
import json, sys
d = json.load(open(sys.argv[1]))
print("top keys:", sorted(d.keys()))
for k in ("status", "complete", "tokens", "generated_tokens", "cycles", "stats", "execution"):
    if k in d:
        v = d[k]
        print(k, "=", v if not isinstance(v, (list, dict)) else (str(v)[:300]))
s = json.dumps(d)
for probe in ("STUDENT_NATIVE", "token", "cycles", "COMPLETE"):
    i = s.find(probe)
    print(probe, "at", i, s[max(0,i-120):i+200].replace("\\n"," ") if i >= 0 else "")
PY
echo "== execute.log tail =="
grep -a -n "STUDENT\|cycles\|token" "$W/execute.log" | tail -20
