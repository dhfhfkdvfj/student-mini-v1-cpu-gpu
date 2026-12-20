import pathlib, re
p = pathlib.Path('/mnt/c/1/course-plan/run/wp5-cpu/student_mini_accel.h')
t = p.read_text(encoding='utf-8')
if 'COURSE_ACCEL_CPU' not in t:
    # CPU-side writes go through the uncached DRAM alias; descriptor carries physical addresses.
    t = t.replace('#define COURSE_ACCEL_WEIGHT(s) (COURSE_ACCEL_BASE + 0x100u + (s))',
                  '#define COURSE_ACCEL_CPU(s) (0xe2000000u + 0x100000u + (s))\n'
                  '#define COURSE_ACCEL_WEIGHT(s) (COURSE_ACCEL_BASE + 0x100u + (s))')
    # redirect all payload writes through the uncached alias
    t = t.replace('memset(cp, 0, 0x840u);', 'memset((void *)COURSE_ACCEL_CPU(0), 0, 0x840u);')
    t = t.replace('volatile uint32_t *d = (volatile uint32_t *)(cp + 0x000u);',
                  'volatile uint32_t *d = (volatile uint32_t *)COURSE_ACCEL_CPU(0x000u);')
    t = t.replace('volatile uint32_t *tiles = (volatile uint32_t *)(cp + 0x080u);',
                  'volatile uint32_t *tiles = (volatile uint32_t *)COURSE_ACCEL_CPU(0x080u);')
    t = t.replace('volatile uint32_t *route = (volatile uint32_t *)(cp + 0x0c0u);',
                  'volatile uint32_t *route = (volatile uint32_t *)COURSE_ACCEL_CPU(0x0c0u);')
    t = t.replace('volatile uint32_t *w = (volatile uint32_t *)(cp + 0x100u);',
                  'volatile uint32_t *w = (volatile uint32_t *)COURSE_ACCEL_CPU(0x100u);')
    t = t.replace('volatile uint32_t *sc = (volatile uint32_t *)(cp + 0x800u);',
                  'volatile uint32_t *sc = (volatile uint32_t *)COURSE_ACCEL_CPU(0x800u);')
    t = t.replace('volatile uint32_t *x = (volatile uint32_t *)(cp + 0x040u);',
                  'volatile uint32_t *x = (volatile uint32_t *)COURSE_ACCEL_CPU(0x040u);')
    p.write_text(t, encoding='utf-8')
print('uncached write patch:', t.count('COURSE_ACCEL_CPU'))
