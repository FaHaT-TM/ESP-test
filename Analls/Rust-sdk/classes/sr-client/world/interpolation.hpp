#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\world\interpolation.rs
namespace stalzoner_sdk::sr_client_world_interpolation {

struct WorldInterpolation {
    uint8_t pad_00[0x3]; // +0x0
    uint8_t f_3; // +0x3
    uint8_t pad_01[0x4]; // +0x4
    uint64_t f_8; // +0x8
    vec128 f_10; // +0x10
    uint8_t pad_02[0x8]; // +0x20
    vec128 f_28; // +0x28
    uint8_t pad_03[0x8]; // +0x38
    uint8_t f_40; // +0x40
    uint8_t pad_04[0x1]; // +0x41
    uint8_t f_42; // +0x42
    uint8_t pad_05[0x28d]; // +0x43
    uint64_t f_2d0; // +0x2d0
    uint8_t pad_06[0xc]; // +0x2d8
    float f_2e4; // +0x2e4
    vec128 f_2e8; // +0x2e8
    uint8_t pad_07[0x70]; // +0x2f8
    vec128 f_368; // +0x368
    vec128 f_378; // +0x378
    uint8_t pad_08[0x8]; // +0x388
    uint64_t f_390; // +0x390
};

// Functions
constexpr uint32_t fn_314fee0 = 0x314fee0u; // size=765 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 83 EC 50 48 89 D7 F3 0F 10 82 EC 02 00 00 F3 0F 2C C0 F3 0F
constexpr uint32_t fn_31501e0 = 0x31501e0u; // size=1803 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 28 01 00 00 44 0F 29 BC 24 10 01 00 00 44 0F 29 B4

} // namespace stalzoner_sdk::sr_client_world_interpolation
