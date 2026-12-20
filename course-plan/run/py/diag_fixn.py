import pathlib
p = pathlib.Path('/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gate-rtl-w1nt/source/sim/rtlsim/processor.cpp')
s = p.read_text()
bad = 'ts=%llu' + chr(10) + '",'
good = 'ts=%llu' + chr(92) + 'n",'
print('occurrences', s.count(bad))
s = s.replace(bad, good)
p.write_text(s)
print('fixed')
