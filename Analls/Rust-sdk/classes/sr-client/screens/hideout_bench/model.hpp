#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\hideout_bench\model.rs
namespace stalzoner_sdk::sr_client_screens_hideout_bench_model {

struct ScreensHideoutBenchModel {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint8_t pad_01[0xb0]; // +0x28
    uint64_t f_d8; // +0xd8
    uint64_t f_e0; // +0xe0
    uint8_t pad_02[0x68]; // +0xe8
    uint64_t f_150; // +0x150
    uint8_t pad_03[0x138]; // +0x158
    uint64_t f_290; // +0x290
    uint64_t f_298; // +0x298
};

// Functions
constexpr uint32_t fn_8b68e0 = 0x8b68e0u; // size=506 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 48 4C 8B 3A 4C 8B 62 08 4D 39 E7 74 52 4C 8B 6A 10
constexpr uint32_t fn_18401d0 = 0x18401d0u; // size=293 AOB: 56 57 48 83 EC 38 48 8B 01 48 8B 30 48 8B 3A 48 8B 8E 50 01 00 00 48 8B 51 20 48 39 D7 0F 83 E0

} // namespace stalzoner_sdk::sr_client_screens_hideout_bench_model
