#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\movement\probe.rs
namespace stalzoner_sdk::sr_client_features_movement_probe {

struct FeaturesMovementProbe {
    uint8_t pad_00[0x8]; // +0x0
    vec128 f_8; // +0x8
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    double f_30; // +0x30
    uint8_t pad_01[0x8]; // +0x38
    uint64_t f_40; // +0x40
    uint8_t pad_02[0x10]; // +0x48
    uint64_t f_58; // +0x58
    uint8_t pad_03[0x8]; // +0x60
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    uint8_t f_78; // +0x78
    uint8_t pad_04[0x4]; // +0x79
    uint8_t f_7d; // +0x7d
    uint8_t pad_05[0x3a]; // +0x7e
    float f_b8; // +0xb8
    float f_bc; // +0xbc
    float f_c0; // +0xc0
    float f_c4; // +0xc4
};

// Functions
constexpr uint32_t fn_29c73a0 = 0x29c73a0u; // size=1195 AOB: 41 56 56 57 55 53 48 81 EC 30 01 00 00 83 BA 00 FB 00 00 02 0F 84 ?? ?? ?? ?? 83 BA 20 2A 01 00
constexpr uint32_t fn_29c7850 = 0x29c7850u; // size=640 AOB: 56 57 48 81 EC 08 01 00 00 48 89 D6 48 89 CF 48 8B 05 ?? ?? ?? ?? 48 83 F8 03 0F 82 ?? ?? ?? ??
constexpr uint32_t fn_29f28d0 = 0x29f28d0u; // size=8640 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 01 00 00 0F 29 BC 24 E0 01 00 00 0F 29 B4 24 D0

} // namespace stalzoner_sdk::sr_client_features_movement_probe
