import json
p='/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-macro-boundary/e2d3ee662a3315f360a078765af4b12671b4ff834fa0e3eb3064de690705aa7f/completion.json'
d=json.load(open(p))
print('reason', d.get('reason'))
print('physical_evidence_complete', d.get('physical_evidence_complete'))
print('simulation_asic_equivalence', d.get('simulation_asic_equivalence'))
print('logical_shapes', json.dumps(d.get('logical_shapes'))[:400])
arts=d.get('artifacts',{})
for k,v in list(arts.items())[:12]:
    print('ART', k, v if isinstance(v,str) else list(v) if isinstance(v,dict) else v)
print('placements sample', json.dumps(d.get('placements'))[:300])
print('status', d.get('status'), 'boundary_complete', d.get('boundary_complete'))
