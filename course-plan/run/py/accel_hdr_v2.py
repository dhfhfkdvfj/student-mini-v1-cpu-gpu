import pathlib
p = pathlib.Path('/mnt/c/1/course-plan/run/wp5-cpu/student_mini_accel.h')
t = p.read_text(encoding='utf-8')
t = t.replace('#define COURSE_ACCEL_BASE  (UNCACHED_DRAM_BASE + 0x200000u)',
              '#define COURSE_ACCEL_BASE  (MAIN_RAM_BASE + 0x100000u)')
t = t.replace('    uint32_t guard = 0;\n    while ((csr[0] & 2u) == 0u && ++guard < 20000000u) { }',
              '    uint32_t guard = 0;\n'
              '    uint32_t st0 = 0, st4 = 0;\n'
              '    while ((csr[0] & 2u) == 0u && ++guard < 1000000u) { }\n'
              '    st0 = csr[0]; st4 = csr[4];')
t = t.replace('    unsigned status = (unsigned)(csr[4] & 0xffu);',
              '    unsigned status = (unsigned)(st4 & 0xffu);\n'
              '    static unsigned dbg_done = 0u;\n'
              '    if (dbg_done == 0u) { dbg_done = 1u;\n'
              '        printf("ACCEL_DEBUG guard=%lu csr0=%08lx csr4=%08lx status=%u\\n",\n'
              '               (unsigned long)guard, (unsigned long)st0, (unsigned long)st4, status);\n'
              '    }')
p.write_text(t, encoding='utf-8')
print('accel header updated:', 'MAIN_RAM_BASE' in t, 'ACCEL_DEBUG' in t)
