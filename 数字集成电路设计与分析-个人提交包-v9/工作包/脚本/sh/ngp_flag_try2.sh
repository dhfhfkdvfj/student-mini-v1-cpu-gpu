#!/bin/bash
set -u
SRC=/home/h18/course/student-mini-v1-cpu-gpu/sources
W=$SRC/build/student-mini/native-gpu/a82a2cc09d211ea84a6265eea6dde3776fbc5ab378efb03d8133196762f4025d
LOCK=/mnt/e/open-soc-ai-labs-temp/persistent-ppa/matrix.lock
L=/mnt/c/1/course-plan/run/logs
IMG=$(grep -o '"image_directory": "[^"]*"' "$W/manifest.json" | sed 's/.*: "//;s/"$//')
try () {
  local tag=$1 flags=$2
  python3 - "$W/Makefile" "$flags" <<'EOF'
import sys
p, flags = sys.argv[1], sys.argv[2]
import re
s = open(p).read()
s = re.sub(r'\n# ARM_FLAGS\nVX_CFLAGS \+= .*\n', '\n', s)
s += '\n# ARM_FLAGS\nVX_CFLAGS += ' + flags + '\n'
open(p, 'w').write(s)
EOF
  rm -f "$W/native_nano"
  rm -rf /home/h18/.cache/chipStar/* /home/h18/.cache/pocl/* 2>/dev/null || true
  flock "$LOCK" make -C "$W" all > $L/ngp_flag_${tag}_build.log 2>&1 || { echo "$tag BUILD FAIL"; tail -5 $L/ngp_flag_${tag}_build.log; return; }
  flock "$LOCK" make -C "$W" run-simx OPTS="$IMG/image.bin" > $L/ngp_flag_${tag}_run.log 2>&1
  echo "== $tag : $flags"
  grep -ao "STUDENT_NATIVE_TOKEN step=[0-9]* token=[0-9]*" $L/ngp_flag_${tag}_run.log | head -2
  grep -a "GPU_COMPLETE\|PERF: instrs" $L/ngp_flag_${tag}_run.log
}
try o3u "-O3 -finline-functions -funroll-loops -fpeel-loops"
try o2lto "-O2 -finline-functions -funroll-loops -fpeel-loops -flto"
