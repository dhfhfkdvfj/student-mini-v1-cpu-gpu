#!/bin/bash
set -u
python3 - <<'PY'
import gzip,re,json
def top_pins(path):
    txt=gzip.open(path,'rt',errors='replace').read()
    i=txt.find('PINS '); j=txt.find('END PINS',i)
    seg=txt[i:j]
    pins={}
    for m in re.finditer(r'-\s+(\S+)\s+\+\s+NET\s+(.*?)\n(.*?);', seg, re.S):
        nm=m.group(1); body=m.group(3)
        fm=re.search(r'FIXED\s*\(\s*(-?\d+)\s+(-?\d+)\s*\)', body)
        layers=re.findall(r'LAYER\s+(\S+)\s+\(\s*(-?\d+)\s+(-?\d+)\s*\)\s+\(\s*(-?\d+)\s+(-?\d+)\s*\)', body)
        pins[nm]={'net':m.group(2).strip(),'fixed':(int(fm.group(1)),int(fm.group(2))) if fm else None,'layers':layers[:2],'nlayers':len(layers)}
    return pins
P='/home/h18/course/student-mini-v1-cpu-gpu/physical/gpu'
pins=top_pins(P+'/top/6_final.def.gz')
print('top pins',len(pins))
cp=json.load(open(P+'/partition/q0_LL/chip_pins.json'))
cm={e['port']:e for e in cp}
print('chip_pins',len(cm))
missing=[e['port'] for e in cp if e['port'] not in pins]
print('chip_pins not in top DEF',len(missing),missing[:10])
extra=sorted(set(pins)-set(cm))
print('top DEF pins not in chip_pins',len(extra),extra[:20])
# coordinate comparison: top DEF FIXED (dbu) x=0, y; chip pin x=15.64 die_x=0, y
bad=[]; n=0; maxd=0
for nm,e in cm.items():
    p=pins.get(nm)
    if not p or p['fixed'] is None: continue
    n+=1
    x=p['fixed'][0]/1000.0; y=p['fixed'][1]/1000.0
    d=max(abs(x-e.get('die_x',0.0)), abs(y-e['y']))
    maxd=max(maxd,d)
    if d>0.5: bad.append((nm,x,y,e['x'],e['y'],e.get('die_x'),d))
print('compared',n,'max_delta_um',maxd,'over_0.5',len(bad))
print(bad[:10])
print('sample chip pin',cp[0])
PY
