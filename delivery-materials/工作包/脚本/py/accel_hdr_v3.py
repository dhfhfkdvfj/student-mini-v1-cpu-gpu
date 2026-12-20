import pathlib
p = pathlib.Path('/mnt/c/1/course-plan/run/wp5-cpu/student_mini_accel.h')
t = p.read_text(encoding='utf-8')
t = t.replace('++guard < 1000000u', '++guard < 20000u')
t = t.replace('    if (dbg_done == 0u) { dbg_done = 1u;',
              '    if (rows <= 2u) { dbg_done = 1u;')
p.write_text(t, encoding='utf-8')
print('guard', '20000' in t, 'debug-always', 'if (rows <= 2u) { dbg_done' in t)
