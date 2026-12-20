python3 - <<'PY'
import os
p='/mnt/c/1/交付材料/报告.pdf'
try:
    f=open(p,'r+b'); print('WOPEN_OK'); f.close()
except Exception as e:
    print('WOPEN_FAIL', e)
try:
    os.rename(p, p+'.old'); print('RENAME_OK'); os.rename(p+'.old', p); print('RENAME_BACK_OK')
except Exception as e:
    print('RENAME_FAIL', e)
PY
