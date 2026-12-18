#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\death\model.rs
namespace stalzoner_sdk::sr_client_screens_death_model {

struct ScreensDeathModel {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
};

// Functions
constexpr uint32_t fn_deac30 = 0xdeac30u; // size=9442 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 00 00 00 66 0F 29 B4 24 E0 00 00 00 4C 89 4C 24

} // namespace stalzoner_sdk::sr_client_screens_death_model
