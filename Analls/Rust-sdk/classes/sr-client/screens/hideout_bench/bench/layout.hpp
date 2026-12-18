#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\hideout_bench\bench\layout.rs
namespace stalzoner_sdk::sr_client_screens_hideout_bench_bench_layout {

struct ScreensHideoutBenchBenchLayout {
    uint8_t pad_00[0x1]; // +0x0
    uint32_t f_1; // +0x1
    uint8_t pad_01[0x3]; // +0x5
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint8_t pad_02[0x30]; // +0x30
    uint64_t f_60; // +0x60
    uint32_t f_68; // +0x68
    uint8_t pad_03[0x14]; // +0x6c
    uint32_t f_80; // +0x80
    uint8_t pad_04[0x54]; // +0x84
    uint64_t f_d8; // +0xd8
    uint64_t f_e0; // +0xe0
    uint8_t pad_05[0x68]; // +0xe8
    uint64_t f_150; // +0x150
};

// Functions
constexpr uint32_t fn_ddd230 = 0xddd230u; // size=5629 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 01 00 00 4D 89 CE 49 89 D5 48 89 CF 48 83 FA 21
constexpr uint32_t fn_dfa4f0 = 0xdfa4f0u; // size=369 AOB: 56 48 83 EC 50 4C 8B 89 50 01 00 00 49 8B 41 20 48 39 C2 0F 83 ?? ?? ?? ?? 49 39 C0 0F 83 1B 01

} // namespace stalzoner_sdk::sr_client_screens_hideout_bench_bench_layout
