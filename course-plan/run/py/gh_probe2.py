import json, urllib.request, sys

def get(url):
    req = urllib.request.Request(url, headers={'User-Agent': 'curl'})
    with urllib.request.urlopen(req, timeout=30) as r:
        return r.read()

for repo in ['google/skywater-pdk-libs-sky130_fd_sc_hd', 'RTimothyEdwards/open_pdks', 'The-OpenROAD-Project/OpenROAD-flow-scripts']:
    try:
        d = json.loads(get(f'https://api.github.com/repos/{repo}'))
        print(repo, 'size', d.get('size'), 'default', d.get('default_branch'), d.get('description'))
    except Exception as e:
        print(repo, 'ERR', e)

try:
    d = json.loads(get('https://api.github.com/repos/google/skywater-pdk-libs-sky130_fd_sc_hd/contents/cells'))
    print('cells entries', len(d), [x['name'] for x in d[:5]])
except Exception as e:
    print('cells err', e)
