import json, pathlib
base = pathlib.Path('/home/h18/sta-tmp/gate-gpu-base-1000')
r = json.loads((base / 'results/0580.json').read_text())
print(json.dumps(r)[:1000])
t = base / 'runs/0580/transcript.log'
print('transcript', t.stat().st_size)
print(t.read_text()[-1500:])
