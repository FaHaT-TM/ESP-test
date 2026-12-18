#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\gameobjects\client_spawn.rs
namespace stalzoner_sdk::sr_client_features_gameobjects_client_spawn {

struct FeaturesGameobjectsClientSpawn {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    vec128 f_10; // +0x10
    uint64_t f_20; // +0x20
    uint8_t pad_01[0x8]; // +0x28
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
};

// Functions
constexpr uint32_t fn_ee8bf0 = 0xee8bf0u; // size=4781 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 0C 00 00 44 0F 29 BC 24 B0 0C 00 00 44 0F 29 B4
constexpr uint32_t fn_f2f080 = 0xf2f080u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 52 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_features_gameobjects_client_spawn
