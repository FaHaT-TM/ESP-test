#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\hideout_bench\perks.rs
namespace stalzoner_sdk::sr_client_screens_hideout_bench_perks {

struct ScreensHideoutBenchPerks {
    uint8_t pad_00[0x4]; // +0x0
    uint32_t f_4; // +0x4
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    uint64_t f_50; // +0x50
    uint8_t pad_01[0x10]; // +0x58
    uint64_t f_68; // +0x68
    uint8_t pad_02[0x9]; // +0x70
    uint8_t f_79; // +0x79
    uint8_t pad_03[0x16]; // +0x7a
    uint64_t f_90; // +0x90
    uint64_t f_98; // +0x98
    uint8_t pad_04[0x8]; // +0xa0
    uint64_t f_a8; // +0xa8
    uint8_t pad_05[0x8]; // +0xb0
    vec128 f_b8; // +0xb8
    vec128 f_c8; // +0xc8
    vec128 f_d8; // +0xd8
    vec128 f_e8; // +0xe8
    vec128 f_f8; // +0xf8
    vec128 f_108; // +0x108
    uint8_t pad_06[0x8]; // +0x118
    vec128 f_120; // +0x120
    uint8_t pad_07[0x4]; // +0x130
    uint32_t f_134; // +0x134
    uint8_t pad_08[0x78]; // +0x138
    uint64_t f_1b0; // +0x1b0
    uint64_t f_1b8; // +0x1b8
    uint8_t pad_09[0x10]; // +0x1c0
    uint64_t f_1d0; // +0x1d0
    uint64_t f_1d8; // +0x1d8
    uint64_t f_1e0; // +0x1e0
    uint8_t pad_10[0x8]; // +0x1e8
    uint64_t f_1f0; // +0x1f0
    uint64_t f_1f8; // +0x1f8
    vec128 f_200; // +0x200
    uint64_t f_210; // +0x210
    uint64_t f_218; // +0x218
    vec128 f_220; // +0x220
    vec128 f_230; // +0x230
    vec128 f_240; // +0x240
    vec128 f_250; // +0x250
    vec128 f_260; // +0x260
    uint8_t pad_11[0x8]; // +0x270
    uint64_t f_278; // +0x278
    uint8_t pad_12[0xa0]; // +0x280
    uint32_t f_320; // +0x320
    uint32_t f_324; // +0x324
    uint8_t pad_13[0x578]; // +0x328
    uint64_t f_8a0; // +0x8a0
    uint64_t f_8a8; // +0x8a8
    uint32_t f_8b0; // +0x8b0
    uint8_t pad_14[0x24fc]; // +0x8b4
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_25cecb0 = 0x25cecb0u; // size=497 AOB: 56 57 53 48 81 EC F0 00 00 00 48 89 CF 48 8B 42 10 48 B9 FF FF FF FF FF FF FF 7F 48 39 C8 0F 83
constexpr uint32_t fn_25cf080 = 0x25cf080u; // size=4640 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 0E 00 00 0F 29 BC 24 30 0E 00 00 0F 29 B4 24 20
constexpr uint32_t fn_25d02a0 = 0x25d02a0u; // size=4909 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 58 1C 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 40 1C 00
constexpr uint32_t fn_2699730 = 0x2699730u; // size=1092 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 03 00 00 4C 89 CF 4C 89 C3 49 89 D7 48 89 CE 4C
constexpr uint32_t fn_2699b80 = 0x2699b80u; // size=33614 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 38 40 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 BC 24 20 40
constexpr uint32_t fn_2721120 = 0x2721120u; // size=4581 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 28 1C 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 BC 24 10 1C 00
constexpr uint32_t fn_2722310 = 0x2722310u; // size=2448 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 0D 00 00 49 89 CE 48 8B 42 10 48 B9 FF FF FF FF
constexpr uint32_t fn_2722ca0 = 0x2722ca0u; // size=11462 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 98 3A 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 80 3A 00
constexpr uint32_t fn_27ea550 = 0x27ea550u; // size=258 AOB: 56 57 48 83 EC 28 48 89 CE 0F B6 FA 48 8D 05 ?? ?? ?? ?? 48 63 0C B8 48 01 C1 FF E1 BF 01 00 00
constexpr uint32_t fn_27ea660 = 0x27ea660u; // size=874 AOB: 41 56 56 57 53 48 81 EC A8 04 00 00 80 3A 00 0F 85 ?? ?? ?? ?? 48 89 CE 4C 89 C3 8B 7A 04 48 8D
constexpr uint32_t fn_27ea9d0 = 0x27ea9d0u; // size=552 AOB: 56 57 48 83 EC 28 80 3A 04 75 56 83 7A 04 00 41 0F 95 C2 0F B6 42 01 44 0F B6 4A 02 41 89 C3 41

} // namespace stalzoner_sdk::sr_client_screens_hideout_bench_perks
