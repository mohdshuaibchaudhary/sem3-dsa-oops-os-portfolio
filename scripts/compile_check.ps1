# Compiles all core DSA C++ solutions into a temporary build folder and reports pass/fail
$root = Split-Path -Parent $PSScriptRoot
$buildDir = Join-Path $root "build"
New-Item -ItemType Directory -Force -Path $buildDir | Out-Null

$folders = @("searching", "sorting", "arrays", "strings", "linked_list", "trees", "graphs")
$passed = 0
$failed = 0

foreach ($f in $folders) {
    $files = Get-ChildItem (Join-Path $root "dsa\$f\*.cpp") -ErrorAction SilentlyContinue
    foreach ($file in $files) {
        $exe = Join-Path $buildDir ($file.BaseName + ".exe")
        & g++ -std=c++17 -O2 $file.FullName -o $exe 2>&1
        if ($LASTEXITCODE -eq 0) {
            & $exe | Out-Null
            if ($LASTEXITCODE -eq 0) {
                $passed++
            } else {
                Write-Output "RUNTIME FAIL: $($file.Name)"
                $failed++
            }
        } else {
            Write-Output "COMPILE FAIL: $($file.Name)"
            $failed++
        }
    }
}
Write-Output "Compiled and executed $passed DSA programs cleanly ($failed failed)."
if ($failed -gt 0) { exit 1 }
