#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\world\npc.rs
namespace stalzoner_sdk::sr_client_world_npc {

struct WorldNpc {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x1]; // +0x2
    uint64_t f_3; // +0x3
    uint8_t pad_02[0x5]; // +0xb
    uint64_t f_10; // +0x10
    uint8_t pad_03[0x8]; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint8_t pad_04[0x10]; // +0x30
    uint64_t f_40; // +0x40
    uint8_t pad_05[0x10]; // +0x48
    uint64_t f_58; // +0x58
    uint8_t pad_06[0x10]; // +0x60
    uint64_t f_70; // +0x70
    uint8_t pad_07[0x10]; // +0x78
    uint64_t f_88; // +0x88
    uint8_t pad_08[0x10]; // +0x90
    uint64_t f_a0; // +0xa0
    uint8_t pad_09[0x10]; // +0xa8
    uint64_t f_b8; // +0xb8
    uint32_t f_c0; // +0xc0
    uint8_t f_c4; // +0xc4
    uint8_t f_c5; // +0xc5
    uint8_t pad_10[0x7]; // +0xc6
    uint8_t f_cd; // +0xcd
    uint8_t f_ce; // +0xce
    uint8_t f_cf; // +0xcf
    uint8_t f_d0; // +0xd0
    uint8_t pad_11[0x17]; // +0xd1
    uint64_t f_e8; // +0xe8
    uint8_t pad_12[0x68]; // +0xf0
    uint64_t f_158; // +0x158
    uint64_t f_160; // +0x160
    uint8_t pad_13[0xa0]; // +0x168
    uint64_t f_208; // +0x208
    uint64_t f_210; // +0x210
    uint8_t pad_14[0x38]; // +0x218
    uint64_t f_250; // +0x250
    uint64_t f_258; // +0x258
    uint64_t f_260; // +0x260
    uint64_t f_268; // +0x268
    uint64_t f_270; // +0x270
    uint64_t f_278; // +0x278
    uint8_t pad_15[0x10]; // +0x280
    uint32_t f_290; // +0x290
    uint32_t f_294; // +0x294
};

// Functions
constexpr uint32_t fn_ea1810 = 0xea1810u; // size=9824 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 58 4C 8B 32 48 8B 72 08 48 8B 6A 10 83 B9 00 FB 00

} // namespace stalzoner_sdk::sr_client_world_npc
