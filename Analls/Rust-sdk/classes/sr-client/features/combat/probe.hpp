#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\combat\probe.rs
namespace stalzoner_sdk::sr_client_features_combat_probe {

struct FeaturesCombatProbe {
    uint8_t pad_00[0x4]; // +0x0
    uint32_t f_4; // +0x4
    uint32_t f_8; // +0x8
    uint32_t f_c; // +0xc
    uint32_t f_10; // +0x10
    uint32_t f_14; // +0x14
    uint64_t f_18; // +0x18
    uint8_t pad_01[0x10]; // +0x20
    uint32_t f_30; // +0x30
    uint8_t f_34; // +0x34
    uint8_t pad_02[0x4]; // +0x35
    uint8_t f_39; // +0x39
    uint8_t pad_03[0x2]; // +0x3a
    uint8_t f_3c; // +0x3c
    uint8_t pad_04[0x1e3]; // +0x3d
    uint32_t f_220; // +0x220
    uint8_t pad_05[0x4]; // +0x224
    uint32_t f_228; // +0x228
    uint8_t pad_06[0x24c]; // +0x22c
    uint64_t f_478; // +0x478
    uint8_t pad_07[0x210]; // +0x480
    uint64_t f_690; // +0x690
    uint64_t f_698; // +0x698
    uint8_t pad_08[0x8]; // +0x6a0
    uint64_t f_6a8; // +0x6a8
    uint64_t f_6b0; // +0x6b0
};

// Functions
constexpr uint32_t fn_a9f3b0 = 0xa9f3b0u; // size=738 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 00 00 00 83 BA 00 FB 00 00 02 0F 84 ?? ?? ?? ??
constexpr uint32_t fn_a9f6a0 = 0xa9f6a0u; // size=3491 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 98 12 00 00 E8 ?? ?? ?? ?? 48 29 C4 83 BA 00 FB 00 00 02
constexpr uint32_t fn_aa0450 = 0xaa0450u; // size=812 AOB: 41 57 41 56 56 57 53 48 81 EC 40 01 00 00 48 89 D6 48 89 CF 48 8B 05 ?? ?? ?? ?? 48 83 F8 03 0F

} // namespace stalzoner_sdk::sr_client_features_combat_probe
