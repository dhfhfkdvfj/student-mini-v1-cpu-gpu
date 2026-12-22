#!/bin/bash
set -u
PKG=/home/h18/course/student-mini-v1-cpu-gpu
cd /mnt/c/1/course-plan/run
python3 - <<'PY'
import json,re,os
PKG='/home/h18/course/student-mini-v1-cpu-gpu'
for plat in ('cpu','gpu'):
    p=f'{PKG}/power/{plat}/completion.json'
    d=json.load(open(p))
    print('=====',plat,'power completion keys:',list(d.keys()))
    for k in ('status','reason','boundary','corner','frequencies_hz','formal_baseline','physical_evidence_complete'):
        v=d.get(k)
        print(k,':', (str(v)[:500]))
    rp=d.get('replay')
    print('replay:', json.dumps(rp, ensure_ascii=False)[:900] if rp else None)
    print('program keys:', list((d.get('program') or {}).keys()))
    prog=d.get('program') or {}
    for k in ('top','hierarchy','nets','elements','flops','macros','instances','models','replay_port_order','flattened_sources'):
        if k in prog: print('program.',k,':',str(prog[k])[:400])
    print('macro_power:', str(d.get('macro_power'))[:700])
    print('bindings count:', len(d.get('bindings') or []))
    if d.get('bindings'): print('bindings[0]:', json.dumps(d['bindings'][0], ensure_ascii=False)[:400])
    recs=d.get('records') or []
    print('records:',len(recs),'first keys:',list(recs[0].keys()) if recs else None)
    # sum counters
    s=0; mism=0
    for r in recs:
        s+=int(r.get('checked_output_cycles') or 0); mism+=int(r.get('output_mismatches') or 0)
    print('sum checked_output_cycles',s,'sum mismatches',mism)
    print('summary:', json.dumps(d.get('summary'), ensure_ascii=False)[:600])
PY
echo "=== guide DRC/DRV/G3/G4/G12/G14 lines ==="
grep -n "DRV\|max_slew\|max_cap\|引脚兼容\|门级等价\|G13\|G14\|G9\|G12\|G3 " SOC-双芯片签核推进指南-2026-12-11.md | head -40
sed -n '415,436p' SOC-双芯片签核推进指南-2026-12-11.md
echo "=== pinmap-like files in package ==="
find $PKG/physical $PKG/power -maxdepth 4 \( -iname '*pin*' -o -iname '*baseline*' -o -iname '*map*' \) 2>/dev/null | head -30
ls $PKG/power/cpu $PKG/power/gpu
echo "=== q3 audit ==="
python3 - <<'PY'
import json
PKG='/home/h18/course/student-mini-v1-cpu-gpu'
for q in range(4):
    p=f'{PKG}/physical/gpu/vortex_physical_top_q{q}/completion.json'
    d=json.load(open(p)); ma=d.get('macro_audit') or {}; rm=d.get('route_metrics') or {}
    print('q',q,'macros',ma.get('macros'),'supply',ma.get('supply_pins_connected'),ma.get('supply_pins_bad'),'signals',ma.get('connected_signal_pins'),'reached',ma.get('pins_reached_by_route'),'floating',ma.get('floating_output_pins'),'unrouted',ma.get('unrouted_pins'),'drc',d.get('route_drc_errors'),'ant',rm.get('antenna_nets'),rm.get('antenna_pins'), 'drc_rounds', len(d.get('antenna_rounds') or []))
PY
