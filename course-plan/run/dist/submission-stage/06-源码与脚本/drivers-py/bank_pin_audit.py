#!/usr/bin/env python3
"""Compare optimized ROM-bank LEF pin geometry against the shipped package bank LEF."""
import gzip, json, re, glob, os

PKG = '/home/h18/course/student-mini-v1-cpu-gpu/physical/cpu/rom-bank-{i:02d}/abstract/student_mini_cpu_rom_bank_{i:02d}.lef.gz'
NEW = '/home/h18/rom-bank-opt/abstracts/student_mini_cpu_rom_bank_{i:02d}.lef'

def parse_pins(text):
    pins = {}
    for m in re.finditer(r'^\s*PIN\s+(\S+)(.*?)^\s*END\s+\1\s*$', text, flags=re.M | re.S):
        name, body = m.group(1), m.group(2)
        rects = re.findall(r'RECT\s+([-\d.]+)\s+([-\d.]+)\s+([-\d.]+)\s+([-\d.]+)', body)
        pins[name] = [[round(float(x), 3) for x in r] for r in rects]
    return pins

rows = []
for i in range(25):
    p = PKG.format(i=i); n = NEW.format(i=i)
    if not os.path.exists(n):
        rows.append({'bank': i, 'missing_new': True}); continue
    a = parse_pins(gzip.open(p, 'rt').read())
    b = parse_pins(open(n).read())
    common = sorted(set(a) & set(b))
    diff = [k for k in common if a[k] != b[k]]
    rows.append({'bank': i, 'pkg_pins': len(a), 'new_pins': len(b),
                 'common': len(common), 'pin_rect_diff': len(diff),
                 'only_pkg': sorted(set(a) - set(b))[:6],
                 'only_new': sorted(set(b) - set(a))[:6],
                 'diff_sample': diff[:4]})
out = {'banks': rows, 'total_pkg_pins': sum(r.get('pkg_pins', 0) for r in rows),
       'total_pin_rect_diff': sum(r.get('pin_rect_diff', 0) for r in rows),
       'banks_with_diff': [r['bank'] for r in rows if r.get('pin_rect_diff')]}
json.dump(out, open('/home/h18/rom-bank-opt/bank_pin_audit.json', 'w'), indent=1)
print(json.dumps({k: out[k] for k in ('total_pkg_pins', 'total_pin_rect_diff', 'banks_with_diff')}, indent=1))
for r in rows[:3]:
    print(r)
