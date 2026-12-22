#!/bin/bash
W=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu/a82a2cc09d211ea84a6265eea6dde3776fbc5ab378efb03d8133196762f4025d
echo "== files =="
ls -lt "$W" | head -12
echo "== newest under work =="
find "$W" -type f -newermt '-6 minutes' 2>/dev/null | head -12
echo "== logs in work =="
find "$W" -maxdepth 2 -name "*.log" 2>/dev/null | head -10
echo "== image binding =="
python3 -c "import json;m=json.load(open('$W/manifest.json'));print(m.get('image_directory'));print(m.get('status'))" 2>/dev/null
