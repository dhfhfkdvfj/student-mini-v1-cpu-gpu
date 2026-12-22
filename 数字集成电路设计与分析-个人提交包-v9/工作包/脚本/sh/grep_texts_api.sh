#!/bin/bash
cd /home/h18/orfs/flow || exit 1
grep -rnE "\.texts\(|\.labels\(|text_layer" platforms/*/lvs/*.py | head -15
echo "--- input usage in sky130hd deck ---"
grep -nE "= deck.input\(" platforms/sky130hd/lvs/sky130hd_lvs.py | head -8
echo "--- klayout version ---"
python3 -c "import pya; print(pya.__version__ if hasattr(pya,'__version__') else pya.Application.instance().version())"
