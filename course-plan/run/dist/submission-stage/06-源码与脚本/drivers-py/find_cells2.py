import re
p = '/mnt/c/1/course-plan/run/wp3-p3/synth_p3_dma_operator_actcache_pow2_mapped.v'
s = open(p).read()
for name in ['_61634_', '_30704_', '_32899_', '_41913_', '_46940_', '_62397_']:
    m = re.search(r'\n  (sky130_fd_sc_hd__\w+) ' + name + r' \((.*?)\);', s, re.S)
    if m:
        print(name, '->', m.group(1))
        print('   ', ' '.join(m.group(2).split())[:300])
