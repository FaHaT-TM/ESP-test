#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-audio\src\dialogue.rs
namespace stalzoner_sdk::sr_audio_dialogue {

struct Dialogue {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x1]; // +0x2
    uint32_t f_3; // +0x3
    uint8_t pad_02[0x1]; // +0x7
    uint64_t f_8; // +0x8
    double f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    vec128 f_38; // +0x38
    uint32_t f_48; // +0x48
    uint8_t pad_03[0x1c]; // +0x4c
    uint32_t f_68; // +0x68
    uint8_t pad_04[0x7]; // +0x6c
    uint8_t f_73; // +0x73
    uint32_t f_74; // +0x74
    uint8_t pad_05[0xf0]; // +0x78
    uint64_t f_168; // +0x168
    uint8_t pad_06[0xb8]; // +0x170
    uint64_t f_228; // +0x228
    uint8_t pad_07[0x48]; // +0x230
    uint64_t f_278; // +0x278
    uint64_t f_280; // +0x280
    uint8_t pad_08[0x8]; // +0x288
    uint64_t f_290; // +0x290
    uint64_t f_298; // +0x298
    uint8_t pad_09[0x8]; // +0x2a0
    uint64_t f_2a8; // +0x2a8
    uint64_t f_2b0; // +0x2b0
    uint8_t pad_10[0x20]; // +0x2b8
    uint32_t f_2d8; // +0x2d8
    uint32_t f_2dc; // +0x2dc
    uint8_t pad_11[0x88]; // +0x2e0
    uint64_t f_368; // +0x368
    uint8_t pad_12[0x1f0]; // +0x370
    uint64_t f_560; // +0x560
    uint64_t f_568; // +0x568
    uint64_t f_570; // +0x570
    uint32_t f_578; // +0x578
    uint8_t pad_13[0x134]; // +0x57c
    uint64_t f_6b0; // +0x6b0
    uint8_t pad_14[0x64]; // +0x6b8
    uint32_t f_71c; // +0x71c
    uint8_t pad_15[0x560]; // +0x720
    uint64_t f_c80; // +0xc80
    uint64_t f_c88; // +0xc88
    uint64_t f_c90; // +0xc90
    uint8_t pad_16[0x40]; // +0xc98
    uint64_t f_cd8; // +0xcd8
    uint8_t pad_17[0x8]; // +0xce0
    uint64_t f_ce8; // +0xce8
    uint8_t pad_18[0x10b8]; // +0xcf0
    uint64_t f_1da8; // +0x1da8
    uint8_t pad_19[0xa10]; // +0x1db0
    uint64_t f_27c0; // +0x27c0
    uint64_t f_27c8; // +0x27c8
    uint64_t f_27d0; // +0x27d0
    uint64_t f_27d8; // +0x27d8
    uint8_t pad_20[0x70]; // +0x27e0
    uint64_t f_2850; // +0x2850
    double f_2858; // +0x2858
    double f_2860; // +0x2860
    double f_2868; // +0x2868
    float f_2870; // +0x2870
    float f_2874; // +0x2874
    uint8_t pad_21[0x140]; // +0x2878
    uint64_t f_29b8; // +0x29b8
    uint8_t pad_22[0x3f0]; // +0x29c0
    uint64_t f_2db0; // +0x2db0
    uint8_t pad_23[0x428]; // +0x2db8
    uint64_t f_31e0; // +0x31e0
};

// Heap globals
constexpr uint32_t g_ptr_4dcdd40 = 0x4dcdd40u; // val=0x1caa6145d80 xrefs=1

// Functions
constexpr uint32_t fn_7da360 = 0x7da360u; // size=1448 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 00 00 00 48 89 D6 48 89 CF 48 C7 44 24 20 07 00
constexpr uint32_t fn_7da910 = 0x7da910u; // size=1233 AOB: 41 57 41 56 56 57 55 53 48 81 EC F8 01 00 00 0F 29 B4 24 E0 01 00 00 48 8B 35 ?? ?? ?? ?? 48 85
constexpr uint32_t fn_2ed95b0 = 0x2ed95b0u; // size=235145 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 C8 0B 02 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 29 A4 24 B0
constexpr uint32_t fn_2f3fad0 = 0x2f3fad0u; // size=2094 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 01 00 00 49 83 B9 70 02 00 00 FF 0F 84 31 04 00

} // namespace stalzoner_sdk::sr_audio_dialogue
