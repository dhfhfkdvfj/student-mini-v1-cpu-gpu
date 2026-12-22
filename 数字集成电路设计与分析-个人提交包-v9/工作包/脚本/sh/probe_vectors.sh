#!/usr/bin/env bash
set -eu
python3 - <<'PY'
import json, pathlib, collections
path = pathlib.Path('/mnt/c/1/course-plan/run/wp3-p3/vectors.jsonl')
lines = [l for l in path.read_text().splitlines() if l.strip()]
print('lines:', len(lines))
first = json.loads(lines[0])
print('keys:', sorted(first.keys()))
print('operator values:', collections.Counter(json.loads(l).get('operator') for l in lines))
print('sample:', {k: (v if not isinstance(v, (list, str)) or len(str(v)) < 60 else str(v)[:60]) for k, v in first.items()})
PY
