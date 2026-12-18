#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\actors\first_person\ik_listener.rs
namespace stalzoner_sdk::sr_client_features_actors_first_person_ik_listener {

struct FeaturesActorsFirstPersonIkListener {
    uint8_t pad_00[0x7]; // +0x0
    uint64_t f_7; // +0x7
    uint32_t f_f; // +0xf
    uint8_t pad_01[0x1]; // +0x13
    float f_14; // +0x14
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint8_t pad_02[0x8]; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint8_t pad_03[0x20]; // +0x48
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    uint8_t pad_04[0x48]; // +0x78
    float f_c0; // +0xc0
    float f_c4; // +0xc4
    uint64_t f_c8; // +0xc8
    uint64_t f_d0; // +0xd0
    uint8_t pad_05[0x28]; // +0xd8
    uint64_t f_100; // +0x100
    uint8_t pad_06[0x70]; // +0x108
    uint64_t f_178; // +0x178
    uint64_t f_180; // +0x180
    uint8_t pad_07[0x38]; // +0x188
    uint64_t f_1c0; // +0x1c0
    uint8_t pad_08[0x80]; // +0x1c8
    uint64_t f_248; // +0x248
    uint8_t pad_09[0x130]; // +0x250
    uint64_t f_380; // +0x380
};

// Functions
constexpr uint32_t fn_e4f040 = 0xe4f040u; // size=703 AOB: 56 57 53 48 81 EC 80 00 00 00 66 0F 7F 74 24 70 48 89 CE 48 8B 82 48 02 00 00 48 8B 40 40 48 8B
constexpr uint32_t fn_e4f300 = 0xe4f300u; // size=1584 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 83 EC 40 66 0F 7F 7C 24 30 0F 29 74 24 20 66 0F 28 F3 48 89
constexpr uint32_t fn_e953c0 = 0xe953c0u; // size=1787 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 44 0F 7F A4 24 D0 00 00 00 66 44 0F

} // namespace stalzoner_sdk::sr_client_features_actors_first_person_ik_listener
