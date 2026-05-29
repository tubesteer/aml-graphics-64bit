#include "lighting.h"

namespace Graphics {
    // Static configuration holder
    static LightingSystem::LightingConfig g_lightingConfig = {
        1.3f,   // ambientBoost
        1.2f,   // directionalBoost
        1.2f,   // shadowQuality
        true,   // enableDynamicLights
        true    // enablePointLights
    };
    
    // Lighting System Implementation
    void LightingSystem::Initialize(const LightingConfig& config) {
        g_lightingConfig = config;
    }
    
    void LightingSystem::Update() {
        // Update lighting each frame
        // This function is called from main graphics hook
    }
    
    void LightingSystem::BoostAmbientLight(float factor) {
        // Clamp factor between 0.5 and 2.0
        factor = std::clamp(factor, 0.5f, 2.0f);
        g_lightingConfig.ambientBoost = factor;
    }
    
    void LightingSystem::BoostDirectionalLight(float factor) {
        // Clamp factor between 0.5 and 2.0
        factor = std::clamp(factor, 0.5f, 2.0f);
        g_lightingConfig.directionalBoost = factor;
    }
    
    void LightingSystem::EnablePointLights(bool enabled) {
        g_lightingConfig.enablePointLights = enabled;
    }
    
    void LightingSystem::EnableShadows(bool enabled) {
        // This will be hooked to CShadows::Enabled
    }
    
    void LightingSystem::SetShadowQuality(float quality) {
        // Clamp quality between 0.5 and 2.0
        quality = std::clamp(quality, 0.5f, 2.0f);
        g_lightingConfig.shadowQuality = quality;
    }
    
    const LightingSystem::LightingConfig& LightingSystem::GetConfig() {
        return g_lightingConfig;
    }
}
