#!/bin/bash
# Inspect CPU-only 1000-record logs: ordinals, status, per-op total cycles.
set -u
OUT=/mnt/c/1/course-plan/run/logs
for f in "$OUT"/cpuonly-*.log; do
  [ -f "$f" ] || continue
  echo "== $f"
  echo "  ordinals=$(grep -c 'STUDENT_CPU ordinal' "$f")"
  grep -o 'status=[0-9]*' "$f" | sort | uniq -c | head -8
  python3 - "$f" <<'PY'
import re, sys, collections
f=sys.argv[1]
tot=collections.defaultdict(int); cnt=collections.defaultdict(int)
for line in open(f, errors='ignore'):
    m=re.search(r'ordinal=(\d+) status=(\d+) cycles=(\d+):(\d+)', line)
    if not m: continue
    ordinal=int(m.group(1)); cyc=int(m.group(3))<<32|int(m.group(4))
    op=ordinal//1000 if ordinal<3000 else 2
    tot[op]+=cyc; cnt[op]+=1
for k in sorted(tot): print('   op%d n=%d cycles=%d' % (k, cnt[k], tot[k]))
print('   TOTAL', sum(tot.values()))
PY
done
