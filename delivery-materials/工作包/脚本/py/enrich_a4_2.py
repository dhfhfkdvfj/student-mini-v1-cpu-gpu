#!/usr/bin/env python3
"""A4.2: bind seed + input SHA-256 into every result JSON record.

- 1000 vectors from run/wp3-p3/vectors.jsonl (case, seed, prng, inputs, golden)
- per record: seed, prng, inputs, input_sha256
- per file: bindings.vectors_jsonl / vectors_sha256 / input_sha256_rule / record_count
- optional top-level records_input_sha256_root
Files: cpu_netlist_{pre,post}.json, gpu_netlist_{pre,post}.json,
       gate-gpu-{base,opt}-results.json, gpu-fault-{base,opt}-results.json
"""
import hashlib, json, os

R = os.environ.get('CP_RUN', '/mnt/c/1/course-plan/run')
VEC = os.path.join(R, 'wp3-p3', 'vectors.jsonl')
FILES = [
    'dist/cpu_netlist_pre.json', 'dist/cpu_netlist_post.json',
    'dist/gpu_netlist_pre.json', 'dist/gpu_netlist_post.json',
    'gate-gpu-base-results.json', 'gate-gpu-opt-results.json',
    'gpu-fault-base-results.json', 'gpu-fault-opt-results.json',
]

def canon(obj):
    return json.dumps(obj, sort_keys=True, separators=(',', ':'), ensure_ascii=False).encode('utf-8')

def main():
    vectors = []
    with open(VEC, encoding='utf-8') as f:
        for line in f:
            if line.strip():
                vectors.append(json.loads(line))
    vec_bytes = open(VEC, 'rb').read()
    vec_sha = hashlib.sha256(vec_bytes).hexdigest()
    assert len(vectors) == 1000, len(vectors)
    digest = []
    for i, v in enumerate(vectors):
        digest.append((i, v.get('seed'), v.get('prng'),
                       hashlib.sha256(canon(v.get('inputs'))).hexdigest()))
    for rel in FILES:
        path = os.path.join(R, rel)
        if not os.path.isfile(path):
            print('skip', rel)
            continue
        d = json.load(open(path, encoding='utf-8'))
        recs = d.get('records') or []
        assert len(recs) == 1000, (rel, len(recs))
        root = hashlib.sha256()
        changed = 0
        for i, rec in enumerate(recs):
            ordv = rec.get('ordinal', i)
            vi, seed, prng, isha = digest[ordv]
            if rec.get('seed') != seed:
                changed += 1
            rec['seed'] = seed
            rec['prng'] = prng
            rec['inputs'] = vectors[vi].get('inputs')
            rec['input_sha256'] = isha
            root.update(f"{ordv}\t{isha}\n".encode())
        b = d.get('bindings') if isinstance(d.get('bindings'), dict) else {}
        b.update({
            'vectors_jsonl': 'run/wp3-p3/vectors.jsonl',
            'vectors_sha256': vec_sha,
            'vectors_records': len(vectors),
            'record_ordering': 'record[i].ordinal == i (0-based) == vectors.jsonl line i; seed/prng/inputs copied from that vector',
            'input_sha256_rule': "sha256(utf-8(json.dumps(inputs, sort_keys=True, separators=(',',':'), ensure_ascii=False)))",
            'input_sha256_count': len(recs),
            'records_input_sha256_root': root.hexdigest(),
        })
        d['bindings'] = b
        d['seed_and_input_binding'] = 'A4.2: every record carries seed, prng, inputs, input_sha256; vectors sha256 in bindings'
        with open(path, 'w', encoding='utf-8', newline='\n') as f:
            json.dump(d, f, ensure_ascii=False, indent=1)
            f.write('\n')
        print(f'{rel}: records={len(recs)} seed_changed={changed} size={os.path.getsize(path)} root={root.hexdigest()[:16]}')
    print('A42_ENRICH_OK')

if __name__ == '__main__':
    main()
