import shutil, sys, os

W = '/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/2ec6091ec37129af6024c252f0509b96b466d536f2248a3edd3fe7a95a186f59'
if os.path.isdir(W):
    shutil.rmtree(W)
    print('removed', W)
else:
    print('already absent')
