#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\season_pass\frontend.rs
namespace stalzoner_sdk::sr_client_screens_season_pass_frontend {

struct ScreensSeasonPassFrontend {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x6]; // +0x2
    uint64_t f_8; // +0x8
    uint32_t f_10; // +0x10
    uint8_t pad_02[0x4]; // +0x14
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint32_t f_40; // +0x40
    uint8_t pad_03[0xf4]; // +0x44
    uint64_t f_138; // +0x138
    uint8_t pad_04[0x36d8]; // +0x140
    uint32_t f_3818; // +0x3818
};

// Functions
constexpr uint32_t fn_2e45380 = 0x2e45380u; // size=1163 AOB: 41 57 41 56 41 54 56 57 55 53 48 81 EC 70 0B 00 00 48 89 D6 48 89 CF 4D 8B 39 49 83 FF FF 74 2F
constexpr uint32_t fn_2e45810 = 0x2e45810u; // size=4549 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 07 00 00 49 83 78 10 0A 0F 85 ?? ?? ?? ?? 49 8B

} // namespace stalzoner_sdk::sr_client_screens_season_pass_frontend
