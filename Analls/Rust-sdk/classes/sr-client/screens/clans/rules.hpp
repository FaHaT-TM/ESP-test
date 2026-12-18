#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\clans\rules.rs
namespace stalzoner_sdk::sr_client_screens_clans_rules {

struct ScreensClansRules {
    uint8_t pad_00[0x4]; // +0x0
    vec128 f_4; // +0x4
    uint8_t pad_01[0x4]; // +0x14
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint8_t pad_02[0x8]; // +0x28
    uint32_t f_30; // +0x30
    uint32_t f_34; // +0x34
    uint32_t f_38; // +0x38
    uint8_t pad_03[0x1c]; // +0x3c
    uint64_t f_58; // +0x58
    uint8_t pad_04[0x14]; // +0x60
    uint32_t f_74; // +0x74
    uint64_t f_78; // +0x78
    uint64_t f_80; // +0x80
    vec128 f_88; // +0x88
    uint8_t pad_05[0x6]; // +0x98
    uint8_t f_9e; // +0x9e
    uint8_t pad_06[0x91]; // +0x9f
    uint32_t f_130; // +0x130
    uint8_t pad_07[0x50]; // +0x134
    uint32_t f_184; // +0x184
    uint8_t pad_08[0x28]; // +0x188
    uint64_t f_1b0; // +0x1b0
    uint64_t f_1b8; // +0x1b8
    uint8_t pad_09[0x2f0]; // +0x1c0
    uint64_t f_4b0; // +0x4b0
    uint8_t pad_10[0xd88]; // +0x4b8
    uint64_t f_1240; // +0x1240
    uint8_t pad_11[0xc0]; // +0x1248
    uint64_t f_1308; // +0x1308
    uint64_t f_1310; // +0x1310
    uint8_t pad_12[0x618]; // +0x1318
    uint64_t f_1930; // +0x1930
    uint64_t f_1938; // +0x1938
    uint8_t pad_13[0xc8]; // +0x1940
    uint64_t f_1a08; // +0x1a08
    uint64_t f_1a10; // +0x1a10
    uint8_t pad_14[0x130]; // +0x1a18
    uint64_t f_1b48; // +0x1b48
    uint64_t f_1b50; // +0x1b50
    uint8_t pad_15[0x270]; // +0x1b58
    uint64_t f_1dc8; // +0x1dc8
    uint8_t pad_16[0xd8]; // +0x1dd0
    uint64_t f_1ea8; // +0x1ea8
    uint64_t f_1eb0; // +0x1eb0
    uint8_t pad_17[0x4d8]; // +0x1eb8
    uint64_t f_2390; // +0x2390
    uint64_t f_2398; // +0x2398
    uint8_t pad_18[0x478]; // +0x23a0
    double f_2818; // +0x2818
    double f_2820; // +0x2820
    uint8_t pad_19[0x408]; // +0x2828
    uint64_t f_2c30; // +0x2c30
    uint8_t pad_20[0x8]; // +0x2c38
    vec128 f_2c40; // +0x2c40
    uint8_t pad_21[0x8]; // +0x2c50
    uint64_t f_2c58; // +0x2c58
    uint64_t f_2c60; // +0x2c60
};

// Functions
constexpr uint32_t fn_18c0650 = 0x18c0650u; // size=520 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 02 00 00 48 89 D6 45 89 C6 48 8B 52 20 4C 39 F2
constexpr uint32_t fn_19e0310 = 0x19e0310u; // size=1085 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 02 00 00 4C 8B 81 80 00 00 00 4D 85 C0 0F 84 F4
constexpr uint32_t fn_2176120 = 0x2176120u; // size=1493 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 0F 00 00 48 89 CE 41 81 78 10 00 01 40 5A 0F 85
constexpr uint32_t fn_2176700 = 0x2176700u; // size=451 AOB: 56 57 53 48 83 EC 30 48 89 D6 48 89 CF 48 8D 4C 24 24 41 B8 00 01 40 5A E8 ?? ?? ?? ?? 83 7C 24
constexpr uint32_t fn_21768d0 = 0x21768d0u; // size=314 AOB: 41 56 56 57 53 48 83 EC 28 48 8B 39 48 83 7F 10 00 0F 85 ?? ?? ?? ?? 48 C7 47 10 FF FF FF FF 48
constexpr uint32_t fn_353a120 = 0x353a120u; // size=2141 AOB: 41 57 41 56 41 54 56 57 55 53 48 81 EC 90 00 00 00 44 0F 29 9C 24 80 00 00 00 44 0F 29 54 24 70

} // namespace stalzoner_sdk::sr_client_screens_clans_rules
