#!/usr/bin/env bash
set -u
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
for W in gate-rtl-w1nt gate-rtl-w1; do
  D=$S/build/student-mini/$W
  echo "=== $W"
  ls -la $D | head -40
  echo "-- run-command.sh"
  cat $D/run-command.sh 2>/dev/null | head -20
  echo "-- librtlsim"
  ls -la $D/rtlsim 2>/dev/null | head
  find $D -maxdepth 3 -name 'librtlsim.so' -o -maxdepth 3 -name 'student_mini' 2>/dev/null | head
  echo "-- gate-src"
  ls -la $D/gate-src 2>/dev/null | head -20
  echo "-- build artifacts keys"
  python3 - <<EOF
import json
j=json.load(open('$D/build.json'))
print({k:str(v)[:150] for k,v in j.get('artifacts',{}).items()})
EOF
done