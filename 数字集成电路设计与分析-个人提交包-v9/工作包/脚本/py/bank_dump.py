#!/usr/bin/env python3
"""Compile one CPU ROM-bank routed netlist with the functional sky130 cell
models and dump the 512 ROM words it implements.

Usage: python3 bank_dump.py [--bank NN] [--out file]
"""
import argparse
import os
import shutil
import subprocess
import sys
from pathlib import Path

P = Path('/home/h18/course/student-mini-v1-cpu-gpu')
CELLS = Path('/mnt/c/1/course-plan/run/wp5-cpu/sky130_sim_cells.v')
WORK = Path('/home/h18/sta-tmp/bank-dump')

MAIN = r'''
#include "Vbank_top.h"
#include "verilated.h"
#include <cstdio>
#include <cstdlib>

static unsigned get_data(Vbank_top* t) {
    return (t->data & 0xffffffffu);
}

int main(int argc, char** argv) {
    Verilated::commandArgs(argc, argv);
    Vbank_top* t = new Vbank_top();
    t->sys_clk = 0; t->address = 0;
    t->eval();
    FILE* f = fopen(argv[1], "w");
    for (int a = 0; a < 512; ++a) {
        t->address = a;
        t->sys_clk = 0; t->eval();
        t->sys_clk = 1; t->eval();
        fprintf(f, "%03d %08x\n", a, get_data(t));
        t->sys_clk = 0; t->eval();
    }
    fclose(f);
    delete t;
    return 0;
}
'''

WRAP = r'''
module bank_top(input sys_clk, input [8:0] address, output [31:0] data);
  student_mini_cpu_rom_bank_00 dut(.sys_clk(sys_clk), .address(address), .data(data));
endmodule
'''


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--bank', default='00')
    ap.add_argument('--out', default='/home/h18/sta-tmp/bank_rom_words.txt')
    a = ap.parse_args()
    bank = a.bank
    name = f'student_mini_cpu_rom_bank_{bank}'
    netlist = P / 'physical' / 'cpu' / f'rom-bank-{bank}' / '6_final.v.gz'
    work = WORK / f'bank{bank}'
    if work.exists():
        shutil.rmtree(work)
    work.mkdir(parents=True)
    v = work / (name + '.v')
    with open(v, 'w') as f, subprocess.Popen(['zcat', str(netlist)], stdout=f) as z:
        z.wait()
        assert z.returncode == 0
    wrap = work / 'bank_top.v'
    wrap.write_text(WRAP.replace('student_mini_cpu_rom_bank_00', name))
    (work / 'main.cpp').write_text(MAIN)
    cmd = ['verilator', '--cc', '--exe', '--build', '-O2', '-j', '4',
           '--top-module', 'bank_top', '-Wno-fatal', '-Wno-lint',
           '-Wno-UNOPTFLAT', '-Wno-DECLFILENAME', '-Wno-MULTIDRIVEN',
           str(v), str(wrap), str(CELLS), str(work / 'main.cpp'),
           '--Mdir', str(work / 'obj'), '-o', 'bankdump']
    r = subprocess.run(cmd, cwd=work, stdout=subprocess.PIPE, stderr=subprocess.STDOUT, text=True)
    print(r.stdout[-3000:])
    if r.returncode != 0:
        print('VERILATOR FAILED rc=', r.returncode)
        sys.exit(1)
    exe = work / 'obj' / 'bankdump'
    r = subprocess.run([str(exe), a.out], cwd=work, stdout=subprocess.PIPE, stderr=subprocess.STDOUT, text=True)
    print(r.stdout[-2000:])
    if r.returncode != 0:
        print('RUN FAILED rc=', r.returncode)
        sys.exit(1)
    lines = Path(a.out).read_text().splitlines()
    print('wrote', len(lines), 'words to', a.out)
    print('\n'.join(lines[:4]))
    print('\n'.join(lines[-2:]))


if __name__ == '__main__':
    main()
