#pragma once

#include <cmath>
#include <algorithm>

// Forward declarations
namespace Graphics {
    // Texture enhancement functions
    class TextureEnhancer {
    public:
        // Set texture filtering mode
        static void SetFilterMode(int filterMode);
        
        // Apply anisotropic filtering
        static void ApplyAnisotropicFilter(float level);
        
        // Enhance texture quality
        static void EnhanceTextureQuality();
    };
    
    // Rendering enhancement functions
    class RenderEnhancer {
    public:
        // Enable/disable vsync
        static void SetVSync(bool enabled);
        
        // Set render resolution
        static void SetRenderResolution(float scale);
        
        // Apply post-processing effects
        static void ApplyPostProcessing();
    };
}
