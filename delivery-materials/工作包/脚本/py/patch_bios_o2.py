import io
import shutil

p = '/home/h18/course/student-mini-v1-cpu-gpu/sources/integration/litex/native_nano_bios/Makefile'
shutil.copyfile(p, p + '.bak_os')
s = io.open(p, encoding='utf-8').read()
if '-O2 -finline-functions' in s:
    print('already patched')
else:
    marker = 'CFLAGS += -ffp-contract=off -fno-fast-math -I$(UPSTREAM_BIOS_DIRECTORY) -I$(COURSE_NATIVE_IMAGE_DIR) -I$(COURSE_ROOT)/software/include\n'
    add = (
        '# L3: upstream common.mak compiles at -Os; append -O2 so it wins.\n'
        '# Numerics unchanged (-ffp-contract=off), checked by the 1000-record run.\n'
        'CFLAGS += -O2 -finline-functions -funroll-loops\n'
    )
    assert marker in s
    s = s.replace(marker, marker + add, 1)
    io.open(p, 'w', encoding='utf-8', newline='\n').write(s)
    print('patched')
print(io.open(p, encoding='utf-8').read())
