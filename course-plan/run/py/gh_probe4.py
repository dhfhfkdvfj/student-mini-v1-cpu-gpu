import json, urllib.request

def get(url):
    req = urllib.request.Request(url, headers={'User-Agent': 'curl'})
    with urllib.request.urlopen(req, timeout=30) as r:
        return r.read()

for p in ['models', 'tech', 'cells/nand2', 'cells/dfxtp']:
    try:
        d = json.loads(get('https://api.github.com/repos/google/skywater-pdk-libs-sky130_fd_sc_hd/contents/' + p))
        print(p, [x['name'] for x in d][:20], len(d))
    except Exception as e:
        print(p, 'ERR', e)

for f in ['cells/nand2/sky130_fd_sc_hd__nand2.v', 'cells/nand2/sky130_fd_sc_hd__nand2_1.v', 'cells/nand2/sky130_fd_sc_hd__nand2_1.functional.v', 'cells/nand2/sky130_fd_sc_hd__nand2_1.behavioral.v']:
    try:
        b = get('https://raw.githubusercontent.com/google/skywater-pdk-libs-sky130_fd_sc_hd/main/' + f)
        print('#####', f, len(b))
        print(b.decode('utf-8', 'replace')[:900])
    except Exception as e:
        print(f, 'ERR', e)
