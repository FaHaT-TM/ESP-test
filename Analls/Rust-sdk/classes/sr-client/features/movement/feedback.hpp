#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\movement\feedback.rs
namespace stalzoner_sdk::sr_client_features_movement_feedback {

struct FeaturesMovementFeedback {
    uint8_t pad_00[0x4]; // +0x0
    uint32_t f_4; // +0x4
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint8_t pad_01[0x8]; // +0x40
    uint64_t f_48; // +0x48
    uint8_t pad_02[0x278]; // +0x50
    uint64_t f_2c8; // +0x2c8
    uint64_t f_2d0; // +0x2d0
    uint8_t pad_03[0xd8]; // +0x2d8
    uint64_t f_3b0; // +0x3b0
    uint8_t pad_04[0x58]; // +0x3b8
    float f_410; // +0x410
    uint8_t pad_05[0x100]; // +0x414
    uint32_t f_514; // +0x514
    uint8_t pad_06[0x1fa8]; // +0x518
    uint64_t f_24c0; // +0x24c0
    uint64_t f_24c8; // +0x24c8
    uint8_t pad_07[0x48]; // +0x24d0
    uint64_t f_2518; // +0x2518
    uint8_t pad_08[0x14d0]; // +0x2520
    uint64_t f_39f0; // +0x39f0
    uint64_t f_39f8; // +0x39f8
    uint32_t f_3a00; // +0x3a00
};

// Functions
constexpr uint32_t fn_2bc97e0 = 0x2bc97e0u; // size=1679 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 00 00 00 66 0F 7F B4 24 80 00 00 00 48 89 CE 4C
constexpr uint32_t fn_2bca1f0 = 0x2bca1f0u; // size=2580 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 01 00 00 44 0F 29 9C 24 60 01 00 00 44 0F 29 94

} // namespace stalzoner_sdk::sr_client_features_movement_feedback
