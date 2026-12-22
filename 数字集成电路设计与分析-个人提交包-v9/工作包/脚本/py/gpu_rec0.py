import json, glob, os

W = sorted(glob.glob('/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/*'),
           key=os.path.getmtime)[-1]
for cls in range(8):
    p = os.path.join(W, 'runs', f'0000-c{cls}', 'record.json')
    if not os.path.exists(p):
        print(cls, 'missing')
        continue
    d = json.load(open(p))
    print(cls, 'complete', d.get('complete'), 'cycles', d.get('cycles'), 'inst', d.get('instructions'),
          'fault', d.get('device_fault'), 'secs', d.get('seconds'), 'mem', d.get('memory'),
          'dcache', d.get('dcache_requests'))
    if cls == 0:
        print('output', json.dumps(d.get('output'))[:300])
