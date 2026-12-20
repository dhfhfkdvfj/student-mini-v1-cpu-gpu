import io
p = '/home/h18/course/student-mini-v1-cpu-gpu/sources/integration/litex/native_nano_bios/Makefile'
s = io.open(p, encoding='utf-8').read()
s = s.replace('CFLAGS += -O2 -finline-functions -funroll-loops',
              'CFLAGS += -O3 -finline-functions -funroll-loops -fpeel-loops')
io.open(p, 'w', encoding='utf-8', newline='\n').write(s)
print([l for l in s.splitlines() if l.startswith('CFLAGS += -O')])
