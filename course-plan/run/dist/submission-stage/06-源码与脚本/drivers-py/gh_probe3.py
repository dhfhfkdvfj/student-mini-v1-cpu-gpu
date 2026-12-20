import json, urllib.request

def get(url):
    req = urllib.request.Request(url, headers={'User-Agent': 'curl'})
    with urllib.request.urlopen(req, timeout=30) as r:
        return r.read()

base = 'https://api.github.com/repos/google/skywater-pdk-libs-sky130_fd_sc_hd/contents/cells/'
for cell in ['a2111o', 'dfxtp_1', 'nand2_1', 'inv_1']:
    try:
        d = json.loads(get(base + cell))
        print(cell, [(x['name'], x['size']) for x in d])
    except Exception as e:
        print(cell, 'ERR', e)
# look at repository root
try:
    d = json.loads(get('https://api.github.com/repos/google/skywater-pdk-libs-sky130_fd_sc_hd/contents'))
    print('root', [x['name'] for x in d])
except Exception as e:
    print('root err', e)
