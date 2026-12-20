import re
p = '/mnt/c/1/course-plan/run/wp3-p3/synth_p3_dma_operator_actcache_pow2_mapped.v'
s = open(p).read()
# find module body: cells are instances "sky130_fd_sc_hd__xxx _NNNN_ ("
for name in ['_63410_', '_31592_', '_31598_', '_31599_', '_35999_', '_36069_', '_36123_', '_63769_']:
    m = re.search(r'\n  (sky130_fd_sc_hd__\w+) ' + name + r' \((.*?)\);', s, re.S)
    if m:
        inst = ' '.join(m.group(2).split())
        print(name, '->', m.group(1))
        print('   ', inst[:400])
    else:
        # try as wire decl
        for line in s.splitlines():
            if line.strip().startswith('wire') and name in line:
                print(name, 'wire:', line.strip()[:300])
                break
