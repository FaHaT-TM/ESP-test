#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\post_effects\runtime.rs
namespace stalzoner_sdk::sr_client_features_post_effects_runtime {

struct FeaturesPostEffectsRuntime {
    uint8_t pad_00[0x3]; // +0x0
    uint32_t f_3; // +0x3
    uint64_t f_7; // +0x7
    uint8_t pad_01[0x1]; // +0xf
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    vec128 f_30; // +0x30
    uint64_t f_40; // +0x40
    uint8_t pad_02[0x8]; // +0x48
    vec128 f_50; // +0x50
    vec128 f_60; // +0x60
    vec128 f_70; // +0x70
    uint8_t pad_03[0x138]; // +0x80
    uint64_t f_1b8; // +0x1b8
    uint8_t pad_04[0x5c0]; // +0x1c0
    uint64_t f_780; // +0x780
    uint8_t pad_05[0x18]; // +0x788
    uint32_t f_7a0; // +0x7a0
    uint8_t pad_06[0x4]; // +0x7a4
    uint64_t f_7a8; // +0x7a8
    uint64_t f_7b0; // +0x7b0
    uint64_t f_7b8; // +0x7b8
    uint64_t f_7c0; // +0x7c0
    uint64_t f_7c8; // +0x7c8
    uint8_t pad_07[0x70]; // +0x7d0
    vec128 f_840; // +0x840
    vec128 f_850; // +0x850
    vec128 f_860; // +0x860
    uint8_t pad_08[0x60]; // +0x870
    uint64_t f_8d0; // +0x8d0
    uint8_t pad_09[0xd]; // +0x8d8
    uint8_t f_8e5; // +0x8e5
};

// Functions
constexpr uint32_t fn_ce2c20 = 0xce2c20u; // size=399 AOB: 56 57 53 48 81 EC A0 00 00 00 48 8B 3A 48 8B 72 08 80 B9 E9 ?? ?? ?? ?? 0F 85 ?? ?? ?? ?? 4C 8B
constexpr uint32_t fn_ce2de0 = 0xce2de0u; // size=420 AOB: 56 57 48 81 EC 98 00 00 00 48 8B 3A 48 8B 72 08 80 B9 E9 ?? ?? ?? ?? 0F 85 ?? ?? ?? ?? 49 89 C8
constexpr uint32_t fn_ce2fb0 = 0xce2fb0u; // size=5821 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 03 00 00 66 44 0F 7F BC 24 30 03 00 00 66 44 0F
constexpr uint32_t fn_ce4670 = 0xce4670u; // size=488 AOB: 41 57 41 56 41 54 56 57 53 48 81 EC 98 00 00 00 48 89 D7 4C 8B 62 18 48 8B 72 20 80 B9 E9 08 00
constexpr uint32_t fn_ce4860 = 0xce4860u; // size=339 AOB: 56 57 48 81 EC 98 00 00 00 48 8B 3A 48 8B 72 08 80 B9 E9 ?? ?? ?? ?? 0F 85 ?? ?? ?? ?? 4C 8B 42
constexpr uint32_t fn_ce4a40 = 0xce4a40u; // size=415 AOB: 56 57 53 48 81 EC A0 00 00 00 48 8B 3A 48 8B 72 08 0F B6 81 A5 75 00 00 41 89 C0 41 80 E0 1C 41
constexpr uint32_t fn_ce4be0 = 0xce4be0u; // size=451 AOB: 56 57 53 48 81 EC A0 00 00 00 48 8B 1A 48 8B 72 08 80 B9 E9 ?? ?? ?? ?? 0F 85 ?? ?? ?? ?? 48 8B
constexpr uint32_t fn_ce4de0 = 0xce4de0u; // size=2567 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 01 00 00 48 89 CB 4C 8B 2A 48 8B 7A 08 48 8B 42

} // namespace stalzoner_sdk::sr_client_features_post_effects_runtime
