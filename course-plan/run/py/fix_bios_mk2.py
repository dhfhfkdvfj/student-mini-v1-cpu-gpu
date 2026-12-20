import pathlib
p = pathlib.Path('/home/h18/course/student-mini-v1-cpu-gpu/sources/integration/litex/combined_mini_bios/Makefile')
t = p.read_text(errors='ignore')
t = t.replace('nifdef COURSE_STUDENT_MINI_ACCELERATOR\nCFLAGS += -DCOURSE_STUDENT_MINI_ACCELERATOR\nendif', '')
if 'COURSE_STUDENT_MINI_ACCELERATOR' not in t:
    t += '\nifdef COURSE_STUDENT_MINI_ACCELERATOR\nCFLAGS += -DCOURSE_STUDENT_MINI_ACCELERATOR\nendif\n'
p.write_text(t)
print('ok', t.strip().splitlines()[-3:])
