import json, glob
R = '/mnt/c/1/course-plan/run'
rtl = json.load(open(R + '/gpu-fault-opt-results.json'))['records']
obs = {int(r['observation']['ordinal']): r['observation'] for r in rtl}
tot = sum(o['cycles'] for o in obs.values())
done = []
for p in glob.glob('/home/h18/sta-tmp/gate-gpu-opt-1000/results/*.json'):
    r = json.load(open(p))
    if r.get('complete'):
        done.append(r)
ratios = [r['cycles'] / obs[r['ordinal']]['cycles'] for r in done if obs[r['ordinal']]['cycles']]
g = sum(r['cycles'] for r in done)
rt = sum(obs[r['ordinal']]['cycles'] for r in done)
print('done', len(done), 'gate', g, 'rtl', rt, 'ratio', round(g / rt, 3), 'total_rtl', tot)
print('est_gate_total_M', round(tot * g / rt / 1e6, 1))
el = [r['elapsed_s'] for r in done]
sp = g / sum(el)
print('elapsed avg', round(sum(el) / len(el), 1), 'max', max(el), 'cyc/s per run', round(sp), 'aggregate', round(sp * 8))
print('wall remaining est h', round((tot * g / rt - g) / (sp * 8) / 3600, 1))
