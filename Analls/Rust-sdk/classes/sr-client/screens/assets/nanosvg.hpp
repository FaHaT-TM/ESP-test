#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\assets\nanosvg.rs
namespace stalzoner_sdk::sr_client_screens_assets_nanosvg {

struct ScreensAssetsNanosvg {
    uint8_t pad_00[0x1]; // +0x0
    uint32_t f_1; // +0x1
    uint8_t pad_01[0x1]; // +0x5
    uint64_t f_6; // +0x6
    uint8_t pad_02[0x2]; // +0xe
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    vec128 f_30; // +0x30
    uint64_t f_40; // +0x40
};

// Functions
constexpr uint32_t fn_157f1a0 = 0x157f1a0u; // size=716 AOB: 41 56 56 57 55 53 48 83 EC 30 48 85 C9 0F 84 ?? ?? ?? ?? E8 ?? ?? ?? ?? 48 89 C6 48 89 D7 48 85
constexpr uint32_t fn_179d7e0 = 0x179d7e0u; // size=2676 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 01 00 00 4D 89 C6 49 89 D7 49 89 CC 48 8D 4C 24
constexpr uint32_t fn_179e260 = 0x179e260u; // size=6453 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 0F 29 8C 24 D0 01 00 00 44 0F 29 84
constexpr uint32_t fn_179fba0 = 0x179fba0u; // size=748 AOB: 56 57 55 53 48 83 EC 38 C7 44 24 30 00 00 00 00 48 C7 44 24 28 00 00 00 00 45 31 D2 EB 20 66 90

} // namespace stalzoner_sdk::sr_client_screens_assets_nanosvg
