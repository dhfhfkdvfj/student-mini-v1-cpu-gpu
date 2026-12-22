#!/usr/bin/env bash
set -u
B=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini
for d in "$B"/native-image*; do
  echo "== $d"
  ls -la "$d" 2>/dev/null | head -12
done
echo '== local manifest'
python3 - <<'EOF'
import json
p='/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-image-local/manifest.json'
d=json.load(open(p))
print(json.dumps(d, indent=1)[:2500])
EOF
echo '== local sim_rom constant? grep gateware sim.v prompt'
grep -n 'COURSE_NANO_PROMPT_TOKENS\|COURSE_NANO_SESSION' /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/combined-cpu-v2/6203247cf64b47341f28bb5db7b5cbef558bbc5114647fcb632a66d7ca4d76cc/soc/gateware/sim.v | head -5
grep -n 'COURSE_NANO_PROMPT_TOKENS\|COURSE_NANO_SESSION' /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/combined-cpu-v2/6203247cf64b47341f28bb5db7b5cbef558bbc5114647fcb632a66d7ca4d76cc/soc/software/include/generated/*.h 2>/dev/null | head -10
