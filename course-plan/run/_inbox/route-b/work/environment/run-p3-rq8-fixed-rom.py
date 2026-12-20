"""Replace only RQ8 at the frozen ROM address and exercise the original CPU RTL."""
import argparse
from datetime import datetime, timezone
import hashlib
import math
from pathlib import Path
import runpy
import struct
import subprocess


HERE = Path(__file__).resolve().parent
COMMON = runpy.run_path(str(HERE / 'run-p3-fast-rounding.py'))
sha, read, publish = (COMMON[name] for name in ('sha', 'read', 'publish'))
PROJECT, LOGS, SOURCE, BUILD = (COMMON[name] for name in ('PROJECT', 'LOGS', 'SOURCE', 'BUILD'))
from scripts.prepare_student_mini_cpu_rom_banks import BANKS, WORDS, bank_module


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--id', required=True)
    parser.add_argument('--compact',action='store_true')
    parser.add_argument('--fast-check',action='store_true')
    args = parser.parse_args()
    if not args.id.isascii() or not args.id.replace('-', '').isalnum():
        parser.error('invalid run ID')
    if args.fast_check and not args.compact:
        parser.error('The scale check uses the compact frozen firmware layout')
    base = PROJECT / 'results/cpu-combined-baseline'
    binding = read(base / 'completion.json')
    original_gateware = base / 'soc/gateware'
    controls = ('soc/software/bios/bios.bin', 'soc/gateware/sim_rom.init', 'soc/gateware/obj_dir/Vsim')
    if any(sha(base / name) != binding['artifacts'][name] for name in controls):
        raise ValueError('Original CPU artifact hashes differ')
    original = base / 'soc/software/bios/bios.bin'
    # The archived combined build contains the ELF for this same ROM image.
    checkpoint = Path(next(name for name in binding['bindings'] if name.endswith('/loader.bin'))).parent
    elf = checkpoint / 'soc/software/bios/bios.elf'
    if sha(checkpoint / 'soc/software/bios/bios.bin') != sha(original):
        raise ValueError('ELF does not bind to the locally archived ROM')
    symbols = subprocess.check_output(['riscv64-unknown-elf-nm', '-S', str(elf)], text=True)
    [symbol] = [line.split() for line in symbols.splitlines() if line.endswith(' T course_q22_requantize_int8')]
    address, available = (int(s, 16) for s in symbol[:2])
    if address % 4 or available % 4 or address + available > original.stat().st_size:
        raise ValueError('Unexpected frozen RQ8 function extent')

    release = PROJECT.parents[1] / 'student-mini-v1-cpu-gpu/student-mini-v1-cpu-gpu'
    work = BUILD / f'p3-rq8-fixed-rom-{args.id}'
    work.mkdir()
    source = PROJECT / 'src/integration/litex/student_mini_rq8_replacement.c'
    entry = 'course_q22_requantize_int8'
    extra = []
    preprocess = []
    if args.compact:
        # These three join points were inspected in the complete frozen ELF
        # and are bound to these instruction words in the matched BIOS.
        words = original.read_bytes()
        seam = {0x5bd8:0x00098613, 0x5c3c:0x040ad063, 0x5c70:0xf69ff06f}
        if (address,available)!=(0x5a8c,0x204) or any(
                struct.unpack_from('<I',words,pos)[0]!=word for pos,word in seam.items()):
            raise ValueError('The original RQ8 assembly is not the frozen join layout')
        address, available = 0x5bd8, 0x5c3c-0x5bd8
        source = PROJECT / 'src/integration/litex/student_mini_rq8_round_patch.S'
        entry = 'rq8_round_patch'
        extra = ['--defsym','rq8_original_tail=0x5c3c']
        if args.fast_check:
            bounds = {0x5ad8:0xbedff0ef, 0x5b0c:0x000087b7, 0x5b94:0x03c12083}
            if any(struct.unpack_from('<I', words, pos)[0]!=word for pos,word in bounds.items()):
                raise ValueError('The original scale validation is not the frozen join layout')
            preprocess = ['-DRQ8_FAST_VALIDATE']
            extra += ['--section-start=.rq8_validate=0x5ad8',
                      '--defsym','rq8_original_validate_value=0x5b0c','--defsym','rq8_original_exit=0x5b94']
    tool = 'riscv64-unknown-elf-'
    with (work / 'build.log').open('x') as log:
        for command in (
            [tool+'gcc','-c','-march=rv32im','-mabi=ilp32','-O2','-ffreestanding','-fno-pic','-mno-save-restore',
             '-msmall-data-limit=0','-fno-asynchronous-unwind-tables','-Wall','-Wextra','-Werror',
             *preprocess,str(source),'-o','rq8.o'],
            [tool+'ld','-m','elf32lriscv','-Ttext',hex(address),'-e',entry,
             '--no-undefined',*extra,'-o','rq8.elf','rq8.o'],
            [tool+'objcopy','-O','binary',*(['-j','.text'] if args.fast_check else []),'rq8.elf','rq8.bin'],
        ):
            subprocess.run(command,cwd=work,stdout=log,stderr=subprocess.STDOUT,check=True)
    new_code = (work / 'rq8.bin').read_bytes()
    if not 0 < len(new_code) <= available or len(new_code) % 4:
        raise ValueError('Optimized function exceeds frozen slot')
    original_payload = original.read_bytes()
    patches = [(address, new_code)]
    if args.fast_check:
        subprocess.run([tool+'objcopy','-O','binary','-j','.rq8_validate','rq8.elf','rq8-check.bin'],
                       cwd=work,check=True)
        check = (work/'rq8-check.bin').read_bytes()
        if not 0 < len(check) <= 0x5b0c-0x5ad8 or len(check)%4:
            raise ValueError('Optimized scale validation exceeds the original firmware slot')
        patches.append((0x5ad8,check))
    updated = bytearray(original_payload)
    for offset, payload in patches:
        updated[offset:offset+len(payload)] = payload
    (work / 'bios.bin').write_bytes(updated)
    # Verify that the existing Verilator ROM initialization uses this exact
    # word ordering before changing the private simulator directory.
    pattern = f'<{len(updated)//4}I'
    before = struct.unpack(pattern,original_payload)
    after = struct.unpack(pattern,updated)
    init = tuple(int(v,16) for v in (original_gateware/'sim_rom.init').read_text().split())
    if init != before:
        raise ValueError('Frozen simulator ROM and BIOS word layout differ')
    for name in original_gateware.glob('*.init'):
        if name.name != 'sim_rom.init':
            if sha(name) != binding['artifacts'][f'soc/gateware/{name.name}']:
                raise ValueError('Frozen inputs differ')
            (work / name.name).symlink_to(name)
    (work/'sim_rom.init').write_text(''.join(f'{word:08x}\n' for word in after))
    (work/'obj_dir').symlink_to(original_gateware/'obj_dir',target_is_directory=True)
    runtime = checkpoint / 'soc/gateware'
    if sha(runtime/'obj_dir/Vsim') != sha(original_gateware/'obj_dir/Vsim'):
        raise ValueError('Original simulator runtime does not bind to the archived binary')
    for name in ('modules', 'shared', 'sim_config.js'):
        (work/name).symlink_to(runtime/name, target_is_directory=(runtime/name).is_dir())

    banks = []
    for i in range(BANKS):
        name = f'student_mini_cpu_rom_bank_{i:02d}.v'
        teacher = release/'physical/cpu'/f'rom-bank-{i:02d}'
        [expected] = [v for k, v in read(teacher/'inputs.json')['bindings'].items() if k.endswith('/banks/'+name)]
        local = list(after[i*WORDS:(i+1)*WORDS])
        local += [0]*(WORDS-len(local))
        contents = bank_module(i,local)
        source_hash = hashlib.sha256(contents.encode()).hexdigest()
        changed = before[i*WORDS:(i+1)*WORDS] != after[i*WORDS:(i+1)*WORDS]
        banks.append(dict(bank=i,local_words_changed=changed,reuse_teacher_macro=source_hash==expected,
                          teacher_source_sha256=expected,candidate_source_sha256=source_hash,
                          teacher_def=str(teacher/'6_final.def.gz'),teacher_def_sha256=sha(teacher/'6_final.def.gz')))
        if source_hash != expected:
            (work/name).write_text(contents)
    COMMON['stage']('ROM_PREPARED', work=str(work), reusable_teacher_banks=sum(x['reuse_teacher_macro'] for x in banks))
    console = work/'console.log'
    with subprocess.Popen([str(work/'obj_dir/Vsim')],cwd=work,stdout=subprocess.PIPE,stderr=subprocess.STDOUT,
                          text=True,errors='replace') as process, console.open('x',buffering=1) as log:
        for line in process.stdout:
            log.write(line)
            if line.startswith('STUDENT_NATIVE_CPU_COMPLETE '):
                process.terminate()
                break
        else:
            raise RuntimeError(f'CPU simulation exited before completion: {console}')
    read_cpu, nano = COMMON['parse_cpu'], COMMON['nano_session']
    old = read_cpu((base/'console.log').read_text(),1000)
    new = read_cpu(console.read_text(),1000)
    a, b = (nano(path) for path in (base/'console.log',console))
    same_nano = a['tokens']==b['tokens'] and a['commands']==b['commands']
    result = COMMON['compare'](dict(control=[dict(row,output=row) for row in old],
                                    optimized=[dict(row,output=row) for row in new]),'cpu')
    ratio = math.exp(math.fsum(math.log(row['baseline_cycles']/row['candidate_cycles'])
                               for row in result['rows']) / len(result['rows']))
    result.update(status='RTL_MEASURED' if result['pass_count']==1000 and same_nano else 'HOLD',
                  work=str(work), checked_at=datetime.now(timezone.utc).isoformat(),
                  original_bios_sha256=sha(original), candidate_bios_sha256=sha(work/'bios.bin'),
                  candidate_source_sha256=sha(source), input_init_sha256={p.name:sha(p) for p in work.glob('sim_mem*.init')},
                  rtl_simulator_sha256=sha(work/'obj_dir/Vsim'), candidate_console_sha256=sha(console),
                  rq8_address=address, available_bytes=available, used_bytes=len(new_code), banks=banks,
                  patches=[dict(offset=offset, size=len(payload)) for offset,payload in patches],
                  equal_weight_geometric_speedup=ratio, equal_weight_geometric_time_reduction=1-1/ratio,
                  nano_bit_exact=same_nano, nano={k:dict(baseline=a[k],candidate=b[k]) for k in
                  ('ttft_cycles','e2e_cycles','tpot_cycles')})
    report = LOGS/f'p3-rq8-fixed-rom-{args.id}.json'
    publish(report,result)
    COMMON['stage']('RESULT', report=str(report), passed=result['pass_count'], reduction=result['reduction'],
                    regressions_over_5pct=len(result['regressions_over_5pct']), nano_bit_exact=same_nano)
    return int(result['status']!='RTL_MEASURED')


if __name__ == '__main__':
    raise SystemExit(main())
