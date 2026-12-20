import pathlib
S = pathlib.Path('/home/h18/course/student-mini-v1-cpu-gpu/sources')
mk = S / 'integration/litex/combined_mini_bios_v2/Makefile'
t = mk.read_text(encoding='utf-8')
if 'COURSE_STUDENT_MINI_ACCELERATOR' not in t:
    t += ('\n# course-owned: optional P3 accelerator session path\n'
          'ifdef COURSE_STUDENT_MINI_ACCELERATOR\n'
          'CFLAGS += -DCOURSE_STUDENT_MINI_ACCELERATOR\n'
          'endif\n')
    mk.write_text(t, encoding='utf-8')
print('makefile', 'patched' if 'COURSE_STUDENT_MINI_ACCELERATOR' in mk.read_text() else 'unchanged')
