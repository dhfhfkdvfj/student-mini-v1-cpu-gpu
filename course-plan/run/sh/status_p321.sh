set -e
cd /mnt/c/1/course-plan
echo "== release dir"
ls -lt run/release | head -8
echo "== latest manifest"
ls -t run/release/manifest-*.json | head -1
echo "== dist"
ls -l run/dist/report.pdf run/dist/submission-final.zip run/dist/submission-final.zip.sha256 run/dist/release.json run/dist/checklist_ladder.json 2>/dev/null
echo "== evidence index count"
python3 - <<'PY'
import json
try:
    d=json.load(open('/mnt/c/1/course-plan/run/dist/evidence-index.json'))
    print(type(d), list(d)[:10] if isinstance(d,dict) else len(d))
except Exception as e:
    print('ERR',e)
PY
echo "== score"
python3 run/py/score_project.py 2>/dev/null | tail -20 || true
echo "== gate daemon/log state"
date -u
ps -eo pid,etime,pcpu,pmem,args | grep -E "native_nano|run-rtlsim|rtlsim" | grep -v grep | head -10 || true
echo "== key logs"
ls -l /home/h18/sta-tmp/gate-env/gate-openq-nt-run.log /home/h18/sta-tmp/gate-env/gate-diag4-run.log 2>/dev/null || true
tail -c 600 /home/h18/sta-tmp/gate-env/gate-openq-nt-run.log 2>/dev/null || true
