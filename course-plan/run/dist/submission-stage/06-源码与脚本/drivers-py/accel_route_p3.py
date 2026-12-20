import pathlib
h = pathlib.Path('/mnt/c/1/course-plan/run/wp5-cpu/student_mini_accel.h')
t = h.read_text(encoding='utf-8')
if 'op != 3u' not in t:
    t = t.replace("    unsigned rows = accel_word(p, 4);",
                  "    unsigned op = accel_word(p, 1);\n"
                  "    if (op != 3u) return 0xffu;\n"
                  "    unsigned rows = accel_word(p, 4);")
h.write_text(t, encoding='utf-8')
s = pathlib.Path('/home/h18/course/student-mini-v1-cpu-gpu/sources/integration/litex/bios/student_mini_session.c')
st = s.read_text(encoding='utf-8')
old = '        student_mini_accelerator_execute(p,&result);\n'
new = ('        if (student_mini_accelerator_execute(p,&result) == 0xffu)\n'
       '            student_mini_execute(p,&result);\n')
if '== 0xffu' not in st:
    st = st.replace(old, new)
s.write_text(st, encoding='utf-8')
print('routing patched')
