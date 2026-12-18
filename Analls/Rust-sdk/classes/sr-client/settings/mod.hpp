#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\settings\mod.rs
namespace stalzoner_sdk::sr_client_settings_mod {

struct SettingsMod {
    uint8_t pad_00[0x8]; // +0x0
    vec128 f_8; // +0x8
    uint8_t pad_01[0x24]; // +0x18
    uint8_t f_3c; // +0x3c
    uint8_t pad_02[0x33]; // +0x3d
    uint64_t f_70; // +0x70
    uint64_t f_78; // +0x78
    uint8_t pad_03[0x1a4]; // +0x80
    uint32_t f_224; // +0x224
    uint64_t f_228; // +0x228
    uint64_t f_230; // +0x230
    uint8_t pad_04[0x8]; // +0x238
    vec128 f_240; // +0x240
    uint64_t f_250; // +0x250
    uint8_t pad_05[0x9]; // +0x258
    uint8_t f_261; // +0x261
};

// Functions
constexpr uint32_t fn_236bb00 = 0x236bb00u; // size=1048 AOB: 41 57 41 56 41 54 56 57 53 48 81 EC D8 00 00 00 4C 89 C7 48 89 D3 48 89 CE 48 89 D1 4C 89 C2 E8
constexpr uint32_t fn_236bf20 = 0x236bf20u; // size=1048 AOB: 41 57 41 56 41 54 56 57 53 48 81 EC D8 00 00 00 4C 89 C7 48 89 D3 48 89 CE 48 89 D1 4C 89 C2 E8
constexpr uint32_t fn_236c340 = 0x236c340u; // size=1409 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 00 00 00 4C 89 C7 48 89 D3 48 89 CE 48 89 D1 4C
constexpr uint32_t fn_2473190 = 0x2473190u; // size=582 AOB: 41 56 56 57 53 48 81 EC D8 00 00 00 80 B9 3B 02 00 00 01 0F 85 ?? ?? ?? ?? 48 89 CE 48 8D 91 70
constexpr uint32_t fn_24733e0 = 0x24733e0u; // size=733 AOB: 56 57 48 81 EC D8 00 00 00 48 89 CF 48 8D 8C 24 C0 00 00 00 48 89 FA E8 ?? ?? ?? ?? 48 8B 05 FD
constexpr uint32_t fn_24736c0 = 0x24736c0u; // size=698 AOB: 41 57 41 56 56 57 55 53 48 81 EC C8 00 00 00 89 D3 48 8B 51 78 48 83 FA 12 0F 82 ?? ?? ?? ?? 48
constexpr uint32_t fn_24739f0 = 0x24739f0u; // size=3443 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 02 00 00 4C 89 8C 24 60 02 00 00 48 89 CE 48 C7
constexpr uint32_t fn_248cd90 = 0x248cd90u; // size=682 AOB: 41 57 41 56 56 57 53 48 81 EC 00 01 00 00 8B 05 8C B0 92 02 85 C0 0F 85 ?? ?? ?? ?? 0F 10 01 0F
constexpr uint32_t fn_248d040 = 0x248d040u; // size=567 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 00 00 00 48 89 CE 48 8D 4C 24 28 48 89 F2 E8 6D
constexpr uint32_t fn_248d280 = 0x248d280u; // size=1130 AOB: 56 57 53 48 81 EC C0 00 00 00 49 89 D0 48 89 CA 48 C7 44 24 20 0E 00 00 00 4C 8D 0D ?? ?? ?? ??

} // namespace stalzoner_sdk::sr_client_settings_mod
