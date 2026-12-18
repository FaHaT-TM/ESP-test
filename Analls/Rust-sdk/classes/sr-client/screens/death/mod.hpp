#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\death\mod.rs
namespace stalzoner_sdk::sr_client_screens_death_mod {

struct ScreensDeathMod {
    uint8_t pad_00[0x4]; // +0x0
    uint32_t f_4; // +0x4
    double f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint32_t f_28; // +0x28
    uint8_t pad_01[0x4]; // +0x2c
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    float f_78; // +0x78
    uint8_t pad_02[0x64]; // +0x7c
    double f_e0; // +0xe0
    uint8_t pad_03[0x4c]; // +0xe8
    uint32_t f_134; // +0x134
    uint8_t pad_04[0x3c]; // +0x138
    uint32_t f_174; // +0x174
    uint8_t pad_05[0x38]; // +0x178
    uint32_t f_1b0; // +0x1b0
    uint32_t f_1b4; // +0x1b4
    uint8_t pad_06[0x90]; // +0x1b8
    uint64_t f_248; // +0x248
    uint8_t pad_07[0xd0]; // +0x250
    uint32_t f_320; // +0x320
    uint32_t f_324; // +0x324
    double f_328; // +0x328
    double f_330; // +0x330
    double f_338; // +0x338
    uint8_t pad_08[0x18]; // +0x340
    uint64_t f_358; // +0x358
    uint32_t f_360; // +0x360
    uint8_t pad_09[0x10]; // +0x364
    float f_374; // +0x374
    float f_378; // +0x378
    uint8_t pad_10[0x4c]; // +0x37c
    uint64_t f_3c8; // +0x3c8
    uint8_t pad_11[0x24]; // +0x3d0
    uint32_t f_3f4; // +0x3f4
    uint32_t f_3f8; // +0x3f8
    uint8_t pad_12[0xcc]; // +0x3fc
    uint64_t f_4c8; // +0x4c8
    uint64_t f_4d0; // +0x4d0
    uint8_t pad_13[0x20]; // +0x4d8
    uint64_t f_4f8; // +0x4f8
    uint8_t pad_14[0x14]; // +0x500
    uint64_t f_514; // +0x514
    uint8_t pad_15[0x19]; // +0x51c
    uint8_t f_535; // +0x535
    uint8_t f_536; // +0x536
    uint8_t pad_16[0x31]; // +0x537
    uint64_t f_568; // +0x568
    uint64_t f_570; // +0x570
    uint8_t pad_17[0x138]; // +0x578
    uint32_t f_6b0; // +0x6b0
    uint32_t f_6b4; // +0x6b4
    uint8_t pad_18[0xf0]; // +0x6b8
    uint64_t f_7a8; // +0x7a8
};

// Functions
constexpr uint32_t fn_1a89fd0 = 0x1a89fd0u; // size=2175 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 01 00 00 4C 89 C6 48 89 D3 48 89 CF F2 0F 10 81
constexpr uint32_t fn_2691aa0 = 0x2691aa0u; // size=146 AOB: 56 57 53 48 83 EC 20 48 83 79 10 00 75 76 48 89 D7 48 89 CE 48 C7 41 10 FF FF FF FF 48 8B 99 70
constexpr uint32_t fn_2706bd0 = 0x2706bd0u; // size=733 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 83 EC 60 48 83 79 10 00 0F 85 ?? ?? ?? ?? 44 89 C0 4C 8B 81
constexpr uint32_t fn_27e5fd0 = 0x27e5fd0u; // size=628 AOB: 56 57 53 48 83 EC 70 48 8B 79 40 48 8B 5F 10 48 B8 FF FF FF FF FF FF FF 7F 48 39 C3 0F 83 44 02
constexpr uint32_t fn_27e6250 = 0x27e6250u; // size=336 AOB: 56 57 53 48 83 EC 40 0F 29 74 24 30 48 8B 79 40 48 8B 47 10 48 B9 FF FF FF FF FF FF FF 7F 48 39
constexpr uint32_t fn_27e63a0 = 0x27e63a0u; // size=888 AOB: 41 57 41 56 41 54 56 57 55 53 48 83 EC 40 48 8B 41 38 49 BE FF FF FF FF FF FF FF 7F 4C 39 70 10
constexpr uint32_t fn_27e6720 = 0x27e6720u; // size=319 AOB: 41 57 41 56 41 54 56 57 53 48 81 EC 48 02 00 00 4C 89 C3 48 89 D7 48 89 CE 4C 8B 7A 08 4C 8B 62
constexpr uint32_t fn_27e6860 = 0x27e6860u; // size=1462 AOB: 41 57 41 56 56 57 53 48 81 EC C0 02 00 00 80 3A 00 0F 85 ?? ?? ?? ?? 48 8B 71 40 48 8B 46 10 49

} // namespace stalzoner_sdk::sr_client_screens_death_mod
