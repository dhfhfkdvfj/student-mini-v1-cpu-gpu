a = open('/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu/13df1469c4afe4af04124c496a45cfb79940a1b1312cade3c295aac27ed95dfc/student_mini.cu').read().splitlines()
b = open('/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-opt/student_mini.cu').read().splitlines()
import difflib
d = list(difflib.unified_diff(a, b, lineterm=''))
for line in d[120:260]:
    print(line)
print('=== change counts by function context ===')
# print hunk headers and a few lines around each
ctx = None
for line in d:
    if line.startswith('@@'):
        print(line)
