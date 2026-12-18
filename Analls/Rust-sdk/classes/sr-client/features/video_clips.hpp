#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\video_clips.rs
namespace stalzoner_sdk::sr_client_features_video_clips {

struct FeaturesVideoClips {
    uint8_t pad_00[0x10]; // +0x0
    uint64_t f_10; // +0x10
};

// Functions
constexpr uint32_t fn_ea6bf0 = 0xea6bf0u; // size=542 AOB: 41 56 56 57 53 48 81 EC E8 ?? ?? ?? ?? 89 CF 48 89 CE 48 8D 4C 24 20 E8 ?? ?? ?? ?? 80 7C 24 20

} // namespace stalzoner_sdk::sr_client_features_video_clips
