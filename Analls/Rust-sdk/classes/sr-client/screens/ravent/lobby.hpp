#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\ravent\lobby.rs
namespace stalzoner_sdk::sr_client_screens_ravent_lobby {

struct ScreensRaventLobby {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x1]; // +0x2
    uint32_t f_3; // +0x3
    uint8_t pad_02[0x1]; // +0x7
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint8_t pad_03[0x10]; // +0x20
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint8_t pad_04[0x78]; // +0x48
    vec128 f_c0; // +0xc0
    uint64_t f_d0; // +0xd0
    uint64_t f_d8; // +0xd8
    uint8_t pad_05[0x48]; // +0xe0
    uint64_t f_128; // +0x128
    uint64_t f_130; // +0x130
    uint64_t f_138; // +0x138
    uint64_t f_140; // +0x140
    uint32_t f_148; // +0x148
    uint32_t f_14c; // +0x14c
    uint8_t pad_06[0x30]; // +0x150
    uint64_t f_180; // +0x180
    uint64_t f_188; // +0x188
    uint8_t pad_07[0x8]; // +0x190
    uint64_t f_198; // +0x198
    uint64_t f_1a0; // +0x1a0
    uint8_t pad_08[0x5]; // +0x1a8
    vec128 f_1ad; // +0x1ad
    vec128 f_1bd; // +0x1bd
    uint8_t pad_09[0x3]; // +0x1cd
    uint64_t f_1d0; // +0x1d0
    uint8_t pad_10[0x300]; // +0x1d8
    uint64_t f_4d8; // +0x4d8
    uint64_t f_4e0; // +0x4e0
    uint8_t pad_11[0x10]; // +0x4e8
    uint64_t f_4f8; // +0x4f8
    uint8_t pad_12[0x44]; // +0x500
    uint32_t f_544; // +0x544
    uint8_t pad_13[0x2868]; // +0x548
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_102a830 = 0x102a830u; // size=9228 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 58 1B 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F 84 24 40
constexpr uint32_t fn_103fa60 = 0x103fa60u; // size=892 AOB: 41 57 41 56 56 57 55 53 48 81 EC F8 04 00 00 0F 29 BC 24 E0 04 00 00 0F 29 B4 24 D0 04 00 00 48
constexpr uint32_t fn_1050320 = 0x1050320u; // size=3804 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 0B 00 00 48 89 D3 48 89 4C 24 48 48 8B B2 30 01

} // namespace stalzoner_sdk::sr_client_screens_ravent_lobby
