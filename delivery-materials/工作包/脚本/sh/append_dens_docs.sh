#!/bin/bash
cd /mnt/c/1/course-plan/run || exit 1
cat _sec4r.md >> 执行报告.md
cat _sec712.md >> SOC项目方向执行台账.md
python3 - <<'EOF'
for f in ["执行报告.md", "SOC项目方向执行台账.md"]:
    s = open(f, encoding="utf-8").read()
    print(f, len(s), "chars", s.count("met1"), "met1-mentions", s.count("4r.") , "4r")
EOF
rm -f _sec4r.md _sec712.md
