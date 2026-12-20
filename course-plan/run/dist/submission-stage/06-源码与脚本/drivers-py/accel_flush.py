import pathlib
p = pathlib.Path('/mnt/c/1/course-plan/run/wp5-cpu/student_mini_accel.h')
t = p.read_text(encoding='utf-8')
if 'flush_cpu_dcache' not in t:
    t = t.replace('    volatile uint32_t *csr = (volatile uint32_t *)ACCELERATOR_BASE;',
                  '    extern void flush_cpu_dcache(void);\n'
                  '    flush_cpu_dcache();\n'
                  '    volatile uint32_t *csr = (volatile uint32_t *)ACCELERATOR_BASE;')
    t = t.replace('    unsigned status = (unsigned)(st4 & 0xffu);',
                  '    flush_cpu_dcache();\n'
                  '    unsigned status = (unsigned)(st4 & 0xffu);')
    p.write_text(t, encoding='utf-8')
print('flush patched', t.count('flush_cpu_dcache'))
