#!/bin/bash
set -u
C=/mnt/c/1/course-plan/run
python3 - <<'PY'
import json,os
base='/mnt/c/1/course-plan/run'
for f in ['dist/signoff_power_check.json','dist/signoff_struct.json','dist/openram_lib_repro.json','dist/gds_lvs.json','dist/sta_two_engines.json','logs/nanogpu_openq_gate.json','dist/gpu_fullchip_sta.json']:
    p=os.path.join(base,f)
    print('==',f, os.path.exists(p), os.path.getsize(p) if os.path.exists(p) else 0)
    if os.path.exists(p):
        d=json.load(open(p))
        if isinstance(d,dict):
            for k,v in d.items():
                s=json.dumps(v,ensure_ascii=False)
                print('  ',k,':',s[:240])
PY
cat /mnt/c/1/course-plan/run/logs/verify_clean_pkg.log 2>/dev/null | tail -40
