# AML Graphics Enhancement Mod 64-bit

Graphics Enhancement Mod untuk GTA: San Andreas 64-bit menggunakan Android Mod Loader (AML) Plugin SDK.

## Fitur

✅ **Enhanced Lighting System**
- Boost point lights intensity
- Better shadow quality
- Dynamic lighting adjustment

✅ **Bloom & HDR Effect**
- Soft bloom pada sumber cahaya
- Exposure adjustment
- Color intensity boost

✅ **Color Correction**
- Saturation enhancement
- Contrast adjustment
- Gamma correction

✅ **Weather Enhancement**
- Better fog rendering
- Improved sky gradients
- Realistic cloud effects

✅ **Texture Filtering**
- Linear texture filtering
- Anisotropic filtering support
- Mipmap enhancement

## Requirements

- Android NDK (r25c atau lebih baru)
- C++17 atau lebih baru
- Visual Studio Code (recommended)
- PowerShell (untuk Windows)

## Setup

### 1. Clone Repository
```bash
git clone https://github.com/tubesteer/aml-graphics-64bit.git
cd aml-graphics-64bit
```

### 2. Setup NDK Path
Buka file `ndkpath.txt` dan set path ke Android NDK kamu:
```
C:\android-ndk-r25c
```

### 3. Build

**Windows (PowerShell):**
```powershell
.\build.ps1
```

**Linux/Mac:**
```bash
bash build.sh
```

## Output

Setelah build selesai, file mod ada di:
```
libs/arm64-v8a/libnet_psdk_graphics_enhancement.so
```

## Instalasi ke GTA:SA

1. Copy file `.so` ke folder mod AML kamu
2. Restart GTA:SA
3. Graphics enhancement akan otomatis aktif

## Mengubah Settings

Untuk mengatur intensity, edit file `main.cpp` bagian `GraphicsEnhancer` class:

```cpp
// Ubah nilai intensity (default: 1.15 untuk bloom)
GraphicsEnhancer::ApplyBloom(1.15f);

// Ubah nilai saturation dan contrast
GraphicsEnhancer::ColorCorrection(1.25f, 1.05f);
```

Kemudian rebuild dengan `./build.ps1`.

## File Structure

```
aml-graphics-64bit/
├── main.cpp
├── Android.mk
├── Application.mk
├── build.ps1
├── ndkpath.txt
├── README.md
└── aml-psdk/
    ├── graphics/
    │   ├── graphics.h
    │   ├── graphics.cpp
    │   ├── lighting.h
    │   └── lighting.cpp
    └── TestBuild.cpp
```

## License

GNU General Public License v3.0

## Author

tubesteer

## Support

Untuk bantuan atau bug report, buat issue di GitHub.
