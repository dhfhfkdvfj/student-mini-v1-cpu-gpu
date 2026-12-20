#!/bin/bash
R=/mnt/c/1/course-plan/run
echo "== vcd 文件 =="
find /mnt/c/1/course-plan /home/h18/course/student-mini-v1-cpu-gpu -maxdepth 6 -name '*.vcd' -printf '%s %p\n' 2>/dev/null | head -10
echo "== nano 日志里的 token/时间戳 =="
grep -a -E 'token|elapsed|cycles' "$R/logs/nano-cpu-sqrt5.log" 2>/dev/null | head -12 | cut -c1-140
echo "== nano 日志大小 =="
ls -l "$R/logs/nano-cpu-sqrt5.log" 2>/dev/null
echo "== 是否有 per-token 时间数据 =="
grep -a -c 'STUDENT_NATIVE' "$R/logs/nano-cpu-sqrt5.log" 2>/dev/null
echo "== GPU/vortex 工具 =="
ls /mnt/d/open-soc-ai-labs-vortex-tools 2>/dev/null | head -5
echo "== gpu json keys =="
python3 - <<'EOF'
import json,glob
for p in ["/mnt/c/1/course-plan/run/gpu-results.json","/mnt/c/1/course-plan/run/wp5-gpu-summary.json"]:
    try:
        d=json.load(open(p))
        print(p, list(d)[:15] if isinstance(d,dict) else type(d))
    except Exception as e:
        print(p,"ERR",e)
EOF
