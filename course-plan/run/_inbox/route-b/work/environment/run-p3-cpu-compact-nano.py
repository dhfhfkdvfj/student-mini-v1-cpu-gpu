"""Measure all frozen Nano prompts under the original and signed compact CPU firmware."""
from concurrent.futures import ThreadPoolExecutor
from datetime import datetime, timezone
import json
import math
from pathlib import Path
import runpy
import subprocess
import sys


HERE = Path(__file__).resolve().parent
COMMON = runpy.run_path(str(HERE/'run-p3-fast-rounding.py'))
ROOT,PROJECT,LOGS = (COMMON[name] for name in ('SOURCE','PROJECT','LOGS'))
read,publish,sha = (COMMON[name] for name in ('read','publish','sha'))
WORK = ROOT/'build/student-mini/p3-cpu-compact-nano-r1'
sys.path[:0] = [str(ROOT), str(ROOT/'shared/python')]
from scripts.recovered_nano_image import validate_published_image
from scripts.student_mini_cpu_loader_banks import bank_images, changed_loader, checked_original
from scripts.student_mini_cpu_v2_header import checked_header_v2


def main():
    work = WORK
    work.mkdir()
    base = PROJECT/'results/cpu-combined-baseline'
    fixed = read(base/'completion.json')
    optimized_path = LOGS/'p3-rq8-fixed-rom-compact.json'
    optimized = read(optimized_path)
    selection = read(PROJECT/'results/p3-rq8-teacher-bank11-eco/selected-p3eco-r5.json')
    routed = read(Path(selection['rom_eco']))
    if optimized['banks'][11]['candidate_source_sha256']!=routed['rtl_sha256']:
        raise ValueError('Execution must use the same ROM 11 as the routed candidate')
    original_gateware = base/'soc/gateware'
    original_bios = base/'soc/software/bios/bios.bin'
    approved = Path(optimized['work'])
    bios = approved/'bios.bin'
    control_rom,optimized_rom = original_gateware/'sim_rom.init',approved/'sim_rom.init'
    binary = approved/'obj_dir/Vsim'
    if (sha(bios)!=optimized['candidate_bios_sha256'] or sha(original_bios)!=optimized['original_bios_sha256'] or
            sha(binary)!=optimized['rtl_simulator_sha256'] or sha(control_rom)!=fixed['artifacts']['soc/gateware/sim_rom.init']):
        raise ValueError('The frozen simulator or CPU firmware changed')
    words = b''.join(int(x,16).to_bytes(4,'little') for x in optimized_rom.read_text().split())
    if words!=bios.read_bytes():
        raise ValueError('The optimized simulator ROM does not contain the signed software')
    loader_path, = [Path(key) for key in fixed['bindings'] if key.endswith('/loader.bin')]
    if sha(loader_path)!=fixed['bindings'][str(loader_path)]:
        raise ValueError('Original CPU loader changed')
    old_loader = loader_path.read_bytes()
    metadata = read(loader_path.with_name('inputs.json'))
    offset = metadata['native_image_offset']
    combined = read(HERE/'cpu-combined-r3.guard.json')['command']
    original = Path(combined[combined.index('--image-dir')+1])
    catalog = ROOT/'config/recovered_nano_images.json'
    validate_published_image(original,catalog)
    images = sorted(read(catalog)['images'])
    if len(images)!=12:
        raise ValueError('All twelve prompts required')
    old_image = (original/'image.bin').read_bytes()
    header = (original/'student_mini_native_image.h').read_text()
    banks = [f'sim_mem_{i}.init' for i in range(1,5)]
    checked_original(old_loader,[(original_gateware/name).read_text() for name in banks])
    parse_nano = COMMON['nano_session']
    simulator_dependencies = [approved/name for name in ('modules','shared','sim_config.js','obj_dir')]

    def run(prompt, variant, rom, memory):
        dest = prompt/variant
        dest.mkdir()
        for path in original_gateware.glob('*.init'):
            if path.name not in (*banks,'sim_rom.init'):
                (dest/path.name).symlink_to(path)
        for name,values in zip(banks,bank_images(memory),strict=True):
            (dest/name).write_text(''.join(f'{word:032x}\n' for word in values))
        checked_original(memory,[(dest/name).read_text() for name in banks])
        (dest/'sim_rom.init').symlink_to(rom)
        for path in simulator_dependencies:
            (dest/path.name).symlink_to(path.resolve(),target_is_directory=path.is_dir())
        console = dest/'console.log'
        with subprocess.Popen([binary],cwd=dest,stdout=subprocess.PIPE,stderr=subprocess.STDOUT,
                              text=True,errors='replace') as process, console.open('x',buffering=1) as log:
            for line in process.stdout:
                log.write(line)
                if line.startswith('STUDENT_NATIVE_CPU_COMPLETE '):
                    process.terminate()
                    break
            else:
                raise RuntimeError(f'CPU simulation exited before Nano completion: {console}')
        return parse_nano(console),sha(console)

    def session(item):
        index,image_name = item
        image = ROOT/'build/student-mini/selected-native-image'/image_name
        validate_published_image(image,catalog)
        checked_header_v2(header,(image/'student_mini_native_image.h').read_text())
        frozen = read(image/'manifest.json')
        memory = changed_loader(old_loader,old_image,(image/'image.bin').read_bytes(),offset)
        dest = work/f'{index:02d}-{image_name}'
        dest.mkdir()
        before,ref_hash = run(dest,'control',control_rom,memory)
        after,candidate_hash = run(dest,'candidate',optimized_rom,memory)
        if before['tokens']!=after['tokens'] or before['commands']!=after['commands']:
            raise ValueError(f'Optimized CPU changed the token, hidden state, logits or command count: {dest}')
        metrics = {key:dict(baseline=before[key],candidate=after[key],reduction=1-after[key]/before[key])
                   for key in ('ttft_cycles','tpot_cycles','e2e_cycles') if before[key] is not None}
        row = dict(question=frozen['question'],image_sha256=sha(image/'image.bin'),tokens=[r[1] for r in after['tokens']],
                   hidden_and_logits_match=True,baseline_console_sha256=ref_hash,candidate_console_sha256=candidate_hash,
                   work=str(dest),**metrics)
        export = PROJECT/'results/p3-cpu-compact-nano-r1'/dest.name
        export.mkdir(parents=True)
        for variant in ('control','candidate'):
            (export/f'{variant}.log').write_bytes((dest/variant/'console.log').read_bytes())
        (export/'session.json').write_text(json.dumps(row,indent=2,ensure_ascii=False)+'\n')
        return row

    records = []
    with ThreadPoolExecutor(max_workers=2) as pool:
        for row in pool.map(session,enumerate(images)):
            records.append(row)
            speed = math.exp(math.fsum(math.log(r['e2e_cycles']['baseline']/r['e2e_cycles']['candidate'])
                                       for r in records)/len(records))
            result = dict(status='PASS' if len(records)==len(images) else 'RUNNING',checked_at=datetime.now(timezone.utc).isoformat(),
                          primary_metric='e2e_cycles',scope='VexRiscv RTL device generation',count=len(records),
                          requested=len(images),clock_period_ns=10,geometric_time_reduction=1-1/speed,
                          source_receipt_sha256=sha(optimized_path),candidate_bios_sha256=sha(bios),records=records)
            publish(LOGS/'p3-cpu-compact-nano-r1.json',result)
            print(json.dumps(dict(stage='CPU_NANO_PROMPT_MATCHED',count=len(records),question=row['question'])),flush=True)


if __name__=='__main__':
    main()
