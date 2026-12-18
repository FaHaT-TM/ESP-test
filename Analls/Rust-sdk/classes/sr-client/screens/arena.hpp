#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\arena.rs
namespace stalzoner_sdk::sr_client_screens_arena {

struct ScreensArena {
    uint8_t pad_00[0x1]; // +0x0
    uint32_t f_1; // +0x1
    uint8_t f_5; // +0x5
    uint8_t pad_01[0x2]; // +0x6
    uint64_t f_8; // +0x8
    vec128 f_10; // +0x10
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    uint32_t f_50; // +0x50
    uint8_t pad_02[0x4]; // +0x54
    uint64_t f_58; // +0x58
    uint64_t f_60; // +0x60
    uint8_t pad_03[0x58]; // +0x68
    vec128 f_c0; // +0xc0
    uint8_t pad_04[0xb0]; // +0xd0
    uint64_t f_180; // +0x180
    uint64_t f_188; // +0x188
    uint8_t pad_05[0x20]; // +0x190
    uint64_t f_1b0; // +0x1b0
    uint8_t pad_06[0x18]; // +0x1b8
    uint64_t f_1d0; // +0x1d0
    uint8_t pad_07[0x168]; // +0x1d8
    uint64_t f_340; // +0x340
    uint8_t pad_08[0x8]; // +0x348
    uint64_t f_350; // +0x350
    uint8_t pad_09[0x38]; // +0x358
    uint64_t f_390; // +0x390
    uint8_t pad_10[0x28]; // +0x398
    vec128 f_3c0; // +0x3c0
    uint8_t pad_11[0x8]; // +0x3d0
    vec128 f_3d8; // +0x3d8
    uint8_t pad_12[0x8]; // +0x3e8
    vec128 f_3f0; // +0x3f0
    uint8_t pad_13[0x8]; // +0x400
    vec128 f_408; // +0x408
    uint8_t pad_14[0x8]; // +0x418
    vec128 f_420; // +0x420
    uint8_t pad_15[0x8]; // +0x430
    vec128 f_438; // +0x438
    uint8_t pad_16[0x8]; // +0x448
    vec128 f_450; // +0x450
    uint64_t f_460; // +0x460
    vec128 f_468; // +0x468
    uint64_t f_478; // +0x478
    vec128 f_480; // +0x480
    uint64_t f_490; // +0x490
    vec128 f_498; // +0x498
    vec128 f_4a8; // +0x4a8
    vec128 f_4b8; // +0x4b8
    vec128 f_4c8; // +0x4c8
    vec128 f_4d8; // +0x4d8
    vec128 f_4e8; // +0x4e8
    vec128 f_4f8; // +0x4f8
    uint64_t f_508; // +0x508
    uint8_t pad_17[0x28]; // +0x510
    double f_538; // +0x538
    uint8_t pad_18[0x5]; // +0x540
    uint8_t f_545; // +0x545
    uint8_t pad_19[0x1f12]; // +0x546
    uint64_t f_2458; // +0x2458
    uint64_t f_2460; // +0x2460
    uint8_t pad_20[0x948]; // +0x2468
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_194c0c0 = 0x194c0c0u; // size=532 AOB: 56 57 53 48 83 EC 20 48 89 CE 48 8B 42 20 48 B9 FF FF FF FF FF FF FF 7F 48 39 48 10 0F 83 E4 01
constexpr uint32_t fn_1b3b7f0 = 0x1b3b7f0u; // size=124 AOB: 56 48 81 EC 40 02 00 00 48 89 91 50 03 00 00 48 89 91 40 03 00 00 48 8B B1 C8 04 00 00 48 83 7E
constexpr uint32_t fn_2d770b0 = 0x2d770b0u; // size=593 AOB: 41 56 56 57 53 48 81 EC 48 02 00 00 48 8B 99 C8 04 00 00 48 83 7B 10 00 0F 85 ?? ?? ?? ?? 48 89
constexpr uint32_t fn_2d9e7b0 = 0x2d9e7b0u; // size=207 AOB: 56 57 48 81 EC 48 02 00 00 48 8B 79 20 48 83 7F 10 00 0F 85 ?? ?? ?? ?? 48 89 CE 48 C7 47 10 FF
constexpr uint32_t fn_30bca90 = 0x30bca90u; // size=433 AOB: 41 56 56 57 53 48 83 EC 38 48 89 CE 48 89 54 24 30 48 8B 42 10 48 B9 FF FF FF FF FF FF FF 7F 48
constexpr uint32_t fn_30bcc50 = 0x30bcc50u; // size=14349 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 D8 28 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 BC 24 C0 28 00
constexpr uint32_t fn_31efa50 = 0x31efa50u; // size=19131 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 B8 30 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 A0 30 00
constexpr uint32_t fn_31f4510 = 0x31f4510u; // size=610 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 48 48 89 CF 4C 8B 79 20 49 8B 47 10 48 B9 FF FF FF
constexpr uint32_t fn_31f4780 = 0x31f4780u; // size=1003 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 02 00 00 48 89 D3 48 89 CE 48 8D 79 20 48 89 F9

} // namespace stalzoner_sdk::sr_client_screens_arena
