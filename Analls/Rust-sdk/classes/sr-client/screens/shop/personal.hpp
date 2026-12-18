#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\shop\personal.rs
namespace stalzoner_sdk::sr_client_screens_shop_personal {

struct ScreensShopPersonal {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint8_t pad_01[0x8]; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint8_t pad_02[0x1f8]; // +0x40
    uint64_t f_238; // +0x238
    uint64_t f_240; // +0x240
    uint8_t pad_03[0x25c]; // +0x248
    uint32_t f_4a4; // +0x4a4
    uint8_t pad_04[0x90]; // +0x4a8
    double f_538; // +0x538
};

// Functions
constexpr uint32_t fn_2caeb50 = 0x2caeb50u; // size=3604 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 E8 ?? ?? ?? ?? AA D2 65 01 48 29 C4 48 89 CE 41 81 F8 00
constexpr uint32_t fn_2caf970 = 0x2caf970u; // size=3480 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 0F 00 00 48 89 CF 41 81 F9 01 30 00 6E 0F 85 EF
constexpr uint32_t fn_2cb0710 = 0x2cb0710u; // size=421 AOB: 41 57 41 56 41 54 56 57 53 48 81 EC 48 02 00 00 48 89 CE 48 83 3A 00 78 7C 48 8B 7A 10 48 85 FF
constexpr uint32_t fn_2cb08c0 = 0x2cb08c0u; // size=2953 AOB: 41 57 41 56 41 54 56 57 55 53 48 81 EC 70 02 00 00 83 BA F0 5E 00 00 02 0F 84 ?? ?? ?? ?? 49 89
constexpr uint32_t fn_2d54830 = 0x2d54830u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 47 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_screens_shop_personal
