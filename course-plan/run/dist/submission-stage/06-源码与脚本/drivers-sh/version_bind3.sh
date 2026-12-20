#!/bin/bash
set -u
PKG=/mnt/c/1/student-mini-v1-cpu-gpu
OUT=/mnt/c/1/course-plan/run/版本绑定原始3.txt
{
echo "== p3_dma_operator_actcache.sv location =="
find /mnt/c/1/course-plan "$PKG" -name 'p3_dma_operator_actcache.sv' 2>/dev/null | head -10
for f in $(find /mnt/c/1/course-plan "$PKG" -name 'p3_dma_operator_actcache.sv' 2>/dev/null | head -3); do ls -l "$f"; sha256sum "$f"; done
echo
echo "== tool binaries =="
sha256sum /opt/ord/bin/openroad /opt/or/bin/sta 2>/dev/null
ls -l /opt/ord/bin/openroad /opt/or/bin/sta 2>/dev/null
echo
echo "== nano model (ptq.npz) =="
PTQ=$(find "$PKG/sources/build" -name 'ptq.npz' 2>/dev/null | head -1)
echo "path=$PTQ"
[ -n "$PTQ" ] && { ls -l "$PTQ"; sha256sum "$PTQ"; }
echo "-- model-card head --"
python3 - <<'PY'
import json
p='/mnt/c/1/student-mini-v1-cpu-gpu/data/nano/model-card.json'
d=json.load(open(p))
print('keys:', list(d)[:20])
for k in ('model','model_card','name','version','quantization','weights','hash','sha256','parameters','architecture'):
    if k in d: print(k, '=', json.dumps(d[k])[:400])
PY
echo "-- sessions summary --"
python3 - <<'PY'
import json
p='/mnt/c/1/student-mini-v1-cpu-gpu/data/nano/sessions.json'
d=json.load(open(p))
print(type(d), (list(d)[:10] if isinstance(d,dict) else len(d)))
print(json.dumps(d, ensure_ascii=False)[:800])
PY
} > "$OUT" 2>&1
echo WROTE $OUT; wc -l $OUT
