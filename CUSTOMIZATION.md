# Customization Guide

Panduan untuk mengatur graphics enhancement settings sesuai kebutuhan kamu.

## Mengubah Intensity Settings

Semua settings ada di file `main.cpp` di class `GraphicsEnhancer`.

### 1. Lighting Boost

```cpp
static constexpr float LIGHTING_BOOST = 1.3f;  // Default: 1.3x
```

**Range:** 0.5 - 2.0
- **0.5 - 0.9:** Lebih gelap, kurang terang
- **1.0:** Normal (no boost)
- **1.1 - 1.5:** Lebih terang (recommended)
- **1.6 - 2.0:** Sangat terang, mungkin terlalu bright

### 2. Bloom Intensity

```cpp
static constexpr float BLOOM_INTENSITY = 1.15f;  // Default: 1.15x
```

**Range:** 0.8 - 1.5
- **0.8 - 0.99:** Subtle bloom effect
- **1.0:** Normal bloom
- **1.1 - 1.3:** Pronounced bloom (recommended)
- **1.4 - 1.5:** Extreme bloom

### 3. Saturation (Color Vibrancy)

```cpp
static constexpr float SATURATION = 1.25f;  // Default: 1.25x
```

**Range:** 0.5 - 2.0
- **0.5 - 0.8:** Warna lebih pucat/desaturated
- **1.0:** Normal colors
- **1.1 - 1.4:** Warna lebih hidup (recommended)
- **1.5 - 2.0:** Warna sangat jenuh, kadang artificial

### 4. Contrast

```cpp
static constexpr float CONTRAST = 1.05f;  // Default: 1.05x
```

**Range:** 0.8 - 1.5
- **0.8 - 0.9:** Lebih washed out
- **1.0:** Normal contrast
- **1.05 - 1.2:** Better depth perception
- **1.3 - 1.5:** Very high contrast, mungkin harsh

### 5. Gamma (Brightness Curve)

```cpp
static constexpr float GAMMA = 1.1f;  // Default: 1.1x
```

**Range:** 0.8 - 1.5
- **0.8 - 0.9:** Darker overall
- **1.0:** Linear
- **1.1 - 1.3:** Brighter, lebih natural
- **1.4 - 1.5:** Terlalu bright

## Recommended Presets

### Preset 1: Balanced (Default)
```cpp
static constexpr float LIGHTING_BOOST = 1.3f;
static constexpr float BLOOM_INTENSITY = 1.15f;
static constexpr float SATURATION = 1.25f;
static constexpr float CONTRAST = 1.05f;
static constexpr float GAMMA = 1.1f;
```

### Preset 2: Enhanced Graphics (Very Pretty)
```cpp
static constexpr float LIGHTING_BOOST = 1.5f;     // More light
static constexpr float BLOOM_INTENSITY = 1.3f;    // Stronger bloom
static constexpr float SATURATION = 1.4f;         // More vibrant
static constexpr float CONTRAST = 1.15f;          // Better depth
static constexpr float GAMMA = 1.2f;              // Brighter
```

### Preset 3: Subtle Enhancement
```cpp
static constexpr float LIGHTING_BOOST = 1.15f;    // Mild boost
static constexpr float BLOOM_INTENSITY = 1.08f;   // Subtle bloom
static constexpr float SATURATION = 1.1f;         // Slightly vibrant
static constexpr float CONTRAST = 1.02f;          // Minimal contrast
static constexpr float GAMMA = 1.05f;             // Mild brightness
```

### Preset 4: Cinematic
```cpp
static constexpr float LIGHTING_BOOST = 1.4f;     // Good lighting
static constexpr float BLOOM_INTENSITY = 1.25f;   // Cinematic bloom
static constexpr float SATURATION = 1.35f;        // Vibrant
static constexpr float CONTRAST = 1.2f;           // High contrast
static constexpr float GAMMA = 1.15f;             // Cinematic bright
```

## Mengubah Shadow Quality

```cpp
static constexpr float SHADOW_QUALITY = 1.2f;  // Default: 1.2x
```

**Range:** 0.5 - 2.0
- **0.5 - 0.9:** Shadows lebih faint
- **1.0:** Normal shadows
- **1.1 - 1.5:** Lebih detailed shadows
- **1.6 - 2.0:** Very dark shadows

## Mengubah Weather Enhancement

Di function `EnhancedWeather()`:

```cpp
static inline void EnhancedWeather() {
    // Better fog rendering - ubah multiplier
    CWeather::FogDist = std::max(CWeather::FogDist * 1.1f, 100.0f);
    //                                                   ^^^ ubah nilai ini
    // Range: 0.8 (lebih foggy) - 1.3 (clearer)
    
    // Improve cloud effects - ubah multiplier
    if (CWeather::Clouds > 0.0f) {
        CWeather::Clouds = std::max(CWeather::Clouds * 0.85f, 0.0f);
        //                                                  ^^^^ ubah nilai ini
        // Range: 0.7 (fewer clouds) - 1.0 (normal)
    }
}
```

## Build Setelah Perubahan

Setelah mengubah settings:

1. Edit file `main.cpp`
2. Save
3. Run build:
   ```powershell
   .\build.ps1
   ```
4. Copy file `.so` yang baru ke folder mod GTA:SA
5. Restart game

## Tips

- **Performance:** Jika fps drop, kurangi LIGHTING_BOOST dan BLOOM_INTENSITY
- **Visual Quality:** Tingkatkan SATURATION dan CONTRAST untuk hasil lebih memuaskan
- **Night Time:** Mod ini otomatis boost lighting di malam hari (20:00 - 06:00)
- **Weather:** Setiap cuaca punya effect berbeda, enhancement disesuaikan otomatis

## Troubleshooting

### Terlalu Bright
- Kurangi LIGHTING_BOOST (1.3 → 1.1)
- Kurangi BLOOM_INTENSITY (1.15 → 1.0)
- Kurangi GAMMA (1.1 → 0.95)

### Terlalu Gelap
- Naikkan LIGHTING_BOOST (1.3 → 1.5)
- Naikkan BLOOM_INTENSITY (1.15 → 1.3)
- Naikkan GAMMA (1.1 → 1.25)

### Warna Terlalu Jenuh
- Kurangi SATURATION (1.25 → 1.1)
- Kurangi CONTRAST (1.05 → 1.0)

### FPS Drop
- Kurangi LIGHTING_BOOST dan BLOOM_INTENSITY
- Disable dynamic lighting (di code)
- Test dengan Preset 3: Subtle Enhancement
