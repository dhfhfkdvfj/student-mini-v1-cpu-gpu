import pathlib, sys

src = pathlib.Path(sys.argv[1])          # pristine soc.py
dst = pathlib.Path(sys.argv[2])          # working soc.py
text = src.read_text(encoding="utf-8")

defi = text.index("def build_soc(")
sig = '    execution: str = "accelerator",\n'
k = text.index(sig, defi)
text = text[:k] + sig + "    accelerator_hw: bool = True,\n" + text[k + len(sig):]

start = text.index('            wb = wishbone.Interface(data_width=32, address_width=30, addressing="word")\n', defi)
end = text.index('            sources = [\n                ROOT / "shared" / "rtl" / "course_csr.sv",\n', start)
seg = text[start:end]

counters = (
    "            if cpu_b0 and student_mini_image is not None:\n"
    "                self.submodules.cpu_traffic = CourseCpuTrafficCounters(\n"
    "                    self.cpu.ibus, self.cpu.dbus,\n"
    "                    (mem_req_valid, mem_req_ready, mem_req_write, mem_req_wstrb),\n"
    "                )\n"
    "\n"
)
assert counters in seg, "counters block not found"
seg = seg.replace(counters, "")

indented = "".join(("    " + line) if line.strip() else line for line in seg.splitlines(True))
body = (
    "            dma_signals = None\n"
    "            if accelerator_hw:\n"
    + indented
    + "                dma_signals = (mem_req_valid, mem_req_ready, mem_req_write, mem_req_wstrb)\n"
    "            if cpu_b0 and student_mini_image is not None:\n"
    "                self.submodules.cpu_traffic = CourseCpuTrafficCounters(\n"
    "                    self.cpu.ibus, self.cpu.dbus, dma_signals,\n"
    "                )\n"
)
text = text[:start] + body + text[end:]

# the CourseCpuTrafficCounters class must still expose dma_bytes when no engine exists
old = (
    "            if dma_signals is not None:\n"
    "                valid, ready, write, strobes = dma_signals\n"
)
assert old in text
text = text.replace(
    old,
    "            if dma_signals is None:\n"
    "                self.dma_bytes = CSRStatus(64, description=\"Accepted 128-bit accelerator DMA payload bytes; zero is measured, not inferred.\")\n"
    "                self.comb += self.dma_bytes.status.eq(0)\n"
    "            else:\n"
    "                valid, ready, write, strobes = dma_signals\n",
    1,
)

dst.write_text(text, encoding="utf-8")
print("wrote", dst, "bytes", len(text))
for n, line in enumerate(text.splitlines(), 1):
    if "accelerator_hw" in line or "dma_signals" in line:
        print(n, line)
