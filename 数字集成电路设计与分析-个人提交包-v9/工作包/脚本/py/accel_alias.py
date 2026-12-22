import pathlib, re
p = pathlib.Path('/mnt/c/1/course-plan/run/wp5-cpu/student_mini_accel.h')
t = p.read_text(encoding='utf-8')
if 'accel_alias' not in t:
    t = t.replace('#define COURSE_ACCEL_OUT   (COURSE_ACCEL_BASE + 0x820u)',
                  '#define COURSE_ACCEL_OUT   (COURSE_ACCEL_BASE + 0x820u)\n'
                  '#define COURSE_ACCEL_ALIAS 0xe2000000u\n'
                  'static inline uint32_t accel_alias(uint32_t a) {\n'
                  '    if (a >= (uint32_t)COURSE_ACCEL_BASE && a < (uint32_t)COURSE_ACCEL_BASE + 0x1000u)\n'
                  '        return COURSE_ACCEL_ALIAS + 0x100000u + (a - (uint32_t)COURSE_ACCEL_BASE);\n'
                  '    return a;\n'
                  '}')
    # descriptor and word stores
    t = t.replace('static void accel_store(uint32_t addr, uint32_t value) {\n    *(volatile uint32_t *)addr = value;',
                  'static void accel_store(uint32_t addr, uint32_t value) {\n    *(volatile uint32_t *)accel_alias(addr) = value;')
    # byte stores
    t = re.sub(r'\(volatile uint8_t \*\)\((COURSE_ACCEL_[A-Z]+[^()]*)\)', r'(volatile uint8_t *)accel_alias(\1)', t)
    p.write_text(t, encoding='utf-8')
print('alias patched', t.count('accel_alias'))
