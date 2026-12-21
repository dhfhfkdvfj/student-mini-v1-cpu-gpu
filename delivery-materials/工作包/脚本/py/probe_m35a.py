import re, json, os
R = '/mnt/c/1/course-plan/run'
for f in ['logs/cpu_trace2_rtl.log','logs/cpu_netlist_pre.log','logs/cpu_netlist_post.log','signoff/report-gaps-20261213/nano-cpu-sqrt5-console.log']:
    p = os.path.join(R, f)
    t = open(p, errors='replace').read()
    toks = re.findall(r'STUDENT_NATIVE_TOKEN step=\d+ token=(\d+)', t)
    comp = re.findall(r'STUDENT_NATIVE_CPU_COMPLETE[^\n]*', t)
    print('==', f, 'len', len(t), 'tokens', len(toks), 'first/last', toks[:2], toks[-2:], 'complete', comp[-2:])
t = open(os.path.join(R, '清单个人-自评-v8.md')).read()
for l in t.split('\n'):
    if any(k in l for k in ['p3=36','p3=40','sqrt5-console','cpu_trace2']):
        print('SELF:', l[:300])
