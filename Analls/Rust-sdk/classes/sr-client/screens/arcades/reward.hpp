#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\arcades\reward.rs
namespace stalzoner_sdk::sr_client_screens_arcades_reward {

struct ScreensArcadesReward {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint32_t f_30; // +0x30
    uint32_t f_34; // +0x34
    uint32_t f_38; // +0x38
    uint8_t pad_01[0x1c]; // +0x3c
    uint64_t f_58; // +0x58
    uint8_t pad_02[0x18]; // +0x60
    uint64_t f_78; // +0x78
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    uint8_t pad_03[0x4]; // +0x90
    vec128 f_94; // +0x94
    uint8_t pad_04[0x44]; // +0xa4
    vec128 f_e8; // +0xe8
    uint8_t pad_05[0x4]; // +0xf8
    vec128 f_fc; // +0xfc
    uint32_t f_10c; // +0x10c
    uint8_t pad_06[0x74]; // +0x110
    uint32_t f_184; // +0x184
    uint8_t pad_07[0x100]; // +0x188
    vec128 f_288; // +0x288
    vec128 f_298; // +0x298
    vec128 f_2a8; // +0x2a8
    uint8_t pad_08[0xe0]; // +0x2b8
    uint64_t f_398; // +0x398
    uint64_t f_3a0; // +0x3a0
    uint64_t f_3a8; // +0x3a8
    uint64_t f_3b0; // +0x3b0
    uint8_t pad_09[0x29f8]; // +0x3b8
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_18c3930 = 0x18c3930u; // size=726 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 02 00 00 48 89 D6 45 89 C6 48 8B 52 20 4C 39 F2
constexpr uint32_t fn_1a17190 = 0x1a17190u; // size=1482 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 28 03 00 00 48 8B 81 80 00 00 00 48 85 C0 0F 84 69
constexpr uint32_t fn_30e1400 = 0x30e1400u; // size=1687 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 09 00 00 48 89 54 24 58 49 8B 70 10 4C 69 F6 D0
constexpr uint32_t fn_31e1570 = 0x31e1570u; // size=4346 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 E8 ?? ?? ?? ?? 8A A8 12 01 48 29 C4 0F 29 B4 24 D0 15 00
constexpr uint32_t fn_32040a0 = 0x32040a0u; // size=9082 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 58 27 00 00 E8 ?? ?? ?? ?? 48 29 C4 48 89 CE 41 8B 40 10

} // namespace stalzoner_sdk::sr_client_screens_arcades_reward
