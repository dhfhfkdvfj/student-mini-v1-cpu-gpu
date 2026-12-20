#!/usr/bin/env python3
"""Generate a CPU-platform SoC for the 1000-record workload: the student_mini
session runs the scalar (software) operator kernel, with no accelerator in the
gateware and no accelerator path in the BIOS."""
import os
import sys
from pathlib import Path

ROOT = Path("/home/h18/course/student-mini-v1-cpu-gpu/sources")
sys.path.insert(0, str(ROOT))

os.cpu_count = lambda: min(8, len(os.sched_getaffinity(0)))
from litex.soc.integration.builder import Builder  # noqa: E402
from integration.litex.soc import build_soc  # noqa: E402

original = Builder.add_software_package


def add_package(self, name, *args, **kwargs):
    if name == "bios":
        return original(self, name, str(ROOT / "integration/litex/combined_mini_bios_v2"))
    return original(self, name, *args, **kwargs)


Builder.add_software_package = add_package
IMAGE = Path(
    "/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/"
    "combined-cpu-v2/6203247cf64b47341f28bb5db7b5cbef558bbc5114647fcb632a66d7ca4d76cc/loader.bin"
)
BASE = Path(
    "/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/"
    "input-images/8527e6cb5b1650c9424e281b77ed60a66d039e7e3b92eb6b86cba62cf8c11238"
)
os.environ.update(
    COURSE_ROOT=str(ROOT),
    COURSE_NATIVE_IMAGE_DIR=str(
        ROOT
        / "build/student-mini/native-image/22d75cbfe70c0611fc73d43e06464313b399bdbe7151647d45863c3a8331ec4e"
    ),
    COURSE_MINI_BASELINE_RECORD_COUNT="1000",
    COURSE_NATIVE_BASE_OFFSET=str((BASE / "inputs.bin").stat().st_size),
)
os.environ.pop("COURSE_STUDENT_MINI_ACCELERATOR", None)

OUT = ROOT / "build" / "student-mini" / "cpu1000-soc"
build_soc(
    output_dir=OUT,
    run=False,
    control_smoke=True,
    cpu_b0=True,
    cpu_variant="full",
    numeric_accelerators=True,
    candidate="p3-actcache",
    execution="accelerator",
    accelerator_hw=True,
    student_mini_image=IMAGE,
    student_mini_count=IMAGE.stat().st_size // 1936,
)
print("SOC_GATEWARE_DONE", OUT)
