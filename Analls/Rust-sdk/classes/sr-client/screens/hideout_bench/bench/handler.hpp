#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\hideout_bench\bench\handler.rs
namespace stalzoner_sdk::sr_client_screens_hideout_bench_bench_handler {

struct ScreensHideoutBenchBenchHandler {
    uint8_t pad_00[0x10]; // +0x0
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x18]; // +0x18
    uint64_t f_30; // +0x30
    uint8_t pad_02[0x20]; // +0x38
    uint64_t f_58; // +0x58
    uint8_t pad_03[0x80]; // +0x60
    double f_e0; // +0xe0
    uint8_t pad_04[0x160]; // +0xe8
    uint64_t f_248; // +0x248
    uint8_t pad_05[0x70]; // +0x250
    uint64_t f_2c0; // +0x2c0
    uint64_t f_2c8; // +0x2c8
    uint8_t pad_06[0x50]; // +0x2d0
    uint32_t f_320; // +0x320
    uint32_t f_324; // +0x324
    uint8_t pad_07[0x28]; // +0x328
    uint64_t f_350; // +0x350
    uint8_t pad_08[0x158]; // +0x358
    uint64_t f_4b0; // +0x4b0
    uint64_t f_4b8; // +0x4b8
    uint8_t pad_09[0x2f8]; // +0x4c0
    uint32_t f_7b8; // +0x7b8
    uint32_t f_7bc; // +0x7bc
    uint8_t pad_10[0x8]; // +0x7c0
    double f_7c8; // +0x7c8
    double f_7d0; // +0x7d0
    uint64_t f_7d8; // +0x7d8
    uint8_t pad_11[0x10]; // +0x7e0
    uint64_t f_7f0; // +0x7f0
    uint32_t f_7f8; // +0x7f8
    uint64_t f_7fc; // +0x7fc
    uint32_t f_804; // +0x804
    uint8_t pad_12[0x108]; // +0x808
    uint64_t f_910; // +0x910
    uint64_t f_918; // +0x918
};

// Functions
constexpr uint32_t fn_1b64f40 = 0x1b64f40u; // size=1172 AOB: 41 57 41 56 41 54 56 57 55 53 48 81 EC A0 00 00 00 0F 29 B4 24 90 00 00 00 4C 89 CE 4C 89 C3 66
constexpr uint32_t fn_27d9ee0 = 0x27d9ee0u; // size=258 AOB: 56 57 48 83 EC 28 48 89 CE 0F B6 FA 48 8D 05 ?? ?? ?? ?? 48 63 0C B8 48 01 C1 FF E1 BF 01 00 00
constexpr uint32_t fn_27dd9b0 = 0x27dd9b0u; // size=248 AOB: 56 57 48 83 EC 28 80 3A 04 75 37 31 C0 83 7A 0C 01 75 31 80 7A 01 00 74 2B 80 7A 02 00 75 25 48

} // namespace stalzoner_sdk::sr_client_screens_hideout_bench_bench_handler
