#!/bin/bash
for tag in "$@"; do
  f=/mnt/c/1/course-plan/run/logs/nanogpu_img12_${tag}.json
  echo "== $tag =="
  if [ ! -f "$f" ]; then echo "(no json yet)"; continue; fi
  /home/h18/course/student-mini-v1-cpu-gpu/sources/.venv/bin/python - "$f" <<'EOF'
import json,sys
d=json.load(open(sys.argv[1]))
for r in d['rows']:
    print('%2d %-12s tok=%-20s match=%-5s cycles=%-9s instrs=%-8s %5ss' % (
        r['index'], r['question'][:10], str(r['tokens']), r['match_expected'], r['cycles'], r['instrs'], r['seconds']))
print('rows=%d total_cycles=%s' % (len(d['rows']), d.get('total_cycles')))
EOF
done
