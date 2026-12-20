#!/usr/bin/env bash
cd /mnt/c/1/course-plan/run
python3 - <<'EOF'
import json,glob
for f in ['wp5-cpu-nano12.json','logs/nanogpu12_os.json']:
    try:
        d=json.load(open(f))
        print('==',f, list(d.keys()))
        rows=d.get('rows') or d.get('sessions')
        if rows:
            r=rows[0]
            print(list(r.keys()))
            for k in ('cycles','tokens','elapsed_cycles','total_cycles'):
                if k in r: print(k, r[k])
    except Exception as e:
        print('ERR',f,e)
print(glob.glob('logs/nano12*'))
for f in glob.glob('logs/nano12*'):
    print(f)
EOF
sed -n '100,140p' py/checklist_metrics.py
