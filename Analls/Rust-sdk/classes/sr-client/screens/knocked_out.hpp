#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\knocked_out.rs
namespace stalzoner_sdk::sr_client_screens_knocked_out {

struct ScreensKnockedOut {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t f_2; // +0x2
    uint32_t f_3; // +0x3
    uint64_t f_7; // +0x7
    uint8_t pad_01[0x1]; // +0xf
    vec128 f_10; // +0x10
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    uint64_t f_50; // +0x50
    vec128 f_58; // +0x58
    uint64_t f_68; // +0x68
    vec128 f_70; // +0x70
    uint64_t f_80; // +0x80
    vec128 f_88; // +0x88
    uint8_t pad_02[0x10]; // +0x98
    uint64_t f_a8; // +0xa8
    uint64_t f_b0; // +0xb0
    uint64_t f_b8; // +0xb8
    uint8_t pad_03[0x28]; // +0xc0
    uint64_t f_e8; // +0xe8
    uint64_t f_f0; // +0xf0
    uint64_t f_f8; // +0xf8
    uint8_t pad_04[0x50]; // +0x100
    vec128 f_150; // +0x150
    vec128 f_160; // +0x160
    vec128 f_170; // +0x170
    uint64_t f_180; // +0x180
    uint8_t pad_05[0x40]; // +0x188
    uint64_t f_1c8; // +0x1c8
    uint64_t f_1d0; // +0x1d0
    uint64_t f_1d8; // +0x1d8
    uint8_t pad_06[0x178]; // +0x1e0
    uint64_t f_358; // +0x358
    uint64_t f_360; // +0x360
    uint64_t f_368; // +0x368
    vec128 f_370; // +0x370
    uint8_t pad_07[0x1f0]; // +0x380
    uint64_t f_570; // +0x570
    uint8_t pad_08[0x78]; // +0x578
    uint64_t f_5f0; // +0x5f0
    uint8_t pad_09[0x48]; // +0x5f8
    uint64_t f_640; // +0x640
    uint8_t pad_10[0x10]; // +0x648
    uint64_t f_658; // +0x658
    uint64_t f_660; // +0x660
    uint8_t pad_11[0x8]; // +0x668
    uint64_t f_670; // +0x670
    uint64_t f_678; // +0x678
    uint8_t pad_12[0x8]; // +0x680
    uint64_t f_688; // +0x688
    uint8_t pad_13[0x30]; // +0x690
    uint64_t f_6c0; // +0x6c0
    uint8_t pad_14[0x10]; // +0x6c8
    uint64_t f_6d8; // +0x6d8
    uint64_t f_6e0; // +0x6e0
    uint8_t pad_15[0x8]; // +0x6e8
    uint64_t f_6f0; // +0x6f0
    uint64_t f_6f8; // +0x6f8
    uint8_t pad_16[0x8]; // +0x700
    uint32_t f_708; // +0x708
    uint8_t pad_17[0x10]; // +0x70c
    uint32_t f_71c; // +0x71c
    uint8_t pad_18[0x38]; // +0x720
    uint64_t f_758; // +0x758
    uint8_t pad_19[0x10]; // +0x760
    uint64_t f_770; // +0x770
    uint64_t f_778; // +0x778
    uint8_t pad_20[0x8]; // +0x780
    uint64_t f_788; // +0x788
    uint64_t f_790; // +0x790
    uint8_t pad_21[0xeb0]; // +0x798
    uint64_t f_1648; // +0x1648
    uint64_t f_1650; // +0x1650
    uint8_t pad_22[0x178]; // +0x1658
    uint32_t f_17d0; // +0x17d0
    uint8_t pad_23[0x21c]; // +0x17d4
    uint64_t f_19f0; // +0x19f0
    uint8_t pad_24[0xc8]; // +0x19f8
    uint64_t f_1ac0; // +0x1ac0
    uint8_t pad_25[0x10]; // +0x1ac8
    uint64_t f_1ad8; // +0x1ad8
    uint64_t f_1ae0; // +0x1ae0
    uint8_t pad_26[0x728]; // +0x1ae8
    uint64_t f_2210; // +0x2210
    uint8_t pad_27[0xc0]; // +0x2218
    uint64_t f_22d8; // +0x22d8
    uint64_t f_22e0; // +0x22e0
    uint8_t pad_28[0x2f]; // +0x22e8
    uint8_t f_2317; // +0x2317
    uint8_t pad_29[0x1140]; // +0x2318
    uint64_t f_3458; // +0x3458
    uint64_t f_3460; // +0x3460
    uint64_t f_3468; // +0x3468
    uint8_t pad_30[0x170]; // +0x3470
    uint64_t f_35e0; // +0x35e0
    uint64_t f_35e8; // +0x35e8
    uint8_t pad_31[0x10]; // +0x35f0
    uint64_t f_3600; // +0x3600
    uint64_t f_3608; // +0x3608
    uint8_t pad_32[0x8]; // +0x3610
    uint64_t f_3618; // +0x3618
    uint64_t f_3620; // +0x3620
    uint8_t pad_33[0x288]; // +0x3628
    uint64_t f_38b0; // +0x38b0
    uint8_t pad_34[0x2f0]; // +0x38b8
    uint64_t f_3ba8; // +0x3ba8
};

// Functions
constexpr uint32_t fn_2e1e2a0 = 0x2e1e2a0u; // size=2760 AOB: 41 57 41 56 41 54 56 57 53 48 81 EC D8 0D 00 00 48 89 D7 48 89 CE E8 ?? ?? ?? ?? 48 8B 5F 28 0F
constexpr uint32_t fn_2e1ee00 = 0x2e1ee00u; // size=2998 AOB: 41 57 41 56 41 54 56 57 53 B8 E8 ?? ?? ?? ?? FD CF 4E 01 48 29 C4 48 8B 72 28 80 BE BA 49 01 00
constexpr uint32_t fn_2e1f9c0 = 0x2e1f9c0u; // size=5399 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 18 46 00 00 E8 ?? ?? ?? ?? 48 29 C4 48 89 D6 49 8B 00 48
constexpr uint32_t fn_2e25af0 = 0x2e25af0u; // size=3091 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 06 00 00 48 89 D7 48 89 CE 4C 8B 62 28 49 8B 9C
constexpr uint32_t fn_2e43fc0 = 0x2e43fc0u; // size=4079 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 0F 00 00 66 44 0F 7F 84 24 F0 0E 00 00 66 0F 7F
constexpr uint32_t fn_2e469e0 = 0x2e469e0u; // size=1239 AOB: 41 57 41 56 56 57 55 53 48 81 EC 78 07 00 00 4C 89 C3 48 89 D7 48 89 CE C6 44 24 37 5E 48 8B 4A
constexpr uint32_t fn_2e49cf0 = 0x2e49cf0u; // size=2035 AOB: 41 57 41 56 41 55 41 54 56 57 53 B8 20 33 00 00 E8 ?? ?? ?? ?? 48 29 C4 4C 89 C6 4C 8B 72 28 41
constexpr uint32_t fn_2e51e00 = 0x2e51e00u; // size=917 AOB: 41 57 41 56 56 57 53 48 81 EC F0 08 00 00 48 89 D7 48 8B 91 E8 ?? ?? ?? ?? FF 02 0F 84 72 03 00
constexpr uint32_t fn_2e60d60 = 0x2e60d60u; // size=1636 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 0C 00 00 66 0F 7F B4 24 70 0C 00 00 48 89 CE 48
constexpr uint32_t fn_2e613d0 = 0x2e613d0u; // size=11847 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 0F 00 00 66 44 0F 7F 9C 24 70 0F 00 00 66 44 0F
constexpr uint32_t fn_2e64ae0 = 0x2e64ae0u; // size=792 AOB: 41 57 41 56 41 54 56 57 55 53 48 81 EC A0 07 00 00 4C 89 C3 48 89 D6 48 89 CF 41 80 F9 04 75 6A
constexpr uint32_t fn_2e64e00 = 0x2e64e00u; // size=1131 AOB: 41 57 41 56 41 54 56 57 53 48 81 EC 28 0B 00 00 4C 89 C3 48 89 CF 4C 8B 72 28 49 8B B6 E0 DC 00
constexpr uint32_t fn_2e74840 = 0x2e74840u; // size=8915 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 07 00 00 0F 29 B4 24 50 07 00 00 4C 89 CF 4D 89
constexpr uint32_t fn_2e79270 = 0x2e79270u; // size=626 AOB: 41 57 41 56 56 57 53 48 81 EC A0 00 00 00 4C 89 CE 4C 89 C7 48 89 D3 49 89 CE 48 8B 4A 28 80 B9
constexpr uint32_t fn_2e794f0 = 0x2e794f0u; // size=1321 AOB: 41 57 41 56 41 54 56 57 55 53 B8 F0 16 00 00 E8 ?? ?? ?? ?? 48 29 C4 48 8B 5A 28 80 BB BA 49 01
constexpr uint32_t fn_2e79eb0 = 0x2e79eb0u; // size=3918 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 0A 00 00 0F 29 B4 24 40 0A 00 00 4C 89 C7 48 8B
constexpr uint32_t fn_2e7b620 = 0x2e7b620u; // size=1452 AOB: 41 57 41 56 41 55 41 54 56 57 53 B8 20 46 00 00 E8 ?? ?? ?? ?? 48 29 C4 4C 89 C3 48 89 D6 48 89
constexpr uint32_t fn_2e7bbd0 = 0x2e7bbd0u; // size=1312 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 28 06 00 00 4C 89 C3 48 89 D6 48 89 CF C6 44 24 2F
constexpr uint32_t fn_2e7c280 = 0x2e7c280u; // size=7676 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 18 3E 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 00 3E 00
constexpr uint32_t fn_2e7e080 = 0x2e7e080u; // size=1519 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 06 00 00 4C 89 C3 48 89 D6 48 89 CF 4C 8B B1 D0
constexpr uint32_t fn_2ea87c0 = 0x2ea87c0u; // size=1775 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 05 00 00 66 0F 7F B4 24 E0 05 00 00 44 89 CB 44
constexpr uint32_t fn_2ea8eb0 = 0x2ea8eb0u; // size=1670 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 09 00 00 66 0F 7F B4 24 40 09 00 00 44 89 C3 48
constexpr uint32_t fn_2eb05b0 = 0x2eb05b0u; // size=2720 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 05 00 00 0F 29 B4 24 90 05 00 00 4D 89 C4 49 89
constexpr uint32_t fn_2eb3fa0 = 0x2eb3fa0u; // size=2397 AOB: 41 57 41 56 41 54 56 57 53 48 81 EC 38 07 00 00 0F 29 B4 24 20 07 00 00 4C 89 CE 4D 89 C6 48 89
constexpr uint32_t fn_2ec1280 = 0x2ec1280u; // size=2216 AOB: 41 57 41 56 41 54 56 57 55 53 48 81 EC D0 05 00 00 0F 29 BC 24 C0 05 00 00 0F 29 B4 24 B0 05 00
constexpr uint32_t fn_2ec2df0 = 0x2ec2df0u; // size=1956 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 05 00 00 0F 29 BC 24 C0 05 00 00 0F 29 B4 24 B0
constexpr uint32_t fn_2ec4f40 = 0x2ec4f40u; // size=1835 AOB: 41 57 41 56 41 54 56 57 55 53 48 81 EC 60 06 00 00 44 89 C5 48 89 D7 48 89 CE C6 84 24 B0 00 00
constexpr uint32_t fn_2ec5670 = 0x2ec5670u; // size=1747 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 68 A1 02 00 E8 ?? ?? ?? ?? 48 29 C4 66 0F 7F B4 24 50 A1
constexpr uint32_t fn_2ec9470 = 0x2ec9470u; // size=2142 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 05 00 00 0F 29 BC 24 E0 05 00 00 0F 29 B4 24 D0
constexpr uint32_t fn_2f89ca0 = 0x2f89ca0u; // size=356 AOB: 48 81 EC 98 00 00 00 88 54 24 27 0F B6 D2 31 C0 80 FA 39 76 25 44 8D 82 48 FF FF FF 41 83 F8 26
constexpr uint32_t fn_2f8c620 = 0x2f8c620u; // size=1021 AOB: 41 57 41 56 41 55 41 54 56 57 53 B8 E0 1D 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 D0 1D 00 00

} // namespace stalzoner_sdk::sr_client_screens_knocked_out
