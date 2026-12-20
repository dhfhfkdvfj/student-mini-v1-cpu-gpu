from pathlib import Path
p = Path('/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-opt/student_mini.cu')
t = p.read_text()
print('lines', len(t.splitlines()))
for key in ('gpu_round_q11_to_q6', 'gpu_signed_magnitude_i64', 'gpu_signed_magnitude_i32', 'course_int32_scale_to_q5_11',
            'course_q22_requantize_int8', 'gpu_round_even_u64', 'course_gpu_exp_neg_q15', 'course_gpu_silu_q11',
            'static int64_t rne_shift', 'static int32_t dot', 'static void update'):
    i = t.find(key)
    print('KEY', key, '->', 'NOT FOUND' if i < 0 else f'at char {i} line {t[:i].count(chr(10)) + 1}')
print('--- head 1..50 ---')
for i, l in enumerate(t.splitlines()[:50], 1):
    print(f'{i:4d}: {l}')
print('--- includes ---')
for i, l in enumerate(t.splitlines(), 1):
    if 'include' in l or 'gpu_round_q11_to_q6' in l or 'signed_magnitude' in l:
        print(f'{i:4d}: {l[:160]}')
