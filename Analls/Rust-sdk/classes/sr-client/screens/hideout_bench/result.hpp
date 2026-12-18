#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\hideout_bench\result.rs
namespace stalzoner_sdk::sr_client_screens_hideout_bench_result {

struct ScreensHideoutBenchResult {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x2]; // +0x2
    uint32_t f_4; // +0x4
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    vec128 f_40; // +0x40
    vec128 f_50; // +0x50
    uint8_t pad_02[0x30]; // +0x60
    uint64_t f_90; // +0x90
    uint64_t f_98; // +0x98
    uint64_t f_a0; // +0xa0
    uint8_t pad_03[0x18]; // +0xa8
    vec128 f_c0; // +0xc0
    uint8_t pad_04[0x18]; // +0xd0
    uint64_t f_e8; // +0xe8
    uint8_t pad_05[0x8]; // +0xf0
    uint64_t f_f8; // +0xf8
    uint64_t f_100; // +0x100
    uint8_t pad_06[0x8]; // +0x108
    uint64_t f_110; // +0x110
    uint8_t pad_07[0x4]; // +0x118
    double f_11c; // +0x11c
    uint8_t pad_08[0x8c]; // +0x124
    uint64_t f_1b0; // +0x1b0
    uint64_t f_1b8; // +0x1b8
    uint8_t pad_09[0x8]; // +0x1c0
    uint64_t f_1c8; // +0x1c8
    uint8_t pad_10[0x8]; // +0x1d0
    uint64_t f_1d8; // +0x1d8
    uint64_t f_1e0; // +0x1e0
    uint8_t pad_11[0x98]; // +0x1e8
    uint32_t f_280; // +0x280
    uint8_t pad_12[0xf76]; // +0x284
    uint32_t f_11fa; // +0x11fa
    uint8_t pad_13[0x32]; // +0x11fe
    uint64_t f_1230; // +0x1230
    uint64_t f_1238; // +0x1238
    uint8_t pad_14[0x1b70]; // +0x1240
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_25d2e30 = 0x25d2e30u; // size=1397 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 03 00 00 66 0F 7F B4 24 F0 02 00 00 48 89 54 24
constexpr uint32_t fn_25d33b0 = 0x25d33b0u; // size=3133 AOB: 41 57 41 56 41 54 56 57 55 53 B8 00 12 00 00 E8 ?? ?? ?? ?? 48 29 C4 4C 89 CB 4D 89 C6 48 89 D7
constexpr uint32_t fn_25d3ff0 = 0x25d3ff0u; // size=3539 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 D8 39 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 0F 7F B4 24 C0 39
constexpr uint32_t fn_25d4dd0 = 0x25d4dd0u; // size=3611 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 48 12 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 30 12 00
constexpr uint32_t fn_28674c0 = 0x28674c0u; // size=36619 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 08 48 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F BC 24 F0
constexpr uint32_t fn_2870690 = 0x2870690u; // size=1329 AOB: 41 57 41 56 41 54 56 57 55 53 B8 40 24 00 00 E8 ?? ?? ?? ?? 48 29 C4 80 3A 00 0F 85 ?? ?? ?? ??

} // namespace stalzoner_sdk::sr_client_screens_hideout_bench_result
