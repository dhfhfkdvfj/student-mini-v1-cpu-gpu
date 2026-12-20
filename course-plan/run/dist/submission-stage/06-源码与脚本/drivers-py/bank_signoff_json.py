#!/usr/bin/env python3
"""Collect per-bank physical signoff evidence for the rebuilt (post-optimisation)
25 CPU ROM banks and write run/dist/cpu_optbanks_signoff.json."""
import gzip, json, re, glob, os
from pathlib import Path

R = Path('/mnt/c/1/course-plan/run')
PKG = Path('/home/h18/course/student-mini-v1-cpu-gpu/physical/cpu')
OUT = Path('/home/h18/rom-bank-opt')
FLOW = Path('/home/h18/orfs/flow/logs/sky130hd')

def lef_pins(path, gz=False):
    txt = gzip.open(path, 'rt').read() if gz else open(path).read()
    out = {}
    for m in re.finditer(r'PIN\s+(\S+)(.*?)END\s+\1', txt, flags=re.S):
        r = re.search(r'RECT\s+([\d.]+)\s+([\d.]+)\s+([\d.]+)\s+([\d.]+)', m.group(2))
        if r and m.group(1) not in ('VDD', 'VSS'):
            out[m.group(1)] = tuple(map(float, r.groups()))
    return out

def macro_size(path, gz=False):
    txt = gzip.open(path, 'rt').read() if gz else open(path).read()
    m = re.search(r'SIZE\s+([\d.]+)\s+BY\s+([\d.]+)', txt)
    return [float(m.group(1)), float(m.group(2))] if m else None

banks = []
for i in range(25):
    n = f'student_mini_cpu_rom_bank_{i:02d}'
    rep = json.load(open(FLOW / n / 'opt2' / '6_report.json'))
    rt = json.load(open(FLOW / n / 'opt2' / '5_2_route.json'))
    new_lef = OUT / 'abstracts' / f'{n}.lef'
    pkg_lef = PKG / f'rom-bank-{i:02d}' / 'abstract' / f'{n}.lef.gz'
    pn = lef_pins(new_lef)
    pp = lef_pins(pkg_lef, gz=True)
    pin_ok = (pn == pp)
    szn = macro_size(new_lef)
    szp = macro_size(pkg_lef, gz=True)
    banks.append({
        'bank': i,
        'setup_ws_ns': rep.get('finish__timing__setup__ws'),
        'hold_ws_ns': rep.get('finish__timing__hold__ws'),
        'setup_violations': rep.get('finish__timing__drv__setup_violation_count'),
        'hold_violations': rep.get('finish__timing__drv__hold_violation_count'),
        'max_slew_violations': rep.get('finish__timing__drv__max_slew'),
        'max_cap_violations': rep.get('finish__timing__drv__max_cap'),
        'route_drc_errors': rt.get('detailedroute__route__drc_errors'),
        'antenna_violating_nets': rt.get('detailedroute__antenna__violating__nets'),
        'antenna_violating_pins': rt.get('detailedroute__antenna__violating__pins'),
        'antenna_diodes': rt.get('detailedroute__antenna_diodes_count'),
        'instance_count': rep.get('finish__design__instance__count__stdcell'),
        'instance_area_um2': rep.get('finish__design__instance__area'),
        'lef_pins_equal_package': pin_ok,
        'lef_pin_count': len(pn),
        'size_um': szn,
        'size_equal_package': szn == szp,
    })

# top-level STA with the new bank abstract libs
top = {}
log = R / 'logs/signoff/sta_cpu_top_optbanks.log'
if log.exists():
    for line in open(log, errors='replace'):
        m = re.match(r'MEASURE (\S+) (.*)', line)
        if m:
            v = m.group(2).strip()
            try:
                top[m.group(1)] = float(v) if ('.' in v or 'e' in v.lower()) else int(v)
            except ValueError:
                top[m.group(1)] = v

out = {
    'what': 'CPU top signoff after replacing the 25 ROM bank macros with newly synthesised, '
            'placed-and-routed OpenRAM-ROM banks carrying the optimised (-Os rne_shift) firmware image',
    'design': 'cpu_student_mini_physical_top_asic',
    'banks': banks,
    'summary': {
        'banks': len(banks),
        'drc_errors_total': sum(b['route_drc_errors'] or 0 for b in banks),
        'antenna_nets_total': sum(b['antenna_violating_nets'] or 0 for b in banks),
        'antenna_pins_total': sum(b['antenna_violating_pins'] or 0 for b in banks),
        'min_setup_ws_ns': min(b['setup_ws_ns'] for b in banks),
        'min_hold_ws_ns': min(b['hold_ws_ns'] for b in banks),
        'all_pins_equal_package': all(b['lef_pins_equal_package'] for b in banks),
        'all_sizes_equal_package': all(b['size_equal_package'] for b in banks),
        'max_slew_violations_sum': sum(b['max_slew_violations'] or 0 for b in banks),
        'max_cap_violations_sum': sum(b['max_cap_violations'] or 0 for b in banks),
    },
    'top_sta_new_bank_libs': top,
    'top_sta_notes': 'OpenSTA /opt/or/bin/sta, shipped top netlist + shipped top SDC + shipped top SPEF, '
                     'stdcell lib + 25 rebuilt bank abstract libs + real OpenRAM SRAM lib; '
                     'same script/conditions as sta_cpu_top_real.tcl',
}
(R / 'dist').mkdir(parents=True, exist_ok=True)
(R / 'dist/cpu_optbanks_signoff.json').write_text(json.dumps(out, indent=1))
print(json.dumps(out['summary'], indent=1))
print('top', top)
