import pathlib, sys

p = pathlib.Path(sys.argv[1])
text = p.read_text(encoding="utf-8")
orig = text

if 'accelerator_hw' in text:
    print("already patched")
    sys.exit(0)

defi = text.index('def build_soc(')
sig = '    execution: str = "accelerator",\n'
k = text.index(sig, defi)
assert k < text.index(') -> None:', defi), "signature boundary"
text = text[:k] + sig + '    accelerator_hw: bool = True,\n' + text[k + len(sig):]

start_marker = '            wb = wishbone.Interface(data_width=32, address_width=30, addressing="word")\n'
end_marker = '            if numeric_accelerators:\n                candidate_parameters = {\n'
i = text.index(start_marker, defi)
j = text.index(end_marker, i)
seg = text[i:j]

counters = (
    '            if cpu_b0 and student_mini_image is not None:\n'
    '                self.submodules.cpu_traffic = CourseCpuTrafficCounters(\n'
    '                    self.cpu.ibus, self.cpu.dbus,\n'
    '                    (mem_req_valid, mem_req_ready, mem_req_write, mem_req_wstrb),\n'
    '                )\n'
    '\n'
)
assert counters in seg, "counter block not found"
seg = seg.replace(counters, '')

indented = ''.join(('    ' + line) if line.strip() else line for line in seg.splitlines(True))
new_seg = (
    '            dma_signals = None\n'
    '            if accelerator_hw:\n'
    + indented
    + '                dma_signals = (mem_req_valid, mem_req_ready, mem_req_write, mem_req_wstrb)\n'
    '            if cpu_b0 and student_mini_image is not None:\n'
    '                self.submodules.cpu_traffic = CourseCpuTrafficCounters(\n'
    '                    self.cpu.ibus, self.cpu.dbus, dma_signals,\n'
    '                )\n'
)
text = text[:i] + new_seg + text[j:]
text = text.replace(
    '            if numeric_accelerators:\n                candidate_parameters = {',
    '            if numeric_accelerators:\n                if not accelerator_hw:\n                    raise ValueError("numeric accelerators require the accelerator shell")\n                candidate_parameters = {',
    1,
)

p.write_text(text, encoding="utf-8")
print("patched, delta bytes", len(text) - len(orig))
for n, line in enumerate(text.splitlines(), 1):
    if 'accelerator_hw' in line or 'dma_signals' in line:
        print(n, line)
