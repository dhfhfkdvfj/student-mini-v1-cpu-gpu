#!/usr/bin/env python3
"""Trim the recorded port trace to the CPU-top boundary test window and
rename DFI header/ports to the physical netlist port names."""
from pathlib import Path
import sys

SRC = Path('/home/h18/sta-tmp/cpu-trace-rtl/port-trace.txt')
DST = Path('/home/h18/sta-tmp/cpu-trace-rtl/port-trace-gate.txt')
END = int(sys.argv[1]) if len(sys.argv) > 1 else 54_126_000

prefix_map = {
    'dfi_p0_act_n': 'build_soc_coursesimsoc_dfi_p0_act_n',
    'dfi_p0_address': 'build_soc_coursesimsoc_dfi_p0_address',
    'dfi_p0_bank': 'build_soc_coursesimsoc_dfi_p0_bank',
    'dfi_p0_cas_n': 'build_soc_coursesimsoc_dfi_p0_cas_n',
    'dfi_p0_cke': 'build_soc_coursesimsoc_dfi_p0_cke',
    'dfi_p0_cs_n': 'build_soc_coursesimsoc_dfi_p0_cs_n',
    'dfi_p0_odt': 'build_soc_coursesimsoc_dfi_p0_odt',
    'dfi_p0_ras_n': 'build_soc_coursesimsoc_dfi_p0_ras_n',
    'dfi_p0_rddata': 'build_soc_coursesimsoc_dfi_p0_rddata',
    'dfi_p0_rddata_en': 'build_soc_coursesimsoc_dfi_p0_rddata_en',
    'dfi_p0_rddata_valid': 'build_soc_coursesimsoc_dfi_p0_rddata_valid',
    'dfi_p0_reset_n': 'build_soc_coursesimsoc_dfi_p0_reset_n',
    'dfi_p0_we_n': 'build_soc_coursesimsoc_dfi_p0_we_n',
    'dfi_p0_wrdata': 'build_soc_coursesimsoc_dfi_p0_wrdata',
    'dfi_p0_wrdata_en': 'build_soc_coursesimsoc_dfi_p0_wrdata_en',
    'dfi_p0_wrdata_mask': 'build_soc_coursesimsoc_dfi_p0_wrdata_mask',
}


def main():
    written = 0
    last_cycle = 0
    with SRC.open() as f, DST.open('w') as o:
        for line in f:
            if line.startswith('L '):
                parts = line.split()
                if len(parts) == 4:
                    p = parts[2]
                    if p in prefix_map:
                        parts[2] = prefix_map[p]
                        line = ' '.join(parts) + '\n'
                o.write(line)
                continue
            if line.startswith('E '):
                o.write(line)
                break
            parts = line.split()
            if len(parts) >= 2 and parts[1].isdigit():
                cyc = int(parts[1])
                if cyc > END:
                    break
                last_cycle = cyc
            o.write(line)
            written += 1
        o.write(f'E {END}\n')
    print('lines', written, 'last_cycle', last_cycle, 'dst bytes', DST.stat().st_size)


if __name__ == '__main__':
    main()
