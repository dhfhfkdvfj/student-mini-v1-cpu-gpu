from pathlib import Path
p = Path('/mnt/c/1/course-plan/run/py/doc_v9.py')
s = p.read_text(encoding='utf-8')
old = "全部 8 个结果 JSON 逐记录自带 `seed`、`prng`、`inputs`（含 `input_sha256`）与 `input_ref`，顶层另有 \"\n       \"`inputs_sha256` / `input_vector_sha256` / `bindings` / `nano_tokens`："
new = "全部 8 个结果 JSON 逐记录自带 `seed`、`prng`、`inputs` 与 `input_sha256`，顶层带 `bindings`（含 vectors.jsonl SHA）/ `seed_and_input_binding`（CPU 网表另含 `nano_tokens`）："
if old in s:
    s = s.replace(old, new, 1)
    print('replaced')
else:
    print('NOT FOUND')
p.write_text(s, encoding='utf-8')
