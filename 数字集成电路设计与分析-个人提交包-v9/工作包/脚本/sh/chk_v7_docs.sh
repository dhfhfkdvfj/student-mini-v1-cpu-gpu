#!/usr/bin/env bash
R=/mnt/c/1/course-plan/run
echo "== files"
ls -la $R/清单个人-自评-v6.md $R/GPU门级仿真-开放问题.md $R/logs/nanogpu_openq_gate.json $R/logs/nanogpu_openq_gate.log 2>/dev/null
echo "== v6 head/tail"
head -4 $R/清单个人-自评-v6.md
grep -n '合计' $R/清单个人-自评-v6.md | head -2
grep -n '90.2' $R/清单个人-自评-v6.md | head -3
echo "== ladder"
python3 - <<'PY'
import json
L=json.load(open('/mnt/c/1/course-plan/run/dist/checklist_ladder.json'))
print('self_score', L.get('self_score'))
for lv in L['levels']:
    if lv['id'] in ('L4','L10'): print(lv['id'], lv.get('done'), '|', lv.get('note'))
PY
echo "== report"
grep -o 'v6 终稿[^<]*' $R/report/report.html | head -2
grep -o '90\.2 / 100' $R/report/report.html | head -1
grep -c 'A3.5' $R/report/report.html
grep -o '67,69,84,97,90,56,71,51,82,8,4' $R/report/report.html | head -2
echo "== docs"
grep -c '§4bb' $R/执行报告.md
grep -c '## 7.52' $R/SOC项目方向执行台账.md
grep -c '门级仿真打通' $R/进度看板.md
grep -n '清单自评 v6\|GPU 门级仿真（A3.5' $R/README.md | cut -c1-160
echo "== zip"
ls -la $R/dist/submission-final.zip* 2>/dev/null | head -3
unzip -l $R/dist/submission-final.zip | grep -c '清单个人-自评-v6.md\|nanogpu_openq_gate.log\|GPU门级仿真-开放问题.md'
unzip -l $R/dist/submission-final.zip | tail -2
echo "== pdf"
ls -la $R/dist/report.pdf $R/dist/evidence-index.pdf $R/dist/negative-results.pdf
echo "== manifest"
ls -la $R/release/manifest-*.json | tail -2
