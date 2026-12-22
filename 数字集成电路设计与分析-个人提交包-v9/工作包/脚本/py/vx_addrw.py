import os, re

root = '/mnt/d/open-soc-ai-labs-vortex'
pat = re.compile(r'VX_MEM_ADDR_WIDTH')
hits = []
for base, dirs, files in os.walk(os.path.join(root, 'hw')):
    for f in files:
        if f.endswith(('.vh', '.sv', '.v')):
            p = os.path.join(base, f)
            try:
                txt = open(p, errors='replace').read()
            except Exception:
                continue
            for line in txt.splitlines():
                if 'define VX_MEM_ADDR_WIDTH' in line or 'VX_MEM_ADDR_WIDTH =' in line:
                    hits.append((os.path.relpath(p, root), line.strip()[:120]))
for h in hits[:12]:
    print(h[0], '|', h[1])
