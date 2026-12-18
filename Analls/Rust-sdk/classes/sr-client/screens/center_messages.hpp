#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\center_messages.rs
namespace stalzoner_sdk::sr_client_screens_center_messages {

struct ScreensCenterMessages {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x6]; // +0x2
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint8_t pad_02[0x60]; // +0x28
    uint64_t f_88; // +0x88
    uint64_t f_90; // +0x90
    uint8_t pad_03[0x128]; // +0x98
    uint64_t f_1c0; // +0x1c0
    uint64_t f_1c8; // +0x1c8
    uint64_t f_1d0; // +0x1d0
    uint8_t pad_04[0x8]; // +0x1d8
    uint64_t f_1e0; // +0x1e0
    uint64_t f_1e8; // +0x1e8
    uint8_t pad_05[0x8]; // +0x1f0
    uint64_t f_1f8; // +0x1f8
    uint64_t f_200; // +0x200
    uint8_t pad_06[0x48]; // +0x208
    uint8_t f_250; // +0x250
    uint8_t pad_07[0x7]; // +0x251
    uint8_t f_258; // +0x258
    uint8_t pad_08[0x7]; // +0x259
    uint64_t f_260; // +0x260
    uint64_t f_268; // +0x268
    uint64_t f_270; // +0x270
    uint8_t pad_09[0x4]; // +0x278
    uint32_t f_27c; // +0x27c
    uint32_t f_280; // +0x280
    uint8_t pad_10[0x62c]; // +0x284
    uint64_t f_8b0; // +0x8b0
    uint64_t f_8b8; // +0x8b8
    uint8_t pad_11[0x24f0]; // +0x8c0
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_a470b0 = 0xa470b0u; // size=7866 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 02 00 00 44 0F 29 BC 24 60 02 00 00 66 44 0F 7F
constexpr uint32_t fn_cd5dc0 = 0xcd5dc0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 6B 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_screens_center_messages
