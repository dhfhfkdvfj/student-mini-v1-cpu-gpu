#!/bin/bash
# Prepare one nano session for the GPU path using the course venv.
set -u
C=/home/h18/course/student-mini-v1-cpu-gpu/sources
Q=${1:?image dir}
cd "$C"
PY=$C/.venv/bin/python
"$PY" - "$Q" <<'PY'
import json, sys, pathlib
d = json.load(open(pathlib.Path(sys.argv[1]) / 'manifest.json'))
print('question:', d['question'][:60], '| prompt_tokens:', d['prompt_tokens'])
PY
"$PY" scripts/prepare_student_mini_native_gpu.py --image-dir "$Q" 2>&1 | tail -6
