#!/bin/bash
set -u
python3 - <<'PY'
import json,glob,hashlib,os
# 1) quadrant completions
for q in sorted(glob.glob('/home/h18/course/student-mini-v1-cpu-gpu/physical/gpu/vortex_physical_top_q*/completion.json')):
    c=json.load(open(q)); ma=c.get('macro_audit',{})
    print(os.path.basename(os.path.dirname(q)), 'status',c.get('status'), 'macros',ma.get('macros'),'supply',ma.get('supply_pins_connected'),ma.get('supply_pins_bad'),'sig',ma.get('connected_signal_pins'),'reach',ma.get('pins_reached_by_route'),'noacc',ma.get('pins_without_access'),'unrouted',ma.get('unrouted_pins'),'float',ma.get('floating_output_pins'),'PG',ma.get('power_grid'))
    print('  antenna rounds', [(r.get('round'), r.get('mode'), r.get('antenna_nets_before'), r.get('antenna_nets_after'), r.get('drc_after'), r.get('accepted')) for r in (c.get('antenna_rounds') or [])])
    print('  route_drc_errors', c.get('route_drc_errors'), 'route_metrics', c.get('route_metrics'))
# 2) sha of gz netlists
for f in ['/home/h18/course/student-mini-v1-cpu-gpu/physical/gpu/top/6_final.v.gz']:
    print('sha gz', hashlib.sha256(open(f,'rb').read()).hexdigest(), os.path.getsize(f))
# 3) power records detail for gpu missing top power.json
for plat in ('cpu','gpu'):
    d=json.load(open(f'/mnt/c/1/course-plan/run/dist/signoff_power_check.json'))[plat]
    print(plat, {k:v for k,v in d.items() if not isinstance(v,(list,dict))})
    if isinstance(d.get('records'),list):
        print('  record example keys', list(d['records'][0].keys()))
PY
ls -la /home/h18/course/student-mini-v1-cpu-gpu/physical/gpu/vortex_physical_top_q*/logs/audit.log.gz 2>/dev/null
ls /home/h18/course/student-mini-v1-cpu-gpu/power/gpu | head -5
