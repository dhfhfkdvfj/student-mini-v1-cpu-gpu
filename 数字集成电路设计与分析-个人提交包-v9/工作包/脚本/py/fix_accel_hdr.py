import pathlib
p = pathlib.Path('/mnt/c/1/course-plan/run/wp5-cpu/student_mini_accel.h')
t = p.read_text(encoding='utf-8')
old = "    unsigned rows = accel_word(p, 4);\n    if (rows == 0u || rows > 2u) return 1u;"
new = ("    unsigned rows = accel_word(p, 4);\n"
       "    r->status = 0u;\n"
       "    r->primitive = 0;\n"
       "    r->count = 0u;\n"
       "    r->selected_count = 0u;\n"
       "    if (rows == 0u || rows > 2u) { r->status = 1u; return 1u; }")
if old in t:
    p.write_text(t.replace(old, new), encoding='utf-8')
    print('init inserted')
else:
    print('init already present' if 'r->status = 0u;' in t else 'pattern missing')
