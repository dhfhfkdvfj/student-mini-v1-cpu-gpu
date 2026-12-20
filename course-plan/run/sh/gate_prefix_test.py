#!/usr/bin/env python3
"""Create a prefix of the gate trace up to END cycles (for a quick gatesim sanity check)."""
from pathlib import Path
import sys

SRC = Path('/home/h18/sta-tmp/cpu-trace-rtl/port-trace-gate.txt')
DST = Path(sys.argv[1])
END = int(sys.argv[2])


def main():
    with SRC.open() as f, DST.open('w') as o:
        for line in f:
            if line.startswith('L '):
                o.write(line)
                continue
            if line.startswith('E '):
                break
            parts = line.split()
            if len(parts) >= 2 and parts[1].isdigit() and int(parts[1]) > END:
                break
            o.write(line)
        o.write(f'E {END}\n')
    print('wrote', DST, DST.stat().st_size, 'bytes, end', END)


if __name__ == '__main__':
    main()
