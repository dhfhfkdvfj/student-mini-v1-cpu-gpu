#!/usr/bin/env bash
set -u
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
B=$S/build/student-mini
echo "=== build/student-mini top";
ls -1 "$B" | head -60
echo "=== gpu dir";
ls -1 "$B/gpu" 2>/dev/null | head -30
echo "=== gpu-platform-rtl works";
for w in "$B"/gpu-platform-rtl/*/; do
  [ -d "$w" ] || continue
  id=$(basename "$w")
  if [ -f "$w/inputs.json" ]; then
    python3 - "$w/inputs.json" "$id" <<'PY'
import json,sys
p,i=sys.argv[1],sys.argv[2]
d=json.load(open(p))
print(i, 'functional=', d.get('functional'), 'boundary=', d.get('boundary'), 'input_directory=', d.get('input_directory'), 'status=', d.get('status'))
PY
  else
    echo "$id (no inputs.json)"; ls -1 "$w" | head -5
  fi
done
echo "=== gpu-opt manifest";
python3 -c "import json;d=json.load(open('$B/gpu-opt/manifest.json'));print({k:d.get(k) for k in ('input_directory','status','source_only')})" 2>&1
echo "=== kernels sha";
sha256sum "$B/gpu-opt/student_mini.cu" 2>/dev/null
find "$B" -maxdepth 3 -name student_mini.cu 2>/dev/null | while read f; do sha256sum "$f"; done
echo "=== gpu activity dirs";
ls -1 "$B/gpu-activity-rtl" 2>/dev/null | head
echo "=== disk";
df -h / /mnt/c | tail -3
