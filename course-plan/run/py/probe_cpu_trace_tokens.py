import re, pathlib
base = pathlib.Path('/mnt/c/1/course-plan/run/logs')
files = ['cpu_trace2_rtl.log','cpuonly-os.log','cpuonly-o2.log','cpuonly-o2b.log','cpuonly-opt-src.log']
for name in files:
    p = base / name
    if not p.exists():
        print(name, 'missing'); continue
    txt = p.read_text(errors='ignore')
    lines = txt.splitlines()
    cpu = [l for l in lines if 'STUDENT_CPU ' in l]
    print('==', name, 'size', p.stat().st_size, 'CPU lines', len(cpu))
    if cpu:
        print('sample:', cpu[0][:160])
        cyc = [int(m.group(1)) for l in cpu if (m := re.search(r'cycles=0:(\d+)', l))]
        print('cycles n=', len(cyc), 'sum=', sum(cyc))
        st = {}
        for l in cpu:
            m = re.search(r'status=(-?\d+)', l)
            if m: st[m.group(1)] = st.get(m.group(1), 0) + 1
        print('status', st)
    tok = [int(m.group(1)) for l in lines if (m := re.search(r'STUDENT_NATIVE_TOKEN step=\d+ token=(\d+)', l))]
    print('nano_tokens', tok)
    for pat in ['STUDENT_NATIVE_CPU_BEGIN', 'STUDENT_NATIVE_CPU_COMPLETE']:
        for l in lines:
            if pat in l:
                print(l[:160].strip())
