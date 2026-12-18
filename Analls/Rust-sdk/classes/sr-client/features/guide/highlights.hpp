#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\guide\highlights.rs
namespace stalzoner_sdk::sr_client_features_guide_highlights {

struct FeaturesGuideHighlights {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x20]; // +0x18
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint8_t pad_02[0x8]; // +0x60
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    uint8_t pad_03[0x25]; // +0x78
    uint8_t f_9d; // +0x9d
    uint8_t pad_04[0x32]; // +0x9e
    uint64_t f_d0; // +0xd0
};

// Functions
constexpr uint32_t fn_3240980 = 0x3240980u; // size=716 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 48 66 0F 29 7C 24 30 0F 29 74 24 20 48 8B 71 40 48

} // namespace stalzoner_sdk::sr_client_features_guide_highlights
