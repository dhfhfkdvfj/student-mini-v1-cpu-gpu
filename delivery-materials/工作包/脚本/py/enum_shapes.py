import json, subprocess, sys
from pathlib import Path
sys.path.insert(0, '.')
from scripts.enumerate_vortex_sram_variants import enumerate_rams

work = Path(sys.argv[1]).resolve()
project = work / 'mini_Vortex' / 'project.v'
jsonpath = work / 'original.json'
script = (f'read_verilog -sv {project}; hierarchy -check -top Vortex; proc; opt_clean; '
          f'write_json {jsonpath}')
r = subprocess.run(['yosys', '-Q', '-T', '-p', script], capture_output=True, text=True)
print('yosys rc', r.returncode)
tail = (r.stdout + r.stderr).strip().splitlines()
print('\n'.join(tail[-15:]))
payload = json.loads(jsonpath.read_text())
rams = enumerate_rams(payload)
rows = []
for (t, w, d, we), c in sorted(rams.items()):
    rows.append({'module': t, 'data_width': w, 'depth': d, 'wren': we, 'count': c})
print(json.dumps(rows, indent=1))
ports = payload['modules']['Vortex']['ports']
print('Vortex ports:', {k: (v['direction'], len(v['bits'])) for k, v in ports.items()})
