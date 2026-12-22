import glob
import os

G = '/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/cpu-accel-soc/gateware'
banks = []
for path in sorted(glob.glob(os.path.join(G, 'sim_mem_*.init')),
                   key=lambda p: int(os.path.basename(p).split('_')[-1].split('.')[0])):
    lines = []
    with open(path) as fh:
        for ln in fh:
            ln = ln.strip()
            if ln:
                lines.append(int(ln, 16).to_bytes(len(ln) // 2, 'little'))
    banks.append(lines)


def byte_at(addr):
    """addr is a DRAM-relative byte offset (word-interleaved across banks)."""
    line, off = divmod(addr, 16)
    return banks[line % 4][line // 4][off]


def word_at(addr):
    return sum(byte_at(addr + i) << (8 * i) for i in range(4))


print('record0:', ['%08x' % word_at(4 * i) for i in (0, 1, 2, 3)])
for rec in (660, 661):
    base = 1936 * rec
    print(rec, {name: '%08x' % word_at(base + off) for name, off in
                (('magic', 0), ('op', 4), ('rows', 16), ('hidden', 32), ('scale0', 64),
                 ('route0', 92), ('gate0', 400), ('gate1', 656), ('x0', 128))})
print('--- image at arena offsets')
for off in (0x100000, 0x100040, 0x100080, 0x1000c0, 0x100100, 0x100400, 0x100800, 0x100ff0):
    print('image[0x%06x] = %08x %08x' % (off, word_at(off), word_at(off + 4)))
