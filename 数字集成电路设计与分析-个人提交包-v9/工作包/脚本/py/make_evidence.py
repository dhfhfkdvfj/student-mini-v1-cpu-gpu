"""Assemble the evidence package: copy artifacts, write UTF-8 sha256 manifest, zip."""
import hashlib
import shutil
import sys
import zipfile
from pathlib import Path

RUN = Path("/mnt/c/1/course-plan/run")
PKG = Path("/mnt/c/1/course-plan/证据包")
ZIP = Path("/mnt/c/1/course-plan/证据包.zip")

COPY = [
    ("执行报告.md", "执行报告.md"),
    ("进度看板.md", "进度看板.md"),
    ("WP1-环境核验.md", "WP1-环境核验.md"),
    ("wp1-env.json", "wp1-env.json"),
    ("WP2-CPU比对.md", "WP2-CPU比对.md"),
    ("WP2-CPU-计数差异分析.md", "WP2-CPU-计数差异分析.md"),
    ("WP2-GPU说明.md", "WP2-GPU说明.md"),
    ("WP2-GPU逆向重建.md", "WP2-GPU逆向重建.md"),
    ("WP3-门级与物理静态核验.md", "WP3-门级与物理静态核验.md"),
    ("WP4-剖析.md", "WP4-剖析.md"),
    ("wp4-data.json", "wp4-data.json"),
    ("WP5-CPU候选.md", "WP5-CPU候选.md"),
    ("WP5-CPU-布局敏感性与门禁修订.md", "WP5-CPU-布局敏感性与门禁修订.md"),
    ("WP5-GPU候选说明.md", "WP5-GPU候选说明.md"),
    ("wp5-cpu-candidate.json", "wp5-cpu-candidate.json"),
    ("wp5-cpu/student_mini_scalar.c", "wp5-cpu/student_mini_scalar.c"),
    ("wp5-cpu/results.json", "wp5-cpu/results.json"),
    ("wp5-cpu-rerun.json", "wp5-cpu-rerun.json"),
    ("candidate-results.json", "candidate-results.json"),
    ("baseline-results.json", "baseline-results.json"),
    ("baseline-results-rerun.json", "baseline-results-rerun.json"),
    ("wp2-fresh-baseline.json", "wp2-fresh-baseline.json"),
    ("wp2-fresh-baseline-2.json", "wp2-fresh-baseline-2.json"),
    ("results-v4b.json", "results-v4b.json"),
    ("results-probe.json", "results-probe.json"),
    ("results-probe2.json", "results-probe2.json"),
    ("gpu-results.json", "gpu-results.json"),
    ("wp5-gpu-compare.json", "wp5-gpu-compare.json"),
    ("wp5-gpu-summary.json", "wp5-gpu-summary.json"),
    ("oneclick-repro.sh", "oneclick-repro.sh"),
    ("WP6-物理签核重放.md", "WP6-物理签核重放.md"),
    ("wp6-physical-replay.json", "wp6-physical-replay.json"),
    ("WP5-CPU-P3-cut.md", "WP5-CPU-P3-cut.md"),
    ("wp5-p3-cut.json", "wp5-p3-cut.json"),
    ("wp3-p3/p3_dma_operator_actcache.sv", "wp3-p3/p3_dma_operator_actcache.sv"),
    ("wp3-p3/batch/batch-summary.json", "wp3-p3/batch/batch-summary.json"),
    ("wp3-p3/synth-summary.txt", "wp3-p3/synth-summary.txt"),
    ("wp3-p3/sta_p3_dma_operator_b0.log", "wp3-p3/sta_p3_dma_operator_b0.log"),
    ("wp3-p3/sta_p3_dma_operator_actcache.log", "wp3-p3/sta_p3_dma_operator_actcache.log"),
    ("WP6-物理实现与10ns分析.md", "WP6-物理实现与10ns分析.md"),
    ("wp6-10ns-final.json", "wp6-10ns-final.json"),
    ("wp6-orfs-10ns/ord/6_finish.rpt", "wp6-orfs-10ns/ord/6_finish.rpt"),
    ("wp6-orfs-10ns/ord/6_drc_count.rpt", "wp6-orfs-10ns/ord/6_drc_count.rpt"),
    ("wp6-orfs-10ns/ord/6_final.sdc", "wp6-orfs-10ns/ord/6_final.sdc"),
    ("wp6-orfs-10ns/ord/6_final.v", "wp6-orfs-10ns/ord/6_final.v"),
    ("wp6-orfs-10ns/ord/sta-final-checks.log", "wp6-orfs-10ns/ord/sta-final-checks.log"),
    ("wp6-orfs-10ns/ord/ord-SHA256SUMS.txt", "wp6-orfs-10ns/ord/ord-SHA256SUMS.txt"),
    ("wp3-p3/p3_fanout_eco.tcl", "wp3-p3/p3_fanout_eco.tcl"),
    ("wp6-orfs-10ns/ord/6_lvs.log", "wp6-orfs-10ns/ord/6_lvs.log"),
    ("wp6-orfs-10ns/ord/6_lvs.lvsdb", "wp6-orfs-10ns/ord/6_lvs.lvsdb"),
    ("wp6-orfs-10ns/ord/6_final.cdl", "wp6-orfs-10ns/ord/6_final.cdl"),
    ("wp6-orfs-10ns/ord/SHA256SUMS.txt", "wp6-orfs-10ns/ord/SHA256SUMS.txt"),
    ("wp6-orfs-10ns/ord/grt_antennas.log", "wp6-orfs-10ns/ord/grt_antennas.log"),
    ("wp6-orfs-10ns/ord/drt_antennas.log", "wp6-orfs-10ns/ord/drt_antennas.log"),
    ("sh/lvs_final.sh", "sh/lvs_final.sh"),
    ("sh/lvs_028.sh", "sh/lvs_028.sh"),
    ("py/lvs028_deck_patch.py", "py/lvs028_deck_patch.py"),
    ("wp3-p3/lvs/sky130hd_lvs_028.py", "wp3-p3/lvs/sky130hd_lvs_028.py"),
    ("sh/orfs_p3_new.sh", "sh/orfs_p3_new.sh"),
    ("logs/gpu_sdc.log", "logs/gpu_sdc.log"),
    ("logs/cpu_sdc.log", "logs/cpu_sdc.log"),
    ("../课程包复现计划书.md", "课程包复现计划书.md"),
    ("../CPU-GPU课程包复现与优化实施计划书.docx", "CPU-GPU课程包复现与优化实施计划书.docx"),
    ("WP6-CPU-GPU签核.md", "WP6-CPU-GPU签核.md"),
    ("wp6-cpu-gpu-signoff.json", "wp6-cpu-gpu-signoff.json"),
    ("sh/signoff_sta.sh", "sh/signoff_sta.sh"),
    ("signoff/logs/cpu_sta.log", "signoff/logs/cpu_sta.log"),
    ("signoff/logs/gpu_sta.log", "signoff/logs/gpu_sta.log"),
    ("signoff/pkg/cpu-top-completion.json", "signoff/pkg/cpu-top-completion.json"),
    ("signoff/pkg/gpu-top-completion.json", "signoff/pkg/gpu-top-completion.json"),
    ("signoff/pkg/gpu-fullchip-completion.json", "signoff/pkg/gpu-fullchip-completion.json"),
    ("signoff/pkg/gpu-fullchip.rpt.gz", "signoff/pkg/gpu-fullchip.rpt.gz"),
    ("signoff/pkg/gpu-partition-summary.json", "signoff/pkg/gpu-partition-summary.json"),
]

for src, _ in COPY:
    if not (RUN / src).is_file():
        sys.exit(f"missing evidence source: {RUN / src}")


def sha256(path: Path) -> str:
    h = hashlib.sha256()
    with path.open("rb") as f:
        for chunk in iter(lambda: f.read(1 << 20), b""):
            h.update(chunk)
    return h.hexdigest()


PKG.mkdir(parents=True, exist_ok=True)
for src, dst in COPY:
    target = PKG / dst
    target.parent.mkdir(parents=True, exist_ok=True)
    shutil.copyfile(RUN / src, target)
if ZIP.exists():
    ZIP.unlink()

names = [dst for _, dst in COPY]
lines = [f"{sha256(PKG / name)}  {name}" for name in names]
MANIFEST = PKG / "MANIFEST.sha256"
MANIFEST.write_text("\n".join(lines) + "\n", encoding="utf-8")

with zipfile.ZipFile(ZIP, "w", zipfile.ZIP_DEFLATED) as zf:
    for name in names + ["MANIFEST.sha256"]:
        zf.write(PKG / name, arcname=name)

print(f"copied {len(names)} files")
print(f"manifest {len(lines)} entries -> {MANIFEST} ({MANIFEST.stat().st_size} bytes)")
print(f"zip -> {ZIP} ({ZIP.stat().st_size} bytes)")
