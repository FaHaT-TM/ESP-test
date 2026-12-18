#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\gameobjects\audio.rs
namespace stalzoner_sdk::sr_client_features_gameobjects_audio {

struct FeaturesGameobjectsAudio {
    uint8_t pad_00[0x3]; // +0x0
    uint32_t f_3; // +0x3
    uint8_t pad_01[0x1]; // +0x7
    uint32_t f_8; // +0x8
    uint64_t f_c; // +0xc
    uint8_t pad_02[0x4]; // +0x14
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint8_t pad_03[0x58]; // +0x40
    uint64_t f_98; // +0x98
    uint64_t f_a0; // +0xa0
    uint8_t pad_04[0x8]; // +0xa8
    uint64_t f_b0; // +0xb0
    uint64_t f_b8; // +0xb8
    uint8_t pad_05[0x2c]; // +0xc0
    uint64_t f_ec; // +0xec
    uint32_t f_f4; // +0xf4
    uint8_t pad_06[0x140]; // +0xf8
    uint64_t f_238; // +0x238
    uint64_t f_240; // +0x240
    uint8_t pad_07[0x20]; // +0x248
    uint64_t f_268; // +0x268
    uint64_t f_270; // +0x270
    uint8_t pad_08[0x8]; // +0x278
    uint64_t f_280; // +0x280
    uint64_t f_288; // +0x288
    uint8_t pad_09[0x30]; // +0x290
    uint64_t f_2c0; // +0x2c0
    uint64_t f_2c8; // +0x2c8
    uint8_t pad_10[0x18]; // +0x2d0
    uint64_t f_2e8; // +0x2e8
    uint8_t pad_11[0x418]; // +0x2f0
    uint64_t f_708; // +0x708
};

// Heap globals
constexpr uint32_t g_ptr_4db8a90 = 0x4db8a90u; // val=0x1cac25fc800 xrefs=37

// Functions
constexpr uint32_t fn_2464ce0 = 0x2464ce0u; // size=15877 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 04 00 00 44 0F 29 BC 24 A0 04 00 00 66 44 0F 7F
constexpr uint32_t fn_255e760 = 0x255e760u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 5D 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_features_gameobjects_audio
