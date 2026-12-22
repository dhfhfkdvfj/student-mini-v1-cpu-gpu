#!/usr/bin/env python3
"""Generate 25 ROM-bank RTL modules for a firmware image and ORFS configs.

Input: a LiteX sim_rom.init (one 8-hex-digit 32-bit word per line).
Each bank is the standard student_mini_cpu_rom_bank_NN module (registered output).
Also writes per-bank SDC/io.tcl identical to the course bank flow and an ORFS
design config under /home/h18/orfs/flow/designs/sky130hd/rom_bank_NN/.
"""
import argparse
import gzip
import glob
import re
from pathlib import Path

BANKS = 25
WORDS = 512
TOP_WORDS = BANKS * WORDS
SIZE = 300
SDC = '''create_clock -name core_clock -period 10.000 [get_ports sys_clk]
set_input_delay 3.0 -clock core_clock [get_ports {address[*]}]
set_output_delay 5.0 -clock core_clock [get_ports {data[*]}]
set_load 0.03 [all_outputs]
'''
IO = ('set_io_pin_constraint -pin_names [concat [get_ports sys_clk] '
      '[get_ports {address[*]}] [get_ports {data[*]}]] -region bottom:*\n')
PKG = Path('/home/h18/course/student-mini-v1-cpu-gpu/physical/cpu')
PDN = '/home/h18/course/student-mini-v1-cpu-gpu/sources/integration/student-mini/rom_bank_pdn.tcl'
FLOW = Path('/home/h18/orfs/flow')


def bank_module(index, words):
    lines = [f'// Firmware ROM bank {index}: words {index * WORDS}..{index * WORDS + WORDS - 1}.',
             f'module student_mini_cpu_rom_bank_{index:02d} (',
             '  input wire sys_clk,', '  input wire [8:0] address,', '  output reg [31:0] data', ');',
             f'  reg [31:0] rom [0:{WORDS - 1}];', '  initial begin']
    lines += [f"    rom[{i}] = 32'd{word};" for i, word in enumerate(words)]
    lines += ['  end', '  always @(posedge sys_clk) data <= rom[address];', 'endmodule', '']
    return '\n'.join(lines)


def package_pin_boxes(index):
    """Return {pin: (x1, x2)} from the course bank abstract LEF."""
    name = f'student_mini_cpu_rom_bank_{index:02d}'
    hits = glob.glob(str(PKG / f'rom-bank-{index:02d}' / 'abstract' / '*.lef.gz'))
    if not hits:
        return {}
    text = gzip.open(hits[0], 'rt').read()
    pins = {}
    for m in re.finditer(r'^\s*PIN\s+(\S+)\s*\n(.*?)^\s*END\s+\1\s*$', text, re.M | re.S):
        pin, body = m.group(1), m.group(2)
        if pin in ('VDD', 'VSS'):
            continue
        r = re.search(r'RECT\s+([\d.]+)\s+([\d.]+)\s+([\d.]+)\s+([\d.]+)', body)
        if r:
            pins[pin] = (float(r.group(1)), float(r.group(3)))
    return pins


def bank_io(index):
    pins = package_pin_boxes(index)
    if not pins:
        return IO
    lines = ['# Per-pin placement matching the course bank abstract LEF']
    for pin, (x1, x2) in sorted(pins.items()):
        lines.append(f'set_io_pin_constraint -pin_names {{{pin}}} -region bottom:{x1:.3f}-{x2:.3f}')
    return '\n'.join(lines) + '\n'


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--init', required=True)
    ap.add_argument('--out', default='/home/h18/rom-bank-opt')
    ap.add_argument('--tag', default='opt1')
    ap.add_argument('--designs', action='store_true', help='write ORFS design configs')
    a = ap.parse_args()
    words = [int(l.strip(), 16) for l in open(a.init) if l.strip()]
    if len(words) > TOP_WORDS:
        raise SystemExit(f'firmware {len(words)} words exceeds {TOP_WORDS}')
    out = Path(a.out)
    (out / 'banks').mkdir(parents=True, exist_ok=True)
    (out / 'io').mkdir(parents=True, exist_ok=True)
    for i in range(BANKS):
        (out / 'io' / f'student_mini_cpu_rom_bank_{i:02d}.tcl').write_text(bank_io(i))
    for i in range(BANKS):
        part = words[i * WORDS:(i + 1) * WORDS] + [0] * max(0, (i + 1) * WORDS - len(words))
        part = part[:WORDS]
        text = bank_module(i, part)
        (out / 'banks' / f'student_mini_cpu_rom_bank_{i:02d}.v').write_text(text)
    (out / 'constraint.sdc').write_text(SDC)
    (out / 'io.tcl').write_text(IO)
    if a.designs:
        for i in range(BANKS):
            name = f'student_mini_cpu_rom_bank_{i:02d}'
            d = FLOW / 'designs' / 'sky130hd' / f'rom_bank_{i:02d}'
            d.mkdir(parents=True, exist_ok=True)
            src = out / 'banks' / f'{name}.v'
            (d / 'config.mk').write_text(f'''export PLATFORM = sky130hd
export DESIGN_NAME = {name}
export VERILOG_FILES = {src}
export SDC_FILE = {out / "constraint.sdc"}
export DIE_AREA = 0 0 {SIZE} {SIZE}
export CORE_AREA = 10 10 {SIZE - 10} {SIZE - 10}
export PLACE_DENSITY = 0.3
export IO_CONSTRAINTS = {out / "io" / f"{name}.tcl"}
export SYNTH_MEMORY_MAX_BITS = 500000
export NUM_CORES = 2
export PDN_TCL = {PDN}
export MAX_ROUTING_LAYER = met4
''')
    print(f'words={len(words)} banks={BANKS} out={out} designs={a.designs}')


if __name__ == '__main__':
    main()
