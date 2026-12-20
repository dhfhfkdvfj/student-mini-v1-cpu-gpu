#!/usr/bin/env python3
"""Dump header words 20..27 of P3 records from the loader image to locate word25."""
import struct
from pathlib import Path

IMAGE = Path('/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/'
             'combined-cpu-v2/6203247cf64b47341f28bb5db7b5cbef558bbc5114647fcb632a66d7ca4d76cc/loader.bin')
RECORD_BYTES = 1936


def main():
    data = IMAGE.read_bytes()
    print('records:', len(data) // RECORD_BYTES)
    for idx in (0, 3, 10, 20, 100, 180, 230):
        rec = data[660 * RECORD_BYTES + idx * RECORD_BYTES:
                   660 * RECORD_BYTES + (idx + 1) * RECORD_BYTES]
        words = [struct.unpack_from('<I', rec, 4 * i)[0] for i in range(28)]
        print(f'idx={idx}: magic={words[0]:08x} op={words[1]} rows={words[4]} '
              f'hidden={words[8]} inter={words[9]}')
        print(f'  w12..w27: ' + ' '.join(f'{w:08x}' for w in words[12:28]))


if __name__ == '__main__':
    main()
