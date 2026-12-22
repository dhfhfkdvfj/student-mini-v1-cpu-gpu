"""Export an input-only native Nano image for an arbitrary question.

The shipped exporter (scripts/export_student_mini_native_image.py) insists on the
QAT lineage (qat.npz), which was not released in the course package; only the
PTQ checkpoint (ptq.npz, sha 809472c0...) is present.  This reconstruction runs
the same pack()/header() code against the released PTQ checkpoint, so the image
ABI and tokenizer are byte-identical in layout.
"""
import argparse
import hashlib
import json
import struct
import sys
from pathlib import Path

ROOT = Path("/home/h18/course/student-mini-v1-cpu-gpu/sources")
sys.path[:0] = [str(ROOT), str(ROOT / "shared/python")]

from scripts import export_student_mini_native_image as ex
from scripts.student_mini import sha
from soc_ai_labs.student_mini_nano_runtime import MiniNanoRuntime


def main() -> None:
    ap = argparse.ArgumentParser()
    ap.add_argument("--candidate", type=Path, required=True)
    ap.add_argument("--question", required=True)
    args = ap.parse_args()
    candidate_path = args.candidate.resolve()
    candidate = json.loads(candidate_path.read_text(encoding="utf-8"))
    if candidate.get("kind") != "teacher-native-exact-reference-candidate":
        raise ValueError("native candidate required")
    fp32 = candidate["lineage"]["fp32"]
    checkpoint = candidate_path.parent / fp32["quantized"]
    if sha(checkpoint) != fp32["quantized_sha256"]:
        raise ValueError("PTQ checkpoint changed")
    inputs = json.loads((candidate_path.parent / "inputs.json").read_text(encoding="utf-8"))
    runtime = MiniNanoRuntime.from_npz(checkpoint)
    blob, manifest = ex.pack(runtime, inputs["tokenizer"], args.question)
    bindings = {
        candidate_path.relative_to(ROOT).as_posix(): sha(candidate_path),
        (candidate_path.parent / "inputs.json").relative_to(ROOT).as_posix(): sha(candidate_path.parent / "inputs.json"),
        checkpoint.relative_to(ROOT).as_posix(): sha(checkpoint),
        "scripts/export_student_mini_native_image.py": sha(ROOT / "scripts/export_student_mini_native_image.py"),
    }
    identity = hashlib.sha256(
        json.dumps(dict(bindings=bindings, question=args.question), sort_keys=True, ensure_ascii=False).encode()
    ).hexdigest()
    work = ROOT / "build/student-mini/native-image" / identity
    work.mkdir(parents=True, exist_ok=False)
    (work / "image.bin").write_bytes(blob)
    (work / "student_mini_native_image.h").write_text(ex.header(manifest))
    manifest.update(
        status="DEVELOPMENT_ONLY",
        target_execution=False,
        formal_baseline=False,
        bindings=bindings,
        image_sha256=sha(work / "image.bin"),
        size_bytes=len(blob),
        lineage="ptq-reconstruction",
    )
    (work / "manifest.json").write_text(json.dumps(manifest, ensure_ascii=False, indent=2) + "\n", encoding="utf-8")
    tokens = runtime.generate(manifest["prompt_tokens"])
    reverse = {value: key for key, value in inputs["tokenizer"]["characters"].items()}
    golden = dict(
        kind="host-reference-only-never-target-input",
        tokens=tokens,
        text="".join(reverse.get(token, "[UNK]") for token in tokens if token != 4),
        token_sha256=hashlib.sha256(struct.pack("<" + str(len(tokens)) + "I", *tokens)).hexdigest(),
        image_sha256=manifest["image_sha256"],
        manifest_sha256=sha(work / "manifest.json"),
    )
    (work / "host-golden.json").write_text(json.dumps(golden, ensure_ascii=False, indent=2) + "\n", encoding="utf-8")
    print(json.dumps(dict(work=str(work), image_bytes=len(blob), question=args.question,
                          prompt_tokens=manifest["prompt_tokens"],
                          host_tokens=tokens, host_text=golden["text"]), ensure_ascii=False))


if __name__ == "__main__":
    main()
