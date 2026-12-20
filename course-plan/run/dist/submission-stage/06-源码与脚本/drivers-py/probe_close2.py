import json
d = json.load(open('/mnt/c/1/course-plan/run/dist/signoff_close.json'))
for c in ('cpu', 'gpu'):
    p = d['physical'][c]
    print('===', c, list(p.keys()))
    for k in ('status', 'variant', 'route_metrics', 'report_metrics', 'antenna_rounds', 'antenna_first_nets', 'antenna_final_nets', 'antenna_diodes', 'macro_audit', 'macro_pdn_preflight', 'route_drc_errors', 'physical_evidence_complete', 'reason'):
        if k in p:
            print(k, ':', json.dumps(p[k], ensure_ascii=False)[:500])
    print('route52 keys:', list((p.get('route52') or {}).keys())[:20] if isinstance(p.get('route52'), dict) else type(p.get('route52')))
    print('audit_log tail:', json.dumps(p.get('audit_log', ''))[:300] if 'audit_log' in p else '')
    print('audit_pins:', json.dumps(p.get('audit_pins', ''))[:400] if 'audit_pins' in p else '')
print('quadrant count', len(d['quadrants']))
print('power cpu', json.dumps(d['power']['cpu'], ensure_ascii=False)[:700])
print('power gpu', json.dumps(d['power']['gpu'], ensure_ascii=False)[:700])
print('openq', json.dumps(d['gpu_gate_level_openq'], ensure_ascii=False)[:600])
print('openram', json.dumps(d['openram_lib_repro'], ensure_ascii=False)[:600])
