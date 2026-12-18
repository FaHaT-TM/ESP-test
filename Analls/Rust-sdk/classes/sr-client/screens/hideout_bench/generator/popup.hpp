#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\hideout_bench\generator\popup.rs
namespace stalzoner_sdk::sr_client_screens_hideout_bench_generator_popup {

struct ScreensHideoutBenchGeneratorPopup {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint32_t f_28; // +0x28
    uint8_t pad_01[0xc]; // +0x2c
    uint32_t f_38; // +0x38
    uint8_t pad_02[0x14]; // +0x3c
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint8_t pad_03[0x48]; // +0x60
    vec128 f_a8; // +0xa8
    vec128 f_b8; // +0xb8
    vec128 f_c8; // +0xc8
    uint8_t pad_04[0x8]; // +0xd8
    vec128 f_e0; // +0xe0
    uint8_t pad_05[0x1138]; // +0xf0
    uint64_t f_1228; // +0x1228
    uint8_t pad_06[0x2e8]; // +0x1230
    uint64_t f_1518; // +0x1518
    uint8_t pad_07[0x60]; // +0x1520
    uint64_t f_1580; // +0x1580
    uint64_t f_1588; // +0x1588
    uint8_t pad_08[0x80]; // +0x1590
    uint64_t f_1610; // +0x1610
    uint8_t pad_09[0x1798]; // +0x1618
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_2620240 = 0x2620240u; // size=66 AOB: 48 83 EC 28 31 C0 83 39 01 75 24 49 89 C8 48 8B 49 08 49 8B 50 20 48 39 D1 73 19 49 8B 50 18 48
constexpr uint32_t fn_2620290 = 0x2620290u; // size=77 AOB: 48 83 EC 28 48 C7 01 01 00 00 00 48 89 51 08 48 8B 41 20 48 39 C2 73 21 48 8B 41 18 48 C1 E2 06
constexpr uint32_t fn_26d5150 = 0x26d5150u; // size=3253 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 C8 13 00 00 E8 ?? ?? ?? ?? 48 29 C4 48 89 D3 45 31 E4 83

} // namespace stalzoner_sdk::sr_client_screens_hideout_bench_generator_popup
