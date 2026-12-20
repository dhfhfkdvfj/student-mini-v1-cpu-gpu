#!/bin/bash
# Assemble the 1000-ordinal results for one fault-functional arm using the raw SimX functional reference.
set -u
arm=${1:-base}
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
R=/mnt/c/1/course-plan/run
case "$arm" in
  base) W=$S/build/student-mini/gpu-platform-rtl/206dede404dc431be6fe7a78a57a25213f243a3ae5d9f2895229ffeecc670d2e ;;
  opt)  W=$S/build/student-mini/gpu-platform-rtl/00372bfe366e21855ecf50acfbc3c218676b46b648cacd20e217c95710252351 ;;
  *) echo "bad arm $arm"; exit 2 ;;
esac
cd "$S" || exit 1
python3 grading_tools/run_gpu_platform_rtl.py assemble --work "$W" \
    --vectors "$S/build/student-mini/vectors/vectors.jsonl" \
    --functional-results "$S/build/student-mini/gpu-functional/simx-functional-056d.json" \
    > "$R/logs/fault_${arm}_assemble.out" 2>&1
rc=$?
echo "assemble rc=$rc"
P=$(python3 - "$R/logs/fault_${arm}_assemble.out" <<'EOF'
import sys,re
t=open(sys.argv[1]).read()
m=re.findall(r'"path": "([^"]+)"', t)
print(m[-1] if m else '')
EOF
)
echo "path=[$P]"
if [ -n "$P" ] && [ -f "$P" ]; then
  cp "$P" "$R/gpu-fault-${arm}-results.json"
  echo "copied $P -> $R/gpu-fault-${arm}-results.json"
else
  tail -20 "$R/logs/fault_${arm}_assemble.out"
fi
