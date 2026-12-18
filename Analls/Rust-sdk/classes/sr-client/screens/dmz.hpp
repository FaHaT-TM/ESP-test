#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\dmz.rs
namespace stalzoner_sdk::sr_client_screens_dmz {

struct ScreensDmz {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x1]; // +0x2
    uint32_t f_3; // +0x3
    uint64_t f_7; // +0x7
    uint8_t pad_02[0x1]; // +0xf
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint8_t pad_03[0x4]; // +0x40
    uint32_t f_44; // +0x44
    uint64_t f_48; // +0x48
    uint8_t pad_04[0x28]; // +0x50
    uint64_t f_78; // +0x78
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    uint64_t f_90; // +0x90
    uint8_t pad_05[0x60]; // +0x98
    vec128 f_f8; // +0xf8
    vec128 f_108; // +0x108
    uint8_t pad_06[0x20]; // +0x118
    uint64_t f_138; // +0x138
    uint8_t pad_07[0x28]; // +0x140
    uint32_t f_168; // +0x168
    uint8_t pad_08[0x14]; // +0x16c
    uint64_t f_180; // +0x180
    uint8_t pad_09[0x28]; // +0x188
    uint64_t f_1b0; // +0x1b0
    uint64_t f_1b8; // +0x1b8
    uint8_t pad_10[0x8]; // +0x1c0
    uint64_t f_1c8; // +0x1c8
    uint64_t f_1d0; // +0x1d0
    uint8_t pad_11[0xc8]; // +0x1d8
    uint64_t f_2a0; // +0x2a0
    uint8_t pad_12[0x8]; // +0x2a8
    uint32_t f_2b0; // +0x2b0
    uint8_t pad_13[0x6c]; // +0x2b4
    uint32_t f_320; // +0x320
    uint32_t f_324; // +0x324
    uint8_t pad_14[0x40]; // +0x328
    uint64_t f_368; // +0x368
    uint64_t f_370; // +0x370
    uint64_t f_378; // +0x378
    uint64_t f_380; // +0x380
    uint64_t f_388; // +0x388
    uint8_t pad_15[0x8]; // +0x390
    uint64_t f_398; // +0x398
    uint8_t pad_16[0x8]; // +0x3a0
    uint64_t f_3a8; // +0x3a8
    uint64_t f_3b0; // +0x3b0
    uint64_t f_3b8; // +0x3b8
    uint64_t f_3c0; // +0x3c0
    uint8_t f_3c8; // +0x3c8
    uint8_t f_3c9; // +0x3c9
    uint8_t pad_17[0x2e]; // +0x3ca
    vec128 f_3f8; // +0x3f8
    uint8_t pad_18[0xd]; // +0x408
    uint8_t f_415; // +0x415
    uint32_t f_416; // +0x416
    uint8_t pad_19[0x6]; // +0x41a
    uint64_t f_420; // +0x420
    uint64_t f_428; // +0x428
    uint64_t f_430; // +0x430
    uint64_t f_438; // +0x438
    uint64_t f_440; // +0x440
    uint64_t f_448; // +0x448
    uint64_t f_450; // +0x450
    uint64_t f_458; // +0x458
    uint64_t f_460; // +0x460
    uint8_t pad_20[0x10]; // +0x468
    uint32_t f_478; // +0x478
    uint32_t f_47c; // +0x47c
    uint32_t f_480; // +0x480
    uint32_t f_484; // +0x484
    uint64_t f_488; // +0x488
    uint8_t pad_21[0xf8]; // +0x490
    uint64_t f_588; // +0x588
    uint8_t pad_22[0x240]; // +0x590
    uint64_t f_7d0; // +0x7d0
    uint8_t pad_23[0x25d8]; // +0x7d8
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_1b395d0 = 0x1b395d0u; // size=140 AOB: 56 57 48 81 EC 48 02 00 00 48 89 CE 8B 91 20 03 00 00 44 8B 81 24 03 00 00 E8 ?? ?? ?? ?? 48 C7
constexpr uint32_t fn_1c7e4c0 = 0x1c7e4c0u; // size=1975 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 0D 00 00 4C 89 CB 4D 89 C6 48 89 D6 48 89 4C 24
constexpr uint32_t fn_1c7ecf0 = 0x1c7ecf0u; // size=4285 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 48 11 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F 84 24 30
constexpr uint32_t fn_1c7fdb0 = 0x1c7fdb0u; // size=124930 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 98 7B 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 BC 24 80 7B
constexpr uint32_t fn_1c9e5c0 = 0x1c9e5c0u; // size=2800 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 68 11 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 50 11 00
constexpr uint32_t fn_1c9f0b0 = 0x1c9f0b0u; // size=80 AOB: 56 48 81 EC 40 02 00 00 48 83 79 10 00 75 33 48 89 CE 48 C7 41 10 FF FF FF FF 48 83 C1 20 88 54
constexpr uint32_t fn_1c9f100 = 0x1c9f100u; // size=93 AOB: 56 48 81 EC 40 02 00 00 48 83 79 10 00 75 40 48 89 CE 48 C7 41 10 FF FF FF FF 48 83 C1 20 48 8B
constexpr uint32_t fn_1c9f160 = 0x1c9f160u; // size=505 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 00 00 00 66 44 0F 7F 84 24 A0 00 00 00 66 0F 7F
constexpr uint32_t fn_1c9f790 = 0x1c9f790u; // size=752 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 28 44 89 CE 48 8B 41 10 49 B9 FF FF FF FF FF FF FF
constexpr uint32_t fn_1c9fa80 = 0x1c9fa80u; // size=8471 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 04 00 00 66 44 0F 7F 84 24 70 04 00 00 66 0F 7F
constexpr uint32_t fn_1cd7440 = 0x1cd7440u; // size=13204 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 08 30 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 BC 24 F0 2F 00
constexpr uint32_t fn_1cdb7b0 = 0x1cdb7b0u; // size=36620 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 B8 3B 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F 84 24 A0
constexpr uint32_t fn_1f0d8d0 = 0x1f0d8d0u; // size=9483 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 C8 1A 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 BC 24 B0 1A 00
constexpr uint32_t fn_1f12330 = 0x1f12330u; // size=2875 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 04 00 00 4C 89 C7 49 89 D6 48 89 CE 48 83 B9 10

} // namespace stalzoner_sdk::sr_client_screens_dmz
