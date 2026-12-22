#!/usr/bin/env bash
python3 - <<'PY'
import json
d = json.load(open('/mnt/c/1/course-plan/run/nano-noaccel.json', encoding='utf-8'))
print(d['text'])
print(d['delta'])
print(d['no_accelerator']['cycles'], d['no_accelerator']['instructions'])
PY
