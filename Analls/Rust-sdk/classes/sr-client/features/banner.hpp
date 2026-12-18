#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\banner.rs
namespace stalzoner_sdk::sr_client_features_banner {

struct FeaturesBanner {
    // No typed [reg+disp] field accesses recovered statically
};

// Functions
constexpr uint32_t fn_2c8eef0 = 0x2c8eef0u; // size=2774 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 01 00 00 66 0F 29 B4 24 80 01 00 00 48 89 CE 48

} // namespace stalzoner_sdk::sr_client_features_banner
