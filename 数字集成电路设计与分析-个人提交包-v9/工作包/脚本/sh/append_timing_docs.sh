#!/bin/bash
set -u
cd /mnt/c/1/course-plan/run || exit 1
cat _sec4r_timing.md >> 执行报告.md
rm -f _sec4r_timing.md
bash /mnt/c/1/course-plan/run/sh/patch_board_dens.sh
echo "== docs =="
python3 - <<'EOF'
for f in ["执行报告.md", "进度看板.md", "SOC项目方向执行台账.md"]:
    s = open(f, encoding="utf-8").read()
    print(f, len(s), "chars")
EOF
