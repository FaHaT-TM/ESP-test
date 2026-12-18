#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\clan_tournament.rs
namespace stalzoner_sdk::sr_client_screens_clan_tournament {

struct ScreensClanTournament {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x1]; // +0x2
    uint32_t f_3; // +0x3
    uint8_t pad_02[0x1]; // +0x7
    uint32_t f_8; // +0x8
    uint8_t pad_03[0x3]; // +0xc
    uint32_t f_f; // +0xf
    uint8_t pad_04[0x1]; // +0x13
    uint32_t f_14; // +0x14
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    vec128 f_38; // +0x38
    uint8_t pad_05[0x8]; // +0x48
    vec128 f_50; // +0x50
    vec128 f_60; // +0x60
    uint64_t f_70; // +0x70
    uint8_t pad_06[0x8]; // +0x78
    vec128 f_80; // +0x80
    vec128 f_90; // +0x90
    vec128 f_a0; // +0xa0
    vec128 f_b0; // +0xb0
    vec128 f_c0; // +0xc0
    uint64_t f_d0; // +0xd0
    uint8_t pad_07[0x4]; // +0xd8
    vec128 f_dc; // +0xdc
    uint32_t f_ec; // +0xec
    uint8_t pad_08[0x10]; // +0xf0
    vec128 f_100; // +0x100
    vec128 f_110; // +0x110
    vec128 f_120; // +0x120
    uint32_t f_130; // +0x130
    uint8_t pad_09[0x14]; // +0x134
    uint64_t f_148; // +0x148
    uint8_t pad_10[0x40]; // +0x150
    uint64_t f_190; // +0x190
    uint64_t f_198; // +0x198
    uint64_t f_1a0; // +0x1a0
    uint8_t pad_11[0x8]; // +0x1a8
    uint64_t f_1b0; // +0x1b0
    uint8_t pad_12[0x10]; // +0x1b8
    uint64_t f_1c8; // +0x1c8
    uint8_t pad_13[0x8]; // +0x1d0
    uint64_t f_1d8; // +0x1d8
    uint64_t f_1e0; // +0x1e0
    uint64_t f_1e8; // +0x1e8
    uint32_t f_1f0; // +0x1f0
    uint8_t pad_14[0x6c]; // +0x1f4
    uint64_t f_260; // +0x260
    uint64_t f_268; // +0x268
    uint8_t pad_15[0x88]; // +0x270
    uint64_t f_2f8; // +0x2f8
    uint8_t pad_16[0x20]; // +0x300
    uint32_t f_320; // +0x320
    uint32_t f_324; // +0x324
    uint8_t pad_17[0x18]; // +0x328
    uint64_t f_340; // +0x340
    uint32_t f_348; // +0x348
    uint8_t pad_18[0x28]; // +0x34c
    float f_374; // +0x374
    uint8_t pad_19[0x8]; // +0x378
    uint64_t f_380; // +0x380
    uint64_t f_388; // +0x388
    uint8_t pad_20[0x10]; // +0x390
    uint64_t f_3a0; // +0x3a0
    uint8_t pad_21[0x18]; // +0x3a8
    uint64_t f_3c0; // +0x3c0
    uint8_t pad_22[0x10]; // +0x3c8
    uint64_t f_3d8; // +0x3d8
    uint8_t pad_23[0x10]; // +0x3e0
    uint64_t f_3f0; // +0x3f0
    uint64_t f_3f8; // +0x3f8
    uint8_t pad_24[0x60]; // +0x400
    uint64_t f_460; // +0x460
    uint8_t pad_25[0x10]; // +0x468
    uint64_t f_478; // +0x478
    uint64_t f_480; // +0x480
    uint8_t pad_26[0x48]; // +0x488
    float f_4d0; // +0x4d0
    uint8_t pad_27[0x14]; // +0x4d4
    vec128 f_4e8; // +0x4e8
    uint8_t pad_28[0x8]; // +0x4f8
    uint64_t f_500; // +0x500
    uint64_t f_508; // +0x508
    uint8_t pad_29[0x8]; // +0x510
    uint64_t f_518; // +0x518
    uint64_t f_520; // +0x520
    uint64_t f_528; // +0x528
    vec128 f_530; // +0x530
    vec128 f_540; // +0x540
    vec128 f_550; // +0x550
    vec128 f_560; // +0x560
    vec128 f_570; // +0x570
    vec128 f_580; // +0x580
    vec128 f_590; // +0x590
    uint64_t f_5a0; // +0x5a0
    uint8_t pad_30[0x8]; // +0x5a8
    uint64_t f_5b0; // +0x5b0
    uint64_t f_5b8; // +0x5b8
    uint8_t pad_31[0x10]; // +0x5c0
    uint64_t f_5d0; // +0x5d0
    uint64_t f_5d8; // +0x5d8
    uint64_t f_5e0; // +0x5e0
    uint64_t f_5e8; // +0x5e8
    uint32_t f_5f0; // +0x5f0
    uint8_t pad_32[0x4]; // +0x5f4
    uint64_t f_5f8; // +0x5f8
    uint8_t pad_33[0x10]; // +0x600
    uint64_t f_610; // +0x610
    uint64_t f_618; // +0x618
    uint8_t pad_34[0x8]; // +0x620
    uint64_t f_628; // +0x628
    uint8_t pad_35[0x10]; // +0x630
    uint64_t f_640; // +0x640
    uint8_t pad_36[0x8]; // +0x648
    uint64_t f_650; // +0x650
    uint8_t f_658; // +0x658
    uint8_t pad_37[0x7]; // +0x659
    vec128 f_660; // +0x660
    uint64_t f_670; // +0x670
    vec128 f_678; // +0x678
    uint64_t f_688; // +0x688
    uint32_t f_690; // +0x690
    uint8_t pad_38[0x8]; // +0x694
    uint32_t f_69c; // +0x69c
    uint32_t f_6a0; // +0x6a0
    uint32_t f_6a4; // +0x6a4
    uint32_t f_6a8; // +0x6a8
    uint8_t pad_39[0x4]; // +0x6ac
    uint64_t f_6b0; // +0x6b0
    uint64_t f_6b8; // +0x6b8
    vec128 f_6c0; // +0x6c0
    vec128 f_6d0; // +0x6d0
    vec128 f_6e0; // +0x6e0
    uint64_t f_6f0; // +0x6f0
    vec128 f_6f8; // +0x6f8
    vec128 f_708; // +0x708
    vec128 f_718; // +0x718
    vec128 f_728; // +0x728
    vec128 f_738; // +0x738
    vec128 f_748; // +0x748
    vec128 f_758; // +0x758
    vec128 f_768; // +0x768
    vec128 f_778; // +0x778
    uint64_t f_788; // +0x788
    uint64_t f_790; // +0x790
    uint64_t f_798; // +0x798
    uint8_t pad_40[0x8]; // +0x7a0
    uint64_t f_7a8; // +0x7a8
    uint64_t f_7b0; // +0x7b0
    uint8_t pad_41[0x38]; // +0x7b8
    vec128 f_7f0; // +0x7f0
    vec128 f_800; // +0x800
    vec128 f_810; // +0x810
    uint64_t f_820; // +0x820
    uint8_t pad_42[0x8]; // +0x828
    uint64_t f_830; // +0x830
    uint64_t f_838; // +0x838
    uint64_t f_840; // +0x840
    uint8_t pad_43[0x8]; // +0x848
    uint64_t f_850; // +0x850
    uint64_t f_858; // +0x858
    uint8_t pad_44[0x8]; // +0x860
    vec128 f_868; // +0x868
    vec128 f_878; // +0x878
    vec128 f_888; // +0x888
    vec128 f_898; // +0x898
    vec128 f_8a8; // +0x8a8
    vec128 f_8b8; // +0x8b8
    vec128 f_8c8; // +0x8c8
    uint64_t f_8d8; // +0x8d8
    uint8_t f_8e0; // +0x8e0
    uint8_t pad_45[0x1]; // +0x8e1
    uint8_t f_8e2; // +0x8e2
    uint8_t f_8e3; // +0x8e3
    uint8_t pad_46[0x24cc]; // +0x8e4
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_113eb50 = 0x113eb50u; // size=34230 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 C8 4A 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 8C 24 B0 4A
constexpr uint32_t fn_1147980 = 0x1147980u; // size=1984 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 0D 00 00 0F 29 B4 24 70 0D 00 00 49 89 CF 48 8B
constexpr uint32_t fn_1148140 = 0x1148140u; // size=839 AOB: 41 57 41 56 56 57 55 53 48 81 EC 88 02 00 00 8D AA 00 F0 DF 89 81 FD FF 1F 00 00 0F 87 F0 02 00
constexpr uint32_t fn_1148490 = 0x1148490u; // size=18480 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 98 35 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 94 24 80 35
constexpr uint32_t fn_114ccc0 = 0x114ccc0u; // size=111 AOB: 56 48 81 EC 40 02 00 00 48 83 79 10 00 75 52 48 89 CE 48 C7 41 10 FF FF FF FF 48 83 C1 20 48 8B
constexpr uint32_t fn_114cd30 = 0x114cd30u; // size=1681 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 02 00 00 0F 29 B4 24 80 02 00 00 4C 89 CF 44 89
constexpr uint32_t fn_114d3d0 = 0x114d3d0u; // size=8418 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 68 15 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 9C 24 50 15
constexpr uint32_t fn_11f4b20 = 0x11f4b20u; // size=26487 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 D8 46 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F 8C 24 C0
constexpr uint32_t fn_11fc540 = 0x11fc540u; // size=5316 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 02 00 00 0F 29 B4 24 C0 02 00 00 49 89 D7 48 89
constexpr uint32_t fn_11fda10 = 0x11fda10u; // size=31064 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 08 30 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 A4 24 F0 2F
constexpr uint32_t fn_2d9ccf0 = 0x2d9ccf0u; // size=1670 AOB: 41 57 41 56 56 57 53 48 81 EC 40 02 00 00 48 8B B9 B0 06 00 00 48 83 7F 10 00 0F 85 ?? ?? ?? ??

} // namespace stalzoner_sdk::sr_client_screens_clan_tournament
