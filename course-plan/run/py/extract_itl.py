import re, json, os
C = "/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-cpu/de6a96581b8915df4d416bc7e1e02ce921e15019318de5cc9a6cdd7744ce05ba/console.log"
RUN = "/mnt/c/1/course-plan/run/"
os.makedirs(RUN + "logs", exist_ok=True)
txt = open(C, encoding="utf-8", errors="replace").read()
open(RUN + "logs/nano-cpu-sqrt5-console.log", "w", encoding="utf-8").write(txt)

toks = []
for m in re.finditer(r"STUDENT_NATIVE_TOKEN step=(\d+) token=(\d+) elapsed_cycles=(\d+):(\d+)", txt):
    step, tok, hi, lo = map(int, m.groups())
    toks.append({"step": step, "token": tok, "cycles": hi * 2**32 + lo})
toks.sort(key=lambda r: r["step"])
print("tokens:", len(toks))
for t in toks:
    print(t)

op = {}
for m in re.finditer(r"STUDENT_NATIVE_OPERATOR op=(\d+) cycles=(\d+):(\d+)", txt):
    op[int(m.group(1))] = int(m.group(2)) * 2**32 + int(m.group(3))
cpu = re.search(r"STUDENT_NATIVE_CPU_COMPLETE count=(\d+) p1=(\d+) p2=(\d+) p3=(\d+)", txt)
print("op:", op, "cpu:", cpu.groups() if cpu else None)

FREQ = 100e6
res = {"source": C.replace("/home/h18", "~"), "freq_hz": FREQ, "tokens": toks}
if len(toks) >= 2:
    itl = [toks[i]["cycles"] - toks[i-1]["cycles"] for i in range(1, len(toks))]
    ttft = toks[0]["cycles"]
    e2e = toks[-1]["cycles"]
    res.update({
        "ttft_cycles": ttft,
        "ttft_ms": round(ttft / FREQ * 1e3, 3),
        "itl_cycles": itl,
        "itl_ms": [round(c / FREQ * 1e3, 3) for c in itl],
        "itl_mean_cycles": round(sum(itl) / len(itl), 1),
        "itl_mean_ms": round(sum(itl) / len(itl) / FREQ * 1e3, 3),
        "itl_min_cycles": min(itl), "itl_max_cycles": max(itl),
        "tpot_cycles": round((e2e - ttft) / (len(toks) - 1), 1),
        "tpot_ms": round((e2e - ttft) / (len(toks) - 1) / FREQ * 1e3, 3),
        "e2e_cycles": e2e, "e2e_ms": round(e2e / FREQ * 1e3, 3),
    })
    print(json.dumps({k: v for k, v in res.items() if k not in ("tokens",)}, ensure_ascii=False, indent=1))
res["operator_cycles"] = op
res["operator_calls"] = {"p1": 1, "p2": 10, "p3": 36}
json.dump(res, open(RUN + "wp4-nano-itl.json", "w", encoding="utf-8"), ensure_ascii=False, indent=1)
print("saved", RUN + "wp4-nano-itl.json")
