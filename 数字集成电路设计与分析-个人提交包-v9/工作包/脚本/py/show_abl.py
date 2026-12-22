import json, glob
for p in sorted(glob.glob('/mnt/c/1/course-plan/run/logs/gpu_abl_g*.json')):
    d = json.load(open(p))
    ops = d.get('ops', {})
    print(p.split('/')[-1], 'complete', d.get('complete'), 'out', d.get('output_identical'), '/', d.get('outputs_checked'))
    for k in ('p1', 'p2', 'p3', 'all'):
        o = ops.get(k, {})
        print('  ', k, 'n', o.get('n'), 'pct_vs_opt %.2f' % (o.get('pct_vs_opt') or 0),
              'geo_vs_opt %.4f' % (o.get('geo_vs_opt') or 0), 'geo_vs_base %.4f' % (o.get('geo_vs_base') or 0),
              'cycles', o.get('variant_cycles'))
