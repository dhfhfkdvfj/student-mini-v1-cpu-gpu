#!/usr/bin/env python3
"""Create fault-functional variants (base + optimized) for the GPU platform RTL run.

The course's official GPU platform RTL build used the 'gpu-fault' functional
variant whose host include performs a real load from the reserved unmapped
window (0xE0000000) for status-6 records; the memory adapter latches the fault
and the assembler turns the observed status into BUS_ERROR.  Our earlier
rebuilt platform used the *normal* host include, so 30 dma-error ordinals
stayed at status 6 (UNSUPPORTED_BUS_INJECTION, device_fault=0).

This script builds two functional directories under run/abl/:
  faultbase : baseline kernel (gpu/13df1469...) + host_fault include
  faultopt  : optimized kernel (gpu-opt/...)     + host_fault include
"""
import hashlib, json, shutil
from pathlib import Path

S = Path('/home/h18/course/student-mini-v1-cpu-gpu/sources')
ROOT = Path('/mnt/c/1/course-plan')
BASE = S / 'build/student-mini/gpu/13df1469c4afe4af04124c496a45cfb79940a1b1312cade3c295aac27ed95dfc'
OPT = S / 'build/student-mini/gpu-opt'
HOST = S / 'integration/vortex/student_mini_host.inc'
HOSTF = S / 'integration/vortex/student_mini_host_fault.inc'


def sha(p: Path) -> str:
    h = hashlib.sha256()
    with p.open('rb') as f:
        for chunk in iter(lambda: f.read(1 << 20), b''):
            h.update(chunk)
    return h.hexdigest()


def make(src: Path, dst: Path):
    dst.mkdir(parents=True, exist_ok=True)
    for name in ('Makefile', 'common.h', 'device_compat.cc', 'manifest.json'):
        shutil.copy2(src / name, dst / name)
    # Makefile's VORTEX_BUILD must be inside THIS functional dir so that the
    # platform build's `replace(str(functional), str(work))` rewrites it to
    # the work tree's vortex-build (source functional Makefiles hard-code their
    # own directory path).
    mk = (dst / 'Makefile').read_text().splitlines()
    for i, line in enumerate(mk):
        if line.startswith('VORTEX_BUILD :='):
            mk[i] = 'VORTEX_BUILD := %s/vortex-build' % dst
            break
    else:
        raise SystemExit('no VORTEX_BUILD line in Makefile')
    (dst / 'Makefile').write_text('\n'.join(mk) + '\n')
    cu = (src / 'student_mini.cu').read_text()
    host = HOST.read_text()
    hostf = HOSTF.read_text()
    if not cu.endswith(host):
        raise SystemExit(f'{src}/student_mini.cu does not end with host include')
    if hostf in cu:
        raise SystemExit('already contains fault include')
    (dst / 'student_mini.cu').write_text(cu[:-len(host)] + hostf)
    m = json.loads((src / 'manifest.json').read_text())
    bindings = {}
    for p in [S / 'scripts/prepare_student_mini_gpu_fault.py', S / 'integration/vortex/platform_full.cu',
              HOSTF, S / 'integration/vortex/device_compat.cc', S / 'software/student_mini_scalar.c',
              S / 'software/include/student_mini_scalar.h', S / 'software/include/numeric_luts.h']:
        bindings[str(p)] = sha(p)
    bindings[str(Path(m['input_directory']) / 'inputs.bin')] = sha(Path(m['input_directory']) / 'inputs.bin')
    m['bindings'] = bindings
    m['fault_variant'] = True
    (dst / 'manifest.json').write_text(json.dumps(m, indent=2) + '\n')
    print(json.dumps({'dst': str(dst), 'cu_size': (dst / 'student_mini.cu').stat().st_size,
                      'cu_sha': sha(dst / 'student_mini.cu')[:16]}))


def check_bindings(d: Path):
    m = json.loads((d / 'manifest.json').read_text())
    bad = []
    for p, h in m.get('bindings', {}).items():
        f = Path(p)
        if not f.is_file() or sha(f) != h:
            bad.append((p, f.is_file()))
    print(d.name, 'bindings', len(m.get('bindings', {})), 'bad', bad[:5])


if __name__ == '__main__':
    make(BASE, ROOT / 'run/abl/faultbase')
    make(OPT, ROOT / 'run/abl/faultopt')
    check_bindings(ROOT / 'run/abl/faultbase')
    check_bindings(ROOT / 'run/abl/faultopt')
