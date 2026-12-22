#!/bin/bash
set -u
cd /home/h18/course/student-mini-v1-cpu-gpu/sources
R=grading/evidence/student-mini-v1/results/bf0e50be663c7f4a817375ed7fe8585bc289358ad3856f52b0a9432951bfe024/results.json
cp "$R" /mnt/c/1/course-plan/run/baseline-results-rerun.json
python3 /mnt/c/1/course-plan/run/py/compare_records.py "$R" "baseline-rerun vs frozen" /mnt/c/1/course-plan/run/wp2-fresh-baseline-2.json 2>&1 | tail -14
python3 - "$R" <<'PY'
import json,sys
new=json.load(open(sys.argv[1]))["records"]
old=json.load(open("/mnt/c/1/course-plan/run/baseline-results.json"))["records"]
o={r["observation"]["ordinal"]:r["observation"] for r in old}
bad=0
for r in new:
    a=r["observation"];b=o[a["ordinal"]]
    for f in ("status","bits","selected","cycles","instructions","ibus_bytes","dbus_bytes","dma_bytes"):
        if a.get(f)!=b.get(f): bad+=1; print("DIFF",a["ordinal"],f,b.get(f),a.get(f)); break
print("rerun-vs-old diffs:",bad,"/",len(new))
PY