#!/bin/bash
python3 - <<'PY'
import klayout.db as db
print('Technology', hasattr(db, 'Technology'), 'LoadLayoutOptions', hasattr(db, 'LoadLayoutOptions'), 'ver', db.__version__)
PY
