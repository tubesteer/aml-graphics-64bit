#pragma once

#include <cmath>
#include <algorithm>

// Forward declarations for RenderWare structures
struct RGBA {
    float r, g, b, a;
};

namespace Graphics {
    // Lighting enhancement system
    class LightingSystem {
    public:
        // Lighting parameters
        struct LightingConfig {
            float ambientBoost;
            float directionalBoost;
            float shadowQuality;
            bool enableDynamicLights;
            bool enablePointLights;
        };
        
        // Initialize lighting system
        static void Initialize(const LightingConfig& config);
        
        // Update lighting each frame
        static void Update();
        
        // Boost ambient lighting
        static void BoostAmbientLight(float factor);
        
        // Boost directional lighting
        static void BoostDirectionalLight(float factor);
        
        // Enable/disable point lights
        static void EnablePointLights(bool enabled);
        
        // Enable/disable shadows
        static void EnableShadows(bool enabled);
        
        // Set shadow quality
        static void SetShadowQuality(float quality);
        
        // Get current lighting config
        static const LightingConfig& GetConfig();
    };
}
