import json
d = json.load(open('/mnt/c/1/course-plan/run/dist/signoff_close.json'))
for c in ('cpu', 'gpu'):
    p = d['physical'][c]
    print(c, 'diode_total', p.get('antenna_diodes_inserted_total'), 'zero_rounds', p.get('antenna_rounds_with_drc_after_zero'), 'nrounds', len(p.get('antenna_rounds') or []))
    print(c, 'route52', json.dumps(p.get('route52'), ensure_ascii=False)[:300])
    print(c, 'audit_log tail', json.dumps(p.get('audit_log'), ensure_ascii=False)[-350:])
    print(c, 'audit_pins_tail', json.dumps(p.get('audit_pins_log_tail'), ensure_ascii=False)[-300:])
print('power check extra:', d['power_check']['cpu'].get('replay'))
print('pc gpu replay:', d['power_check']['gpu'].get('replay'))
print('gds_lvs?', 'gds_lvs' in d)
print('openram dp', json.dumps(d['openram_lib_repro'].get('macros', {}).get('vortex_dp_80x64_w4'), ensure_ascii=False)[:400])
print('openq keys', list(d['gpu_gate_level_openq'].keys()))
