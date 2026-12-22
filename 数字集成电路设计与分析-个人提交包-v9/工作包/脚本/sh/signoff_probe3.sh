#!/bin/bash
set -u
PKG=/home/h18/course/student-mini-v1-cpu-gpu
python3 - <<'PY'
import json,os,glob
PKG='/home/h18/course/student-mini-v1-cpu-gpu'
for plat in ('cpu','gpu'):
    d=json.load(open(f'{PKG}/power/{plat}/completion.json'))
    print('=====',plat)
    print('keys', list(d.keys()))
    print('replay:', json.dumps(d.get('replay'), ensure_ascii=False)[:1200] if d.get('replay') else None)
    print('window:', str(d.get('window'))[:300])
    print('window_instrumentation_cycles', d.get('window_instrumentation_cycles'), 'offset', d.get('window_counter_offset_cycles'))
    prog=d.get('program') or {}
    for k in ('top','nets','elements','flops','macros','instances_simulated','physical_only_cells','max_level','ports'):
        if k in prog: print('program.',k,':',str(prog[k])[:300])
    b=d.get('bindings')
    print('bindings type', type(b).__name__, 'len', len(b) if hasattr(b,'__len__') else '')
    if isinstance(b,dict):
        for k,v in list(b.items())[:4]: print(' binding', k, str(v)[:200])
    else:
        for x in (b or [])[:3]: print(' binding', str(x)[:200])
    recs=d.get('records') or []
    print('records', len(recs), 'first keys', sorted(recs[0].keys())[:60] if recs else None)
    r=recs[0] if recs else {}
    for k in ('case_id','operator','seed','ordinal','begin_cycle','end_cycle','checked_output_cycles','output_mismatches','total_mw','top_mw','rom_banks_mw','blocks_mw','annotated_pins','total_pins','activity_sha256','trace_sha256','netlist_sha256','spef_sha256'):
        if k in r: print(' rec.',k,':',str(r[k])[:300])
    print('summary:', json.dumps(d.get('summary'), ensure_ascii=False)[:900])
    print('macro_power:', str(d.get('macro_power'))[:600])
    print('artifacts:', str(d.get('artifacts'))[:500])
# list sample record dirs / files
for plat in ('cpu','gpu'):
    for name in ('p1-seed01','replay'):
        p=f'{PKG}/power/{plat}/{name}'
        if os.path.exists(p):
            print(plat,name,'dir:', os.listdir(p)[:20] if os.path.isdir(p) else os.path.getsize(p))
            if os.path.isdir(p):
                for f in sorted(os.listdir(p))[:6]:
                    fp=os.path.join(p,f)
                    print('  ',f, os.path.getsize(fp) if os.path.isfile(fp) else 'DIR')
    p=f'{PKG}/power/{plat}/inputs.json'
    d=json.load(open(p))
    print(plat,'inputs keys', list(d.keys())[:30])
    for k in ('status','platform','replay','trace','workloads','records'):
        if k in d: print(' inputs.',k,':',str(d[k])[:400])
PY
echo "=== replay dirs ==="
ls -la $PKG/power/cpu/replay 2>/dev/null | head; ls -la $PKG/power/gpu/replay-top.v.gz 2>/dev/null
echo "=== cpu power sample record contents ==="
ls $PKG/power/cpu/p1-seed01 | head -20
echo "=== gpu power sample record contents ==="
ls $PKG/power/gpu/p1-seed01 | head -20
