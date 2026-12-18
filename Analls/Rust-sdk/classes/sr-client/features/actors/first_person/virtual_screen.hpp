#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\actors\first_person\virtual_screen.rs
namespace stalzoner_sdk::sr_client_features_actors_first_person_virtual_screen {

struct FeaturesActorsFirstPersonVirtualScreen {
    uint8_t pad_00[0x6]; // +0x0
    uint64_t f_6; // +0x6
    uint8_t pad_01[0x2]; // +0xe
    float f_10; // +0x10
    uint8_t pad_02[0x4]; // +0x14
    vec128 f_18; // +0x18
    vec128 f_28; // +0x28
    uint8_t pad_03[0x8]; // +0x38
    vec128 f_40; // +0x40
    uint8_t pad_04[0x128]; // +0x50
    uint32_t f_178; // +0x178
    uint8_t pad_05[0x8]; // +0x17c
    uint32_t f_184; // +0x184
    uint8_t pad_06[0x28]; // +0x188
    uint64_t f_1b0; // +0x1b0
    uint8_t pad_07[0x8]; // +0x1b8
    uint64_t f_1c0; // +0x1c0
    uint64_t f_1c8; // +0x1c8
    uint8_t pad_08[0x8]; // +0x1d0
    uint64_t f_1d8; // +0x1d8
    uint64_t f_1e0; // +0x1e0
};

// Functions
constexpr uint32_t fn_27add60 = 0x27add60u; // size=1576 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 0B 00 00 0F 29 BC 24 30 0B 00 00 0F 29 B4 24 20
constexpr uint32_t fn_27ae390 = 0x27ae390u; // size=1929 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 01 00 00 48 89 4C 24 50 48 8B 84 24 30 02 00 00

} // namespace stalzoner_sdk::sr_client_features_actors_first_person_virtual_screen
