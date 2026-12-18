#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\incident.rs
namespace stalzoner_sdk::sr_client_screens_incident {

struct ScreensIncident {
    uint8_t pad_00[0x2]; // +0x0
    uint8_t f_2; // +0x2
    uint8_t pad_01[0x5]; // +0x3
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint32_t f_30; // +0x30
    uint32_t f_34; // +0x34
    uint32_t f_38; // +0x38
    uint8_t pad_02[0xc]; // +0x3c
    vec128 f_48; // +0x48
    uint64_t f_58; // +0x58
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    uint64_t f_78; // +0x78
    uint32_t f_80; // +0x80
    uint8_t pad_03[0x44]; // +0x84
    vec128 f_c8; // +0xc8
    vec128 f_d8; // +0xd8
    vec128 f_e8; // +0xe8
    uint8_t pad_04[0x4]; // +0xf8
    vec128 f_fc; // +0xfc
    uint32_t f_10c; // +0x10c
    uint8_t pad_05[0x74]; // +0x110
    uint32_t f_184; // +0x184
    uint8_t pad_06[0x90]; // +0x188
    uint64_t f_218; // +0x218
    uint64_t f_220; // +0x220
    uint8_t pad_07[0x20]; // +0x228
    uint64_t f_248; // +0x248
    uint64_t f_250; // +0x250
    uint8_t pad_08[0xf0]; // +0x258
    uint64_t f_348; // +0x348
    uint8_t pad_09[0x168]; // +0x350
    uint64_t f_4b8; // +0x4b8
    uint8_t pad_10[0x48]; // +0x4c0
    uint64_t f_508; // +0x508
    uint8_t pad_11[0x28a0]; // +0x510
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_18b89e0 = 0x18b89e0u; // size=714 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 02 00 00 48 89 D6 45 89 C6 48 8B 52 20 4C 39 F2
constexpr uint32_t fn_195b370 = 0x195b370u; // size=1343 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 8B 81 80 00 00 00 48 85 C0 0F 84 DE
constexpr uint32_t fn_1ca1ba0 = 0x1ca1ba0u; // size=1327 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 68 14 00 00 E8 ?? ?? ?? ?? 48 29 C4 4D 89 CC 4D 89 C6 49
constexpr uint32_t fn_1ca2550 = 0x1ca2550u; // size=34699 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 78 21 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F BC 24 60

} // namespace stalzoner_sdk::sr_client_screens_incident
