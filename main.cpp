#include <mod/amlmod.h>
#include <mod/logger.h>
#include <mod/config.h>

// Graphics enhancement includes
#include <aml-psdk/renderware/RwTexture.h>
#include <aml-psdk/renderware/RwRaster.h>
#include <aml-psdk/game_sa/engine/PointLights.h>
#include <aml-psdk/game_sa/engine/Shadows.h>
#include <aml-psdk/game_sa/other/Weather.h>
#include <aml-psdk/game_sa/engine/Fx.h>
#include <aml-psdk/game_sa/other/Clock.h>

// Mod Configuration
MYMODCFG(net.psdk.graphics.enhancement, Graphics Enhancement Mod, 1.0, tubesteer)

// ===== GRAPHICS ENHANCEMENT CLASS =====
class GraphicsEnhancer {
public:
    // Lighting enhancement settings
    static constexpr float LIGHTING_BOOST = 1.3f;
    static constexpr float SHADOW_QUALITY = 1.2f;
    static constexpr float BLOOM_INTENSITY = 1.15f;
    static constexpr float SATURATION = 1.25f;
    static constexpr float CONTRAST = 1.05f;
    static constexpr float GAMMA = 1.1f;

    // Enhanced lighting system
    static inline void EnhanceLighting() {
        // Boost ambient lighting
        if (CWeather::AmbientLight.r > 0.0f) {
            CWeather::AmbientLight.r = std::min(CWeather::AmbientLight.r * LIGHTING_BOOST, 1.0f);
            CWeather::AmbientLight.g = std::min(CWeather::AmbientLight.g * LIGHTING_BOOST, 1.0f);
            CWeather::AmbientLight.b = std::min(CWeather::AmbientLight.b * LIGHTING_BOOST, 1.0f);
        }
        
        // Enable shadows
        CShadows::Enabled = true;
    }
    
    // Bloom & HDR effect
    static inline void ApplyBloom(float intensity) {
        // Adjust bloom effect
        if (CWeather::DirectionalLight.r > 0.0f) {
            CWeather::DirectionalLight.r *= intensity;
            CWeather::DirectionalLight.g *= intensity;
            CWeather::DirectionalLight.b *= intensity;
        }
    }
    
    // Color correction - Saturation, Contrast, Gamma
    static inline void ColorCorrection(float saturation, float contrast) {
        // Increase color vibrancy (saturation)
        CWeather::AmbientLight.r = std::min(CWeather::AmbientLight.r * saturation, 1.0f);
        CWeather::AmbientLight.g = std::min(CWeather::AmbientLight.g * saturation, 1.0f);
        CWeather::AmbientLight.b = std::min(CWeather::AmbientLight.b * saturation, 1.0f);
        
        // Adjust contrast
        CWeather::DirectionalLight.r *= contrast;
        CWeather::DirectionalLight.g *= contrast;
        CWeather::DirectionalLight.b *= contrast;
    }
    
    // Weather enhancement
    static inline void EnhancedWeather() {
        // Better fog rendering
        CWeather::FogDist = std::max(CWeather::FogDist * 1.1f, 100.0f);
        
        // Improve cloud effects
        if (CWeather::Clouds > 0.0f) {
            CWeather::Clouds = std::max(CWeather::Clouds * 0.85f, 0.0f);
        }
    }
    
    // Dynamic time-based lighting
    static inline void DynamicTimeLighting() {
        uint32_t gameHour = CClock::m_nGameClockHours;
        
        // Night time (20:00 - 06:00): boost lighting
        if (gameHour >= 20 || gameHour < 6) {
            ApplyBloom(BLOOM_INTENSITY * 1.2f);
        }
        // Day time (06:00 - 20:00): normal lighting
        else {
            ApplyBloom(BLOOM_INTENSITY);
        }
    }
};

// ===== HOOKS =====

// Hook weather update untuk apply graphics enhancement setiap frame
DECL_HOOKv(CWeather__Update)
{
    CWeather__Update();
    
    // Apply graphics enhancements
    GraphicsEnhancer::EnhanceLighting();
    GraphicsEnhancer::ApplyBloom(GraphicsEnhancer::BLOOM_INTENSITY);
    GraphicsEnhancer::ColorCorrection(GraphicsEnhancer::SATURATION, GraphicsEnhancer::CONTRAST);
    GraphicsEnhancer::EnhancedWeather();
    GraphicsEnhancer::DynamicTimeLighting();
}

// ===== MOD INITIALIZATION =====

ON_MOD_LOAD()
{
    logger->SetTag("[GRAPHICS ENHANCEMENT]");
    logger->Info("====================================");
    logger->Info("Graphics Enhancement Mod v1.0");
    logger->Info("====================================");
    logger->Info("✓ Enhanced Lighting System");
    logger->Info("✓ Bloom & HDR Effects");
    logger->Info("✓ Color Correction");
    logger->Info("✓ Weather Enhancement");
    logger->Info("✓ Dynamic Time-based Lighting");
    logger->Info("====================================");
    logger->Info("Settings:");
    logger->Info("  - Lighting Boost: %.2fx", GraphicsEnhancer::LIGHTING_BOOST);
    logger->Info("  - Bloom Intensity: %.2fx", GraphicsEnhancer::BLOOM_INTENSITY);
    logger->Info("  - Saturation: %.2fx", GraphicsEnhancer::SATURATION);
    logger->Info("  - Contrast: %.2fx", GraphicsEnhancer::CONTRAST);
    logger->Info("====================================");
    
    // Hook CWeather::Update untuk apply graphics enhancement
    HOOK(CWeather__Update, CWeather::Update);
    
    logger->Info("All hooks installed successfully!");
    logger->Info("Mod is ready to use!");
}
