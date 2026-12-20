set -e
cd /mnt/c/1/course-plan/run
echo "== gate json"
python3 - <<'PY'
import json
d=json.load(open('logs/nanogpu_openq_gate.json'))
for k in ('question','tokens','expected_cpu','match_rtl','complete','instrs','cycles','seconds','rc'):
    print(k, '=', d.get(k))
print('log_sha256', d.get('log_sha256'))
PY
echo "== self v6 head"
head -6 清单个人-自评-v6.md
echo "== report has 90.2"
grep -c "90\.2" report/report.html
echo "== score"
python3 py/score_project.py | tail -3
echo "== artifacts"
ls -l dist/report.pdf dist/evidence-index.pdf dist/submission-final.zip dist/submission-final.zip.sha256 | awk '{print $5, $9}'
echo "== release manifest"
ls -t release/manifest-*.json | head -2
python3 - <<'PY'
import json
d=json.load(open('dist/release.json'))
print('decision', d.get('release_decision'))
for g in d.get('gates', []):
    print(g.get('id'), g.get('status'), g.get('name'))
PY
echo "== manifest latest"
M=$(ls -t release/manifest-*.json | head -1)
python3 - "$M" <<'PY'
import json,sys
d=json.load(open(sys.argv[1]))
print('files', d.get('file_count') or d.get('count'), 'fingerprint', d.get('fingerprint') or d.get('manifest_fingerprint'))
PY
