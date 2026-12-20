from pathlib import Path
SRC = Path('/home/h18/course/student-mini-v1-cpu-gpu/sources')
t = (SRC / 'grading_tools' / 'run_gpu_platform_rtl.py').read_text().splitlines()
for i in range(229, len(t)):
    print(f'{i+1:4d}: {t[i]}')
