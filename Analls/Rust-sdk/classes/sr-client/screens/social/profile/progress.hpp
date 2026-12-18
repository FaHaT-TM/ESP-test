#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\social\profile\progress.rs
namespace stalzoner_sdk::sr_client_screens_social_profile_progress {

struct ScreensSocialProfileProgress {
    uint8_t pad_00[0x1]; // +0x0
    uint32_t f_1; // +0x1
    uint8_t pad_01[0x3]; // +0x5
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_02[0x8]; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
};

// Functions
constexpr uint32_t fn_2b59e60 = 0x2b59e60u; // size=2006 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 01 00 00 66 44 0F 7F 8C 24 90 01 00 00 66 44 0F

} // namespace stalzoner_sdk::sr_client_screens_social_profile_progress
