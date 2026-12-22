#!/bin/bash
python3 -m pip install --user --break-system-packages /tmp/kd/klayout-0.30.14-*.whl > /tmp/kl_install.log 2>&1
echo "pip rc=$?"
tail -3 /tmp/kl_install.log
python3 -c "import klayout.db, klayout.rdb; print('klayout ok', klayout.db.KLAYOUT_VERSION)"
