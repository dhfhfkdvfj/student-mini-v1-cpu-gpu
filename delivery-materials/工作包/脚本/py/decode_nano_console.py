"""Decode a native-Nano CPU console log into text.

Usage: python decode_nano_console.py <console.log> <inputs.json>
"""
import json
import re
import sys
from pathlib import Path

log = Path(sys.argv[1])
inputs = json.loads(Path(sys.argv[2]).read_text(encoding="utf-8"))
reverse = {value: key for key, value in inputs["tokenizer"]["characters"].items()}

text = log.read_text(errors="replace")
tokens = [int(m) for m in re.findall(r"STUDENT_NATIVE_TOKEN step=\d+ token=(\d+)", text)]
cycles = [int(m) for m in re.findall(r"elapsed_cycles=([0-9]+)", text)]
begin = re.findall(r"STUDENT_NATIVE_CPU_BEGIN prompt_tokens=(\d+) max_tokens=(\d+)", text)
complete = re.findall(r"STUDENT_NATIVE_CPU_COMPLETE count=(\d+) p1=(\d+) p2=(\d+) p3=(\d+)", text)
status = re.findall(r"STUDENT_NATIVE_CPU status=(-?\d+) count=(\d+)", text)

print("begin:", begin)
print("status:", status)
print("complete:", complete)
print("tokens:", tokens)
answer = "".join(reverse.get(t, "[UNK]") for t in tokens if t != 4)
print("text:", answer)
if cycles:
    print("elapsed_cycles:", cycles, "sum:", sum(cycles))
