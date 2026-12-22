import sys
print("python", sys.version)
try:
    import numpy
    print("numpy", numpy.__version__)
except Exception as exc:
    print("numpy MISSING", exc)
try:
    import ml_dtypes
    print("ml_dtypes", ml_dtypes.__version__)
except Exception as exc:
    print("ml_dtypes MISSING", exc)
