import sys
a = open('/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu/13df1469c4afe4af04124c496a45cfb79940a1b1312cade3c295aac27ed95dfc/student_mini.cu').read().splitlines()
b = open('/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-opt/student_mini.cu').read().splitlines()
print('base lines', len(a), 'opt lines', len(b))
import difflib
d = list(difflib.unified_diff(a, b, lineterm=''))
print('diff lines', len(d))
for line in d[:120]:
    print(line)
