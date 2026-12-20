$edge = 'C:\Program Files (x86)\Microsoft\Edge\Application\msedge.exe'
$tmp = Join-Path $env:TEMP 'edgeprof_pdf2'
$jobs = @(
  @{ src = 'file:///C:/1/course-plan/run/dist/evidence-index.html'; out = 'C:\1\course-plan\run\dist\evidence-index.pdf' },
  @{ src = 'file:///C:/1/course-plan/run/dist/negative-results.html'; out = 'C:\1\course-plan\run\dist\negative-results.pdf' }
)
foreach ($j in $jobs) {
  if (Test-Path $j.out) { Remove-Item $j.out -Force }
  & $edge --headless=new --disable-gpu --no-pdf-header-footer --user-data-dir="$tmp" "--print-to-pdf=$($j.out)" $j.src 2>$null
  Start-Sleep -Seconds 2
  if (Test-Path $j.out) { Get-Item $j.out | Select-Object Name,Length | Format-Table -AutoSize } else { Write-Output "MISSING $($j.out)" }
}
