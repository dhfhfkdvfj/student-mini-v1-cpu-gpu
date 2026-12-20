#!/bin/bash
B=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-image
for img in 5f644083e892127a 07078e009d39c65a 52b97ec9fe1e6df2; do
  d=$(ls -d $B/${img}* 2>/dev/null | head -1)
  [ -z "$d" ] && { echo "$img missing"; continue; }
  echo "== $d =="
  ls -l "$d/image.bin" | awk '{print "size="$5}'
  /home/h18/course/student-mini-v1-cpu-gpu/sources/.venv/bin/python -c "
import json,sys
m=json.load(open('$d/manifest.json'))
print('question=',m.get('question'),'prompt=',m.get('prompt_tokens'),'size=',m.get('size_bytes'))"
done
