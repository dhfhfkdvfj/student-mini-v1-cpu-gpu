#!/usr/bin/env bash
echo "== search vortex_sp_32x1024 =="
find /mnt/c/1/student-mini-v1-cpu-gpu /home/h18/course /mnt/d/open-soc-ai-labs-vortex* -iname '*32x1024*' 2>/dev/null | head -20
echo "== search openram dirs =="
ls /mnt/c/1/student-mini-v1-cpu-gpu/sources/build 2>/dev/null | head
echo "== cpu completion metrics =="
python3 - <<'EOF'
import json
for plat in ("cpu", "gpu"):
    d = json.load(open(f"/mnt/c/1/student-mini-v1-cpu-gpu/physical/{plat}/top/completion.json"))
    print("###", plat)
    for k in ("report_metrics", "route_metrics", "reason", "stage_seconds", "antenna_rounds", "route_drc_errors", "make_exit_code"):
        print(k, "=", json.dumps(d.get(k), ensure_ascii=False)[:800])
EOF
