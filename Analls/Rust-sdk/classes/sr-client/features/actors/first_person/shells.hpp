#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\actors\first_person\shells.rs
namespace stalzoner_sdk::sr_client_features_actors_first_person_shells {

struct FeaturesActorsFirstPersonShells {
    uint8_t pad_00[0x8]; // +0x0
    uint32_t f_8; // +0x8
    uint8_t pad_01[0x4]; // +0xc
    vec128 f_10; // +0x10
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint8_t pad_02[0x2c]; // +0x38
    uint32_t f_64; // +0x64
    uint32_t f_68; // +0x68
    uint8_t pad_03[0x6c]; // +0x6c
    uint64_t f_d8; // +0xd8
    uint8_t pad_04[0x18]; // +0xe0
    uint64_t f_f8; // +0xf8
    uint8_t pad_05[0x8b0]; // +0x100
    uint64_t f_9b0; // +0x9b0
    uint8_t pad_06[0x478]; // +0x9b8
    uint32_t f_e30; // +0xe30
    uint8_t pad_07[0x204]; // +0xe34
    uint64_t f_1038; // +0x1038
    uint64_t f_1040; // +0x1040
    uint8_t pad_08[0xcd8]; // +0x1048
    uint64_t f_1d20; // +0x1d20
    uint8_t pad_09[0x1f8]; // +0x1d28
    uint64_t f_1f20; // +0x1f20
};

// Functions
constexpr uint32_t fn_e966f0 = 0xe966f0u; // size=4831 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 03 00 00 44 0F 29 BC 24 80 03 00 00 44 0F 29 B4

} // namespace stalzoner_sdk::sr_client_features_actors_first_person_shells
