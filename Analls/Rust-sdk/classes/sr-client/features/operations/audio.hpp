#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\operations\audio.rs
namespace stalzoner_sdk::sr_client_features_operations_audio {

struct FeaturesOperationsAudio {
    uint8_t pad_00[0x3]; // +0x0
    uint32_t f_3; // +0x3
    uint8_t pad_01[0x1]; // +0x7
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint8_t pad_02[0x2e]; // +0x38
    uint32_t f_66; // +0x66
    uint8_t pad_03[0x1ee]; // +0x6a
    uint64_t f_258; // +0x258
    uint8_t pad_04[0x98]; // +0x260
    uint64_t f_2f8; // +0x2f8
    uint8_t pad_05[0x3b0]; // +0x300
    uint64_t f_6b0; // +0x6b0
    uint8_t pad_06[0x4c]; // +0x6b8
    uint32_t f_704; // +0x704
    uint8_t pad_07[0x14]; // +0x708
    uint32_t f_71c; // +0x71c
    uint8_t pad_08[0x190]; // +0x720
    uint64_t f_8b0; // +0x8b0
    uint64_t f_8b8; // +0x8b8
    uint8_t pad_09[0x2f88]; // +0x8c0
    uint64_t f_3848; // +0x3848
    uint64_t f_3850; // +0x3850
    uint32_t f_3858; // +0x3858
    uint32_t f_385c; // +0x385c
    uint32_t f_3860; // +0x3860
    uint32_t f_3864; // +0x3864
    uint8_t pad_10[0x48]; // +0x3868
    uint64_t f_38b0; // +0x38b0
};

// Functions
constexpr uint32_t fn_31b46e0 = 0x31b46e0u; // size=4330 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 01 00 00 49 89 D5 48 89 CE 80 B9 E9 ?? ?? ?? ??

} // namespace stalzoner_sdk::sr_client_features_operations_audio
