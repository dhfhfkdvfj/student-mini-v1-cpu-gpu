import pathlib, sys

p = pathlib.Path(sys.argv[1])
text = p.read_text(encoding="utf-8")
if "else:\n                self.dma_bytes" in text:
    print("already patched")
    sys.exit(0)
anchor = "dma_snapshot.eq(dma_count))]\n\n    class CourseSimSoC"
assert anchor in text
repl = (
    "dma_snapshot.eq(dma_count))]\n"
    "            else:\n"
    "                self.dma_bytes = CSRStatus(64, description=\"Accepted 128-bit accelerator DMA payload bytes; zero is measured, not inferred.\")\n"
    "                self.comb += self.dma_bytes.status.eq(0)\n"
    "\n    class CourseSimSoC"
)
p.write_text(text.replace(anchor, repl, 1), encoding="utf-8")
print("patched zero dma csr")
