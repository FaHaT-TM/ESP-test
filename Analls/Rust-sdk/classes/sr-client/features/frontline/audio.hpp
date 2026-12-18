#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\frontline\audio.rs
namespace stalzoner_sdk::sr_client_features_frontline_audio {

struct FeaturesFrontlineAudio {
    uint8_t pad_00[0xf]; // +0x0
    uint32_t f_f; // +0xf
    uint8_t pad_01[0x5]; // +0x13
    uint64_t f_18; // +0x18
    uint8_t pad_02[0x10]; // +0x20
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint8_t pad_03[0x2b8]; // +0x40
    uint64_t f_2f8; // +0x2f8
    uint8_t pad_04[0x18]; // +0x300
    uint64_t f_318; // +0x318
    uint8_t pad_05[0x370]; // +0x320
    uint64_t f_690; // +0x690
    uint64_t f_698; // +0x698
    uint8_t pad_06[0x8]; // +0x6a0
    uint64_t f_6a8; // +0x6a8
    uint64_t f_6b0; // +0x6b0
    uint8_t pad_07[0x3668]; // +0x6b8
    uint64_t f_3d20; // +0x3d20
    uint8_t pad_08[0x28]; // +0x3d28
    uint32_t f_3d50; // +0x3d50
    uint32_t f_3d54; // +0x3d54
};

// Functions
constexpr uint32_t fn_31c01d0 = 0x31c01d0u; // size=1661 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 01 00 00 0F 29 BC 24 30 01 00 00 0F 29 B4 24 20

} // namespace stalzoner_sdk::sr_client_features_frontline_audio
