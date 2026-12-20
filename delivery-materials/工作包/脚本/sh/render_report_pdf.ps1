$ErrorActionPreference = 'Continue'
$edge = 'C:\Program Files (x86)\Microsoft\Edge\Application\msedge.exe'
$out = 'C:\1\course-plan\run\dist\report.pdf'
$src = 'file:///C:/1/course-plan/run/report/report.html'
if (Test-Path $out) { Remove-Item $out -Force }
$tmp = Join-Path $env:TEMP 'edgeprof_report'
& $edge --headless=new --disable-gpu --no-pdf-header-footer --user-data-dir="$tmp" "--print-to-pdf=$out" $src
Write-Output "exit=$LASTEXITCODE"
Start-Sleep -Seconds 2
if (Test-Path $out) { Get-Item $out | Select-Object Length,LastWriteTime | Format-List } else { Write-Output 'PDF MISSING' }
