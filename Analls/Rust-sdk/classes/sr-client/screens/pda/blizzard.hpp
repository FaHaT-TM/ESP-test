#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\pda\blizzard.rs
namespace stalzoner_sdk::sr_client_screens_pda_blizzard {

struct ScreensPdaBlizzard {
    uint8_t pad_00[0x4]; // +0x0
    uint32_t f_4; // +0x4
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint8_t pad_01[0x28]; // +0x40
    uint64_t f_68; // +0x68
    uint8_t pad_02[0x128]; // +0x70
    uint32_t f_198; // +0x198
    uint8_t pad_03[0xbc]; // +0x19c
    uint32_t f_258; // +0x258
};

// Functions
constexpr uint32_t fn_2e4b340 = 0x2e4b340u; // size=2177 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 01 00 00 49 89 D7 49 89 CD 48 8B BC 24 80 01 00
constexpr uint32_t fn_2e4bbd0 = 0x2e4bbd0u; // size=139 AOB: 48 83 EC 28 48 83 FA 01 75 2D 48 8B 41 68 48 85 C0 74 44 48 8B 50 38 49 39 D0 73 5B 48 8B 40 30
constexpr uint32_t fn_2faa2a0 = 0x2faa2a0u; // size=1649 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 01 00 00 44 0F 29 AC 24 60 01 00 00 66 44 0F 7F

} // namespace stalzoner_sdk::sr_client_screens_pda_blizzard
