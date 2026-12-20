from pathlib import Path
p = Path('/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-opt/student_mini.cu')
L = p.read_text().splitlines()
for a, b in ((105, 140), (150, 225), (270, 335), (340, 420)):
    print(f'===== lines {a}..{b} =====')
    for i in range(a, min(b, len(L)) + 1):
        print(f'{i:4d}: {L[i-1]}')
