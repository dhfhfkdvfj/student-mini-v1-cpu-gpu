import json, glob, os
for f in glob.glob('/opt/mamba/pkgs/cache/*.json'):
    try:
        d = json.load(open(f))
    except Exception:
        continue
    pk = {}
    pk.update(d.get('packages', {}))
    pk.update(d.get('packages.conda', {}))
    hits = sorted(k for k in pk if k.startswith('openroad-') and 'linux-64' in k and k.endswith(('.conda', '.tar.bz2')))
    if hits:
        print(os.path.basename(f), len(hits))
        for h in hits[:20]:
            print('  ', h)
