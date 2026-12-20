import glob, os, re, json

W = sorted(glob.glob('/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/*'),
           key=os.path.getmtime)[-1]
pats = ['VX_CFG_MEM_ADDR_WIDTH', 'VX_MEM_ADDR_WIDTH']
for root, dirs, files in os.walk(os.path.join(W, 'vortex-build')):
    if root.count(os.sep) - W.count(os.sep) > 4:
        dirs[:] = []
        continue
    for f in files:
        if f.endswith(('.h', '.mk', '.sv', '.toml')):
            p = os.path.join(root, f)
            try:
                txt = open(p, errors='replace').read()
            except Exception:
                continue
            for pat in pats:
                for m in re.finditer(pat + r'.{0,40}', txt):
                    print(os.path.relpath(p, W), '|', m.group(0).replace('\n', ' ')[:80])
                    break
