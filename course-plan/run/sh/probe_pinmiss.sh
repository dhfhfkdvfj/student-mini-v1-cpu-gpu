set +e
E=/home/h18/sta-tmp/gate-env
echo "== sample source lines around gpu_q0.v:435279"
sed -n '435270,435290p' /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gate-rtl-w1/gate-src/gpu_q0.v
echo "== distribution of PINMISSING cell types (extract instance master)"
grep -o "%Warning-PINMISSING: [^:]*:[0-9]*:[0-9]*: Instance has missing pin: '[A-Za-z0-9_]*'" $E/build-gate-nt.log | head -3
python3 - <<'PY'
import re
log='/home/h18/sta-tmp/gate-env/build-gate-nt.log'
cnt={}
samples={}
for line in open(log, errors='replace'):
    if 'PINMISSING' in line:
        m=re.search(r"pin: '([^']+)'", line)
        pin=m.group(1) if m else '?'
        f=line.split(':',1)[1]
        # read file at line
        mm=re.search(r'(/[^:]+):(\d+):', line)
        key=(mm.group(1).split('/')[-1] if mm else '?', pin)
        cnt[key]=cnt.get(key,0)+1
        if key not in samples:
            try:
                ln=int(mm.group(2))
                with open(mm.group(1), errors='replace') as fh:
                    for i,l in enumerate(fh,1):
                        if i==ln:
                            samples[key]=l.strip()[:200]; break
            except Exception as e:
                samples[key]=str(e)
print(cnt)
for k,v in list(samples.items())[:10]:
    print(k, '->', v)
PY
echo "== warning type summary"
grep -o "%Warning-[A-Z0-9]*" $E/build-gate-nt.log | sort | uniq -c | sort -rn | head -20
