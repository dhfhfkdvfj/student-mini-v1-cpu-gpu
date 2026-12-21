#!/usr/bin/env bash
cd /mnt/c/1/course-plan/run
echo "=== v9 hash context"
sed -n '145,175p' py/checklist_metrics_v9.py
echo "=== doc_v9 R usages"
grep -n 'R *+\|R +\|\bR\b' py/doc_v9.py | head -80
echo "=== doc_openq R usages"
grep -n 'R *+\|R +' py/doc_openq.py | head -60
echo "=== build_signoff ROOT/PHYS/RUN usages"
grep -n '^ROOT\|^PHYS\|^RUN\|^OUT\|ROOT +\|RUN +\|PHYS +\|os.path.join(ROOT\|os.path.join(RUN' py/build_signoff.py | head -60
echo "=== build_report ROOT/RUN usages"
grep -n '^ROOT\|^RUN\|^OUT\|/mnt/c/1/course-plan\|RUN +\|ROOT +\|os.path.join(RUN\|os.path.join(ROOT' py/build_report.py | head -80
echo "=== checklist_metrics R usages"
grep -n '\bR\b' py/checklist_metrics.py | head -80
