#!/usr/bin/env bash
cd /mnt/c/1/course-plan/run || exit 1
date '+%H:%M:%S'
echo "--- first12 log tail"; tail -4 logs/first12_all.out 2>/dev/null
for arm in os o2b; do
  python3 - "$arm" <<'EOF'
import json, sys
arm = sys.argv[1]
for kind in ('nanogpu_rtl12', 'nanogpu_first12'):
    p = f'/mnt/c/1/course-plan/run/logs/{kind}_{arm}.json'
    try:
        d = json.load(open(p))
        rows = [r for r in d.get('rows', []) if r.get('cycles')]
        print(kind, arm, len(rows), 'of', len(d.get('rows', [])))
    except Exception as e:
        print(kind, arm, 'missing')
EOF
done
