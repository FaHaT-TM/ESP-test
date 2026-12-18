#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\hud_messages\mod.rs
namespace stalzoner_sdk::sr_client_features_hud_messages_mod {

struct FeaturesHudMessagesMod {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    vec128 f_10; // +0x10
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    uint8_t pad_01[0x18]; // +0x50
    double f_68; // +0x68
    uint32_t f_70; // +0x70
    float f_74; // +0x74
};

// Functions
constexpr uint32_t fn_18a45f0 = 0x18a45f0u; // size=564 AOB: 56 57 48 81 EC 18 01 00 00 48 83 7A 18 FF 0F 84 ?? ?? ?? ?? 48 8D 42 18 F2 0F 10 42 68 44 8B 42

} // namespace stalzoner_sdk::sr_client_features_hud_messages_mod
