#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\gameobjects\interaction.rs
namespace stalzoner_sdk::sr_client_features_gameobjects_interaction {

struct FeaturesGameobjectsInteraction {
    uint8_t pad_00[0x3]; // +0x0
    uint8_t f_3; // +0x3
    uint8_t pad_01[0x14]; // +0x4
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint8_t pad_02[0x8]; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint8_t pad_03[0x338]; // +0x40
    uint64_t f_378; // +0x378
    uint8_t pad_04[0x30]; // +0x380
    uint64_t f_3b0; // +0x3b0
    uint8_t pad_05[0x15c]; // +0x3b8
    uint32_t f_514; // +0x514
};

// Functions
constexpr uint32_t fn_c3db50 = 0xc3db50u; // size=1339 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 00 00 00 83 B9 00 FB 00 00 02 0F 84 ?? ?? ?? ??

} // namespace stalzoner_sdk::sr_client_features_gameobjects_interaction
