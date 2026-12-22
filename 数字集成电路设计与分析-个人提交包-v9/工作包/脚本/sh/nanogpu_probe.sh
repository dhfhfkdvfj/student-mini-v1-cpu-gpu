#!/bin/bash
echo "== /mnt/e =="; ls /mnt/e 2>/dev/null | head -3 || echo "NO /mnt/e"
echo "== lock dir =="
ls -ld /mnt/e/open-soc-ai-labs-temp/persistent-ppa 2>/dev/null || echo "lock dir missing"
echo "== image dirs =="
ls -d /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-image/* 2>/dev/null | head -3
echo "== one manifest =="
P=$(ls /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-image/*/manifest.json 2>/dev/null | head -1)
echo "$P"
python3 - "$P" <<'PY'
import json, sys
d = json.load(open(sys.argv[1]))
print("keys:", sorted(d.keys()))
print("contains_expected_tokens:", d.get("contains_expected_tokens"))
print("segments:", len(d.get("segments", {})))
print("has scale_index:", "scale_index" in d)
print("size_bytes:", d.get("size_bytes"))
PY
