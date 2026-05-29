# Build script untuk Android Mod Loader Graphics Enhancement Mod

# Read NDK path from file
$ndkPath = Get-Content "ndkpath.txt" -Raw
$ndkPath = $ndkPath.Trim()

if (-not (Test-Path $ndkPath)) {
    Write-Host "Error: NDK path not found: $ndkPath" -ForegroundColor Red
    Write-Host "Please set correct path in ndkpath.txt" -ForegroundColor Yellow
    exit 1
}

Write-Host "Using Android NDK: $ndkPath" -ForegroundColor Green
Write-Host "Building Graphics Enhancement Mod..." -ForegroundColor Cyan

# Build using NDK
& "$ndkPath\ndk-build.cmd" -B

if ($LASTEXITCODE -eq 0) {
    Write-Host "Build successful!" -ForegroundColor Green
    Write-Host "Output: libs/arm64-v8a/libnet_psdk_graphics_enhancement.so" -ForegroundColor Green
} else {
    Write-Host "Build failed!" -ForegroundColor Red
    exit 1
}
