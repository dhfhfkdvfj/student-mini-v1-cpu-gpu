#!/usr/bin/env python3
"""Generate a bus-pin Liberty stub library for the four OpenRAM macro types used by the GPU
quadrant netlists.  No timing arcs: only cell/port/bus declarations so the physical netlist can be
linked and the non-macro critical paths can be timed.  Macro-launched paths are documented as not
sign-off grade (real OpenRAM libs are not in the package)."""
import sys

MACROS = {
    # name: (data, addr, wmask or None, area)
    "vortex_sp_32x1024_w4": (32, 10, 4, 21504.0),
    "vortex_sp_32x256_w1": (32, 8, None, 8192.0),
    "vortex_sp_64x128_w8": (64, 7, 8, 8192.0),
    "vortex_dp_80x64_w4": (80, 6, 4, 5120.0),
}

TYPES = sorted({v[0] for v in MACROS.values()} | {v[1] for v in MACROS.values()} | {v[2] for v in MACROS.values() if v[2]})

OUT = sys.argv[1] if len(sys.argv) > 1 else "/home/h18/sta-tmp/fullchip/stubs/vortex_sram_stub.lib"

L = []
A = L.append
A("library (vortex_sram_stub) {")
A("  technology (cmos) ;")
A("  delay_model : table_lookup ;")
A("  nom_process : 1.0 ;")
A("  nom_temperature : 25.0 ;")
A("  nom_voltage : 1.8 ;")
A("  slew_lower_threshold_pct_fall : 20.0 ;")
A("  slew_lower_threshold_pct_rise : 20.0 ;")
A("  slew_upper_threshold_pct_fall : 80.0 ;")
A("  slew_upper_threshold_pct_rise : 80.0 ;")
A("  input_threshold_pct_fall : 50.0 ;")
A("  input_threshold_pct_rise : 50.0 ;")
A("  output_threshold_pct_fall : 50.0 ;")
A("  output_threshold_pct_rise : 50.0 ;")
A("  capacitive_load_unit (1,pf) ;")
A("  leakage_power_unit : 1nW ;")
A("  time_unit : \"1ns\" ;")
A("  voltage_unit : \"1V\" ;")
A("  current_unit : \"1mA\" ;")
A("  pulling_resistance_unit : \"1kohm\" ;")
A("  default_operating_conditions : typical ;")
A("  operating_conditions (typical) {")
A("    process : 1.0 ;")
A("    temperature : 25.0 ;")
A("    voltage : 1.8 ;")
A("    tree_type : balanced_tree ;")
A("  }")
for w in TYPES:
    A(f"  type (bus{w}) {{")
    A("    base_type : array ;")
    A("    data_type : bit ;")
    A(f"    bit_width : {w} ;")
    A(f"    bit_from : {w-1} ;")
    A("    bit_to : 0 ;")
    A("    downto : true ;")
    A("  }")
for name, (data, addr, wmask, area) in MACROS.items():
    A(f"  cell ({name}) {{")
    A(f"    area : {area:.3f} ;")
    A("    cell_leakage_power : 0.005277 ;")
    for p in ("clk0", "csb0", "clk1", "csb1"):
        A(f"    pin ({p}) {{")
        A("      direction : input ;")
        A("      capacitance : 0.0020 ;")
        if p.startswith("clk"):
            A("      clock : true ;")
        A("    }")
    def bus(p, w, direction):
        if direction == "input":
            A(f"    bus ({p}) {{")
            A(f"      bus_type : bus{w} ;")
            A("      direction : input ;")
            A("      capacitance : 0.0020 ;")
            A("    }")
        else:
            A(f"    bus ({p}) {{")
            A(f"      bus_type : bus{w} ;")
            A("      direction : output ;")
            A("    }")
    if wmask:
        bus("wmask0", wmask, "input")
    bus("addr0", addr, "input")
    bus("din0", data, "input")
    bus("addr1", addr, "input")
    bus("dout1", data, "output")
    A("  }")
A("}")
import os
os.makedirs(os.path.dirname(OUT), exist_ok=True)
open(OUT, "w").write("\n".join(L) + "\n")
print("wrote", OUT, len("\n".join(L).splitlines()), "lines")
