import json, os
def load(p):
    with open(p, encoding='utf-8') as f: return json.load(f)
for name in ['baseline-results.json','candidate-results.json','gpu-results.json','gpu-results-r2.json','wp5-cpu-nano12-os.json','wp5-cpu-nano12-o2b.json','logs/cpu1000_final.json','logs/cpu1000_score.json','logs/gpu_opt_compare.json','logs/nanogpu12_os.json','logs/nanogpu12_o2b.json','logs/nanogpu_cmp_os_o2b.json','logs/ablation_ladder.json','logs/quant_model.json','logs/l6_coldstart.json','_report_D.json']:
    try:
        d = load(name)
    except Exception as e:
        print(name, 'ERR', e); continue
    if isinstance(d, dict):
        ks = list(d.keys())[:25]
        print('==', name, os.path.getsize(name), 'keys=', ks)
        for k in ('platform','platforms','n_records','records','arms','arm','tag','total_cycles','records_n','mismatch','passed','summary','rows'):
            if k in d:
                v = d[k]
                print('   ', k, type(v).__name__, (len(v) if hasattr(v,'__len__') else v))
    elif isinstance(d, list):
        print('==', name, os.path.getsize(name), 'list len', len(d), 'first keys', list(d[0].keys())[:20] if d and isinstance(d[0], dict) else '')
