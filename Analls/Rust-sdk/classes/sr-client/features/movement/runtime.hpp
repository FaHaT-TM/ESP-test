#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\movement\runtime.rs
namespace stalzoner_sdk::sr_client_features_movement_runtime {

struct FeaturesMovementRuntime {
    uint8_t pad_00[0x8]; // +0x0
    vec128 f_8; // +0x8
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint8_t pad_01[0x340]; // +0x28
    double f_368; // +0x368
    uint8_t pad_02[0x8]; // +0x370
    double f_378; // +0x378
    uint8_t pad_03[0x150]; // +0x380
    uint64_t f_4d0; // +0x4d0
    uint8_t pad_04[0x2eb0]; // +0x4d8
    uint64_t f_3388; // +0x3388
    uint64_t f_3390; // +0x3390
};

// Functions
constexpr uint32_t fn_250b760 = 0x250b760u; // size=832 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 0A 00 00 83 B9 00 FB 00 00 02 0F 84 ?? ?? ?? ??
constexpr uint32_t fn_250bd80 = 0x250bd80u; // size=11412 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 48 35 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 BC 24 30 35
constexpr uint32_t fn_255e600 = 0x255e600u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 85 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_255ee40 = 0x255ee40u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 39 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_features_movement_runtime
