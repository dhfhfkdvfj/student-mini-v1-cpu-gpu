#!/usr/bin/env python3
"""Probe package bank LEF pin boxes vs DEF pin centers, and test pin-region constraints."""
import gzip, glob, re, subprocess, os

pkg = '/home/h18/course/student-mini-v1-cpu-gpu/physical/cpu'

def parse_lef(text):
    pins = {}
    for m in re.finditer(r'^\s*PIN\s+(\S+)\s*\n(.*?)^\s*END\s+\1\s*$', text, re.M | re.S):
        name, body = m.group(1), m.group(2)
        if name in ('VDD', 'VSS'):
            continue
        r = re.search(r'RECT\s+([\d.]+)\s+([\d.]+)\s+([\d.]+)\s+([\d.]+)', body)
        if r:
            pins[name] = tuple(map(float, r.groups()))
    return pins

def parse_def_pins(text):
    pins = {}
    for m in re.finditer(r'^\s*-\s+(\S+)\s+\+\s+NET\s+\1\s+\+\s+DIRECTION\s+\S+.*?\n(.*?);\s*$', text, re.M | re.S):
        name, body = m.group(1), m.group(2)
        if name in ('VDD', 'VSS'):
            continue
        p = re.search(r'PLACED\s+\(\s*(-?\d+)\s+(-?\d+)\s*\)', body)
        if p:
            pins[name] = (int(p.group(1)) / 1000.0, int(p.group(2)) / 1000.0)
    return pins

lef_path = glob.glob(f'{pkg}/rom-bank-00/abstract/*.lef.gz')[0]
lef = gzip.open(lef_path, 'rt').read()
pins = parse_lef(lef)
print('lef pins', len(pins), sorted(pins.items())[:2])
d = gzip.open(f'{pkg}/rom-bank-00/6_final.def.gz', 'rt').read()
old = parse_def_pins(d)
print('def pins', len(old), sorted(old.items())[:2])

lines = ['read_db /home/h18/orfs/flow/results/sky130hd/student_mini_cpu_rom_bank_00/opt1/2_1_floorplan.odb',
         'clear_io_pin_constraints']
for n, (x1, y1, x2, y2) in sorted(pins.items()):
    lines.append(f'set_io_pin_constraint -pin_names {{{n}}} -region bottom:{x1:.3f}-{x2:.3f}')
lines += ['place_pins -hor_layers met3 -ver_layers met2',
          'write_def /tmp/iotest2.def', 'exit']
open('/tmp/iotest2.tcl', 'w').write('\n'.join(lines) + '\n')
r = subprocess.run(['/opt/ord/bin/openroad', '-no_init', '-exit', '/tmp/iotest2.tcl'],
                   capture_output=True, text=True)
print('openroad rc', r.returncode, r.stdout[-200:])
new = parse_def_pins(open('/tmp/iotest2.def').read()) if os.path.exists('/tmp/iotest2.def') else {}
bad = [(n, new.get(n), old.get(n)) for n in sorted(set(new) | set(old)) if new.get(n) != old.get(n)]
print('new pins', len(new), 'mismatch', len(bad))
for b in bad[:10]:
    print('  ', b)
