import glob, os, re
SRC = '/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu'
for p in glob.glob(os.path.join(SRC, '*', 'native_nano.cu'))[:1]:
    print(p)
    for i, ln in enumerate(open(p), 1):
        if 'step' in ln and ('for' in ln or '<' in ln):
            print(i, repr(ln.rstrip()))
