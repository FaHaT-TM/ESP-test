#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\repairman\mod.rs
namespace stalzoner_sdk::sr_client_screens_repairman_mod {

struct ScreensRepairmanMod {
    uint8_t pad_00[0x4]; // +0x0
    vec128 f_4; // +0x4
    uint8_t pad_01[0x4]; // +0x14
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint32_t f_30; // +0x30
    uint32_t f_34; // +0x34
    uint32_t f_38; // +0x38
    uint8_t f_3c; // +0x3c
    uint8_t pad_02[0x5b]; // +0x3d
    uint64_t f_98; // +0x98
    uint64_t f_a0; // +0xa0
    uint8_t pad_03[0x40]; // +0xa8
    uint64_t f_e8; // +0xe8
    uint8_t pad_04[0xa]; // +0xf0
    uint32_t f_fa; // +0xfa
    uint8_t pad_05[0x82]; // +0xfe
    uint64_t f_180; // +0x180
    uint8_t pad_06[0x78]; // +0x188
    uint64_t f_200; // +0x200
    uint8_t pad_07[0x10]; // +0x208
    uint64_t f_218; // +0x218
    uint64_t f_220; // +0x220
    vec128 f_228; // +0x228
    uint64_t f_238; // +0x238
    uint32_t f_240; // +0x240
    float f_244; // +0x244
    uint8_t pad_08[0xf0]; // +0x248
    uint8_t f_338; // +0x338
    uint8_t pad_09[0x7]; // +0x339
    double f_340; // +0x340
    uint8_t pad_10[0x8]; // +0x348
    double f_350; // +0x350
    uint64_t f_358; // +0x358
    uint64_t f_360; // +0x360
    uint64_t f_368; // +0x368
    uint64_t f_370; // +0x370
    uint8_t pad_11[0x10]; // +0x378
    uint32_t f_388; // +0x388
    uint32_t f_38c; // +0x38c
    uint8_t pad_12[0x18]; // +0x390
    vec128 f_3a8; // +0x3a8
    uint8_t pad_13[0x4]; // +0x3b8
    uint32_t f_3bc; // +0x3bc
    uint8_t pad_14[0x190]; // +0x3c0
    uint64_t f_550; // +0x550
    uint8_t pad_15[0x18]; // +0x558
    uint64_t f_570; // +0x570
    uint8_t pad_16[0xa0]; // +0x578
    uint64_t f_618; // +0x618
    uint8_t pad_17[0xd58]; // +0x620
    uint64_t f_1378; // +0x1378
};

// Functions
constexpr uint32_t fn_143c9e0 = 0x143c9e0u; // size=960 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 00 00 00 0F 29 B4 24 B0 00 00 00 83 B9 00 02 00
constexpr uint32_t fn_143e510 = 0x143e510u; // size=4130 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 00 00 00 0F 29 BC 24 E0 00 00 00 0F 29 B4 24 D0
constexpr uint32_t fn_15781c0 = 0x15781c0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 5F 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_2f51920 = 0x2f51920u; // size=343 AOB: 48 81 EC 98 00 00 00 48 8B 81 E8 ?? ?? ?? ?? BA FF FF FF FF FF FF FF 7F 48 39 50 10 0F 83 27 01

} // namespace stalzoner_sdk::sr_client_screens_repairman_mod
