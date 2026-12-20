import pathlib
p = pathlib.Path('/mnt/c/1/course-plan/run/wp5-cpu/student_mini_accel.h')
t = p.read_text(encoding='utf-8')
if '0x31494e4du' not in t:
    t = t.replace('accel_store(COURSE_ACCEL_DESC + 4u * 1u, rows);',
                  'accel_store(COURSE_ACCEL_DESC + 4u * 0u, 0x31494e4du); /* header magic */\n'
                  '    accel_store(COURSE_ACCEL_DESC + 4u * 1u, rows);')
    p.write_text(t, encoding='utf-8')
print('magic patched', t.count('0x31494e4d'))
