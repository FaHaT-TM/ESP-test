#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\player_card\gpu.rs
namespace stalzoner_sdk::sr_client_screens_player_card_gpu {

struct ScreensPlayerCardGpu {
    uint8_t pad_00[0x2]; // +0x0
    uint8_t f_2; // +0x2
    uint8_t f_3; // +0x3
    uint8_t pad_01[0x3]; // +0x4
    uint64_t f_7; // +0x7
    uint8_t pad_02[0x1]; // +0xf
    uint32_t f_10; // +0x10
    uint32_t f_14; // +0x14
    uint64_t f_18; // +0x18
    uint32_t f_20; // +0x20
    uint32_t f_24; // +0x24
    uint64_t f_28; // +0x28
    vec128 f_30; // +0x30
    uint64_t f_40; // +0x40
    float f_48; // +0x48
    vec128 f_4c; // +0x4c
    uint8_t pad_03[0x4]; // +0x5c
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    uint64_t f_78; // +0x78
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    vec128 f_90; // +0x90
    uint64_t f_a0; // +0xa0
    uint8_t pad_04[0x40]; // +0xa8
    uint64_t f_e8; // +0xe8
    uint64_t f_f0; // +0xf0
    uint8_t pad_05[0x270]; // +0xf8
    uint32_t f_368; // +0x368
    uint8_t pad_06[0xb4]; // +0x36c
    uint64_t f_420; // +0x420
    uint64_t f_428; // +0x428
    uint8_t pad_07[0xdc0]; // +0x430
    uint64_t f_11f0; // +0x11f0
    uint8_t pad_08[0x2d8]; // +0x11f8
    vec128 f_14d0; // +0x14d0
    vec128 f_14e0; // +0x14e0
    uint32_t f_14f0; // +0x14f0
    uint8_t pad_09[0x16b4]; // +0x14f4
    vec128 f_2ba8; // +0x2ba8
    vec128 f_2bb8; // +0x2bb8
    vec128 f_2bc8; // +0x2bc8
    double f_2bd8; // +0x2bd8
    uint8_t pad_10[0x4]; // +0x2be0
    uint32_t f_2be4; // +0x2be4
    float f_2be8; // +0x2be8
    uint8_t pad_11[0x1ac]; // +0x2bec
    uint64_t f_2d98; // +0x2d98
    uint8_t pad_12[0x3e0]; // +0x2da0
    double f_3180; // +0x3180
};

// Functions
constexpr uint32_t fn_26963e0 = 0x26963e0u; // size=1462 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 01 00 00 48 89 D6 48 89 CB 48 8B 84 24 00 02 00
constexpr uint32_t fn_2696ae0 = 0x2696ae0u; // size=879 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 00 00 00 44 0F 29 94 24 80 00 00 00 44 0F 29 4C
constexpr uint32_t fn_26989d0 = 0x26989d0u; // size=265 AOB: 41 57 41 56 41 54 56 57 53 48 83 EC 38 48 89 D3 48 BA FF FF FF FF FF FF FF 7F 48 8B 41 68 48 39
constexpr uint32_t fn_310b880 = 0x310b880u; // size=6158 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 B8 30 03 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F 94 24 A0

} // namespace stalzoner_sdk::sr_client_screens_player_card_gpu
