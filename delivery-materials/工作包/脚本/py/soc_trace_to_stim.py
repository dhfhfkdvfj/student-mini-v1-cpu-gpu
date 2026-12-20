#!/usr/bin/env python3
"""Convert the LiteX SoC port trace into a gatesim stimulus file.

Trace line: cyc sink_valid sink_data source_ready src_valid sink_ready src_data
Inputs are framed MSB-first: serial_sink_data[7:0], serial_sink_valid,
serial_source_ready.  Outputs: serial_sink_ready, serial_source_valid,
serial_source_data[7:0].

OSHIFT=<n> shifts the output comparison records by n cycles (phase probe).
"""
import os
import sys


def main():
    src = sys.argv[1]
    out = sys.argv[2]
    end = int(sys.argv[3]) if len(sys.argv) > 3 else -1
    shift = int(os.environ.get('OSHIFT', '0'))
    samples = []
    with open(src) as f:
        for line in f:
            if line.startswith('#') or not line.strip():
                continue
            p = line.split()
            if len(p) != 7:
                continue
            try:
                samples.append(tuple(int(x) for x in p))
            except ValueError:
                pass
    samples.sort()
    if not samples:
        raise SystemExit('no samples')
    last = samples[-1][0]
    if end < 0:
        end = last
    lines = ['L C sys_clk 1',
             'L I serial_sink_data 8',
             'L I serial_sink_valid 1',
             'L I serial_source_ready 1',
             'L O serial_sink_ready 1',
             'L O serial_source_valid 1',
             'L O serial_source_data 8']
    prev_i = None
    prev_o = None
    n_i = n_o = 0
    first = samples[0]
    i0 = 'I 0 %x' % (((first[2] & 0xFF) << 2) | ((first[1] & 1) << 1) | (first[3] & 1))
    o0 = 'O %d %x' % (shift, ((first[5] & 1) << 9) | ((first[4] & 1) << 8) | (first[6] & 0xFF))
    lines += [i0, o0]
    prev_i = i0.split()[2]
    prev_o = o0.split()[2]
    for cyc, sv, sd, sr, ov, os_, od in samples:
        if cyc > end:
            break
        ih = '%x' % (((sd & 0xFF) << 2) | ((sv & 1) << 1) | (sr & 1))
        oh = '%x' % (((os_ & 1) << 9) | ((ov & 1) << 8) | (od & 0xFF))
        if ih != prev_i:
            lines.append('I %d %s' % (cyc, ih))
            prev_i = ih
            n_i += 1
        if oh != prev_o:
            lines.append('O %d %s' % (cyc + shift, oh))
            prev_o = oh
            n_o += 1
    lines.append('E %d' % (end + 1))
    with open(out, 'w') as f:
        f.write('\n'.join(lines) + '\n')
    print('samples=%d cycles=%d..%d I=%d O=%d shift=%d' %
          (len(samples), samples[0][0], last, n_i, n_o, shift))


if __name__ == '__main__':
    main()
