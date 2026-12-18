#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-gui\src\screen.rs
namespace stalzoner_sdk::sr_gui_screen {

struct Screen {
    uint8_t pad_00[0x3]; // +0x0
    uint8_t f_3; // +0x3
    uint32_t f_4; // +0x4
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint32_t f_28; // +0x28
    uint32_t f_2c; // +0x2c
    uint32_t f_30; // +0x30
    uint32_t f_34; // +0x34
    uint32_t f_38; // +0x38
    uint32_t f_3c; // +0x3c
    uint32_t f_40; // +0x40
    uint32_t f_44; // +0x44
    uint32_t f_48; // +0x48
    uint8_t pad_01[0x4]; // +0x4c
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    uint64_t f_78; // +0x78
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    uint64_t f_90; // +0x90
    uint64_t f_98; // +0x98
    uint64_t f_a0; // +0xa0
    uint64_t f_a8; // +0xa8
    uint64_t f_b0; // +0xb0
    uint64_t f_b8; // +0xb8
    uint64_t f_c0; // +0xc0
    uint64_t f_c8; // +0xc8
    uint64_t f_d0; // +0xd0
    uint64_t f_d8; // +0xd8
    uint64_t f_e0; // +0xe0
    uint64_t f_e8; // +0xe8
    uint64_t f_f0; // +0xf0
    uint64_t f_f8; // +0xf8
    uint64_t f_100; // +0x100
    uint64_t f_108; // +0x108
    uint64_t f_110; // +0x110
    uint64_t f_118; // +0x118
    uint64_t f_120; // +0x120
    uint64_t f_128; // +0x128
    uint64_t f_130; // +0x130
    uint64_t f_138; // +0x138
    uint64_t f_140; // +0x140
    uint64_t f_148; // +0x148
    uint64_t f_150; // +0x150
    uint64_t f_158; // +0x158
    uint64_t f_160; // +0x160
    uint64_t f_168; // +0x168
    uint64_t f_170; // +0x170
    uint64_t f_178; // +0x178
    uint64_t f_180; // +0x180
    uint64_t f_188; // +0x188
    uint64_t f_190; // +0x190
    uint64_t f_198; // +0x198
    uint64_t f_1a0; // +0x1a0
    uint64_t f_1a8; // +0x1a8
    uint64_t f_1b0; // +0x1b0
    uint64_t f_1b8; // +0x1b8
    uint64_t f_1c0; // +0x1c0
    uint64_t f_1c8; // +0x1c8
    uint8_t pad_02[0x8]; // +0x1d0
    uint64_t f_1d8; // +0x1d8
    uint32_t f_1e0; // +0x1e0
    uint8_t pad_03[0x4]; // +0x1e4
    uint64_t f_1e8; // +0x1e8
    uint8_t pad_04[0x8]; // +0x1f0
    uint64_t f_1f8; // +0x1f8
    uint64_t f_200; // +0x200
    uint64_t f_208; // +0x208
    uint64_t f_210; // +0x210
    uint64_t f_218; // +0x218
    uint64_t f_220; // +0x220
    uint64_t f_228; // +0x228
    uint64_t f_230; // +0x230
    uint64_t f_238; // +0x238
    uint64_t f_240; // +0x240
    uint64_t f_248; // +0x248
    uint64_t f_250; // +0x250
    uint64_t f_258; // +0x258
    uint64_t f_260; // +0x260
    uint64_t f_268; // +0x268
    uint64_t f_270; // +0x270
    uint64_t f_278; // +0x278
    uint64_t f_280; // +0x280
    uint64_t f_288; // +0x288
    uint64_t f_290; // +0x290
    uint64_t f_298; // +0x298
    uint64_t f_2a0; // +0x2a0
    uint64_t f_2a8; // +0x2a8
    uint64_t f_2b0; // +0x2b0
    uint64_t f_2b8; // +0x2b8
    uint64_t f_2c0; // +0x2c0
    uint64_t f_2c8; // +0x2c8
    uint64_t f_2d0; // +0x2d0
    uint64_t f_2d8; // +0x2d8
    uint64_t f_2e0; // +0x2e0
    uint64_t f_2e8; // +0x2e8
    uint32_t f_2f0; // +0x2f0
    uint8_t pad_05[0x4]; // +0x2f4
    uint64_t f_2f8; // +0x2f8
    uint64_t f_300; // +0x300
    uint64_t f_308; // +0x308
    uint64_t f_310; // +0x310
    uint64_t f_318; // +0x318
    uint64_t f_320; // +0x320
    uint64_t f_328; // +0x328
    uint64_t f_330; // +0x330
    uint64_t f_338; // +0x338
    uint64_t f_340; // +0x340
    uint64_t f_348; // +0x348
    uint64_t f_350; // +0x350
    uint64_t f_358; // +0x358
    uint64_t f_360; // +0x360
    uint64_t f_368; // +0x368
    uint64_t f_370; // +0x370
    uint64_t f_378; // +0x378
    uint64_t f_380; // +0x380
    uint64_t f_388; // +0x388
    uint64_t f_390; // +0x390
    uint64_t f_398; // +0x398
    uint64_t f_3a0; // +0x3a0
    uint64_t f_3a8; // +0x3a8
    uint64_t f_3b0; // +0x3b0
    uint64_t f_3b8; // +0x3b8
    uint32_t f_3c0; // +0x3c0
    uint32_t f_3c4; // +0x3c4
    uint64_t f_3c8; // +0x3c8
    uint64_t f_3d0; // +0x3d0
    uint64_t f_3d8; // +0x3d8
    uint64_t f_3e0; // +0x3e0
    uint64_t f_3e8; // +0x3e8
    uint64_t f_3f0; // +0x3f0
    uint8_t pad_06[0x8]; // +0x3f8
    uint64_t f_400; // +0x400
    uint64_t f_408; // +0x408
    uint64_t f_410; // +0x410
    uint64_t f_418; // +0x418
    uint64_t f_420; // +0x420
    uint64_t f_428; // +0x428
    uint64_t f_430; // +0x430
    uint64_t f_438; // +0x438
    uint64_t f_440; // +0x440
    uint8_t pad_07[0x18]; // +0x448
    uint64_t f_460; // +0x460
    uint8_t pad_08[0x10]; // +0x468
    uint64_t f_478; // +0x478
    uint64_t f_480; // +0x480
    uint64_t f_488; // +0x488
    uint64_t f_490; // +0x490
    uint64_t f_498; // +0x498
    uint64_t f_4a0; // +0x4a0
    uint64_t f_4a8; // +0x4a8
    uint64_t f_4b0; // +0x4b0
    uint64_t f_4b8; // +0x4b8
    uint64_t f_4c0; // +0x4c0
    uint64_t f_4c8; // +0x4c8
    uint64_t f_4d0; // +0x4d0
    uint64_t f_4d8; // +0x4d8
    uint64_t f_4e0; // +0x4e0
    uint64_t f_4e8; // +0x4e8
    uint64_t f_4f0; // +0x4f0
    uint64_t f_4f8; // +0x4f8
    uint64_t f_500; // +0x500
    uint64_t f_508; // +0x508
    uint64_t f_510; // +0x510
    uint64_t f_518; // +0x518
    uint64_t f_520; // +0x520
    uint64_t f_528; // +0x528
    uint64_t f_530; // +0x530
    uint64_t f_538; // +0x538
    uint64_t f_540; // +0x540
    uint64_t f_548; // +0x548
    uint64_t f_550; // +0x550
    uint64_t f_558; // +0x558
    uint64_t f_560; // +0x560
    uint64_t f_568; // +0x568
    uint64_t f_570; // +0x570
    uint64_t f_578; // +0x578
    uint64_t f_580; // +0x580
    uint64_t f_588; // +0x588
    uint64_t f_590; // +0x590
    uint64_t f_598; // +0x598
    uint64_t f_5a0; // +0x5a0
    uint8_t pad_09[0x8]; // +0x5a8
    uint64_t f_5b0; // +0x5b0
    uint64_t f_5b8; // +0x5b8
    uint64_t f_5c0; // +0x5c0
    uint64_t f_5c8; // +0x5c8
    uint64_t f_5d0; // +0x5d0
    uint64_t f_5d8; // +0x5d8
    uint64_t f_5e0; // +0x5e0
    uint64_t f_5e8; // +0x5e8
    uint64_t f_5f0; // +0x5f0
    uint64_t f_5f8; // +0x5f8
    uint64_t f_600; // +0x600
    uint64_t f_608; // +0x608
    uint64_t f_610; // +0x610
    uint8_t pad_10[0x20]; // +0x618
    uint64_t f_638; // +0x638
    uint64_t f_640; // +0x640
    uint64_t f_648; // +0x648
    uint64_t f_650; // +0x650
    uint64_t f_658; // +0x658
    uint64_t f_660; // +0x660
    uint64_t f_668; // +0x668
    uint64_t f_670; // +0x670
    uint64_t f_678; // +0x678
    uint64_t f_680; // +0x680
    uint64_t f_688; // +0x688
    uint64_t f_690; // +0x690
    uint64_t f_698; // +0x698
    uint8_t pad_11[0x10]; // +0x6a0
    uint64_t f_6b0; // +0x6b0
    uint64_t f_6b8; // +0x6b8
    uint64_t f_6c0; // +0x6c0
    uint8_t pad_12[0x8]; // +0x6c8
    uint64_t f_6d0; // +0x6d0
    uint64_t f_6d8; // +0x6d8
    uint64_t f_6e0; // +0x6e0
    uint8_t pad_13[0x8]; // +0x6e8
    uint64_t f_6f0; // +0x6f0
    uint64_t f_6f8; // +0x6f8
    uint8_t pad_14[0x8]; // +0x700
    uint64_t f_708; // +0x708
    uint64_t f_710; // +0x710
    uint64_t f_718; // +0x718
    uint8_t pad_15[0x8]; // +0x720
    uint64_t f_728; // +0x728
    uint64_t f_730; // +0x730
    uint8_t pad_16[0x20]; // +0x738
    uint64_t f_758; // +0x758
    uint64_t f_760; // +0x760
    uint64_t f_768; // +0x768
    uint64_t f_770; // +0x770
    uint64_t f_778; // +0x778
    uint64_t f_780; // +0x780
    uint64_t f_788; // +0x788
    uint8_t pad_17[0x8]; // +0x790
    uint64_t f_798; // +0x798
    uint64_t f_7a0; // +0x7a0
    uint64_t f_7a8; // +0x7a8
    uint8_t pad_18[0x28]; // +0x7b0
    uint64_t f_7d8; // +0x7d8
    uint64_t f_7e0; // +0x7e0
    uint64_t f_7e8; // +0x7e8
    uint64_t f_7f0; // +0x7f0
    uint64_t f_7f8; // +0x7f8
    uint64_t f_800; // +0x800
    uint8_t pad_19[0x28]; // +0x808
    uint64_t f_830; // +0x830
    uint64_t f_838; // +0x838
    uint8_t pad_20[0x8]; // +0x840
    uint64_t f_848; // +0x848
    uint64_t f_850; // +0x850
    uint8_t pad_21[0x20]; // +0x858
    uint64_t f_878; // +0x878
    uint64_t f_880; // +0x880
    uint64_t f_888; // +0x888
    uint64_t f_890; // +0x890
    uint8_t pad_22[0x8]; // +0x898
    uint64_t f_8a0; // +0x8a0
    uint64_t f_8a8; // +0x8a8
    uint64_t f_8b0; // +0x8b0
    uint8_t pad_23[0x20]; // +0x8b8
    uint64_t f_8d8; // +0x8d8
    uint64_t f_8e0; // +0x8e0
    uint64_t f_8e8; // +0x8e8
    uint64_t f_8f0; // +0x8f0
    uint64_t f_8f8; // +0x8f8
    uint64_t f_900; // +0x900
    uint64_t f_908; // +0x908
    uint64_t f_910; // +0x910
    uint64_t f_918; // +0x918
    uint8_t pad_24[0x10]; // +0x920
    uint64_t f_930; // +0x930
    uint64_t f_938; // +0x938
    uint8_t pad_25[0x30]; // +0x940
    uint64_t f_970; // +0x970
    uint64_t f_978; // +0x978
    uint8_t pad_26[0x8]; // +0x980
    uint64_t f_988; // +0x988
    uint64_t f_990; // +0x990
    uint64_t f_998; // +0x998
    uint8_t pad_27[0x8]; // +0x9a0
    uint64_t f_9a8; // +0x9a8
    uint64_t f_9b0; // +0x9b0
    uint8_t pad_28[0x50]; // +0x9b8
    uint64_t f_a08; // +0xa08
    uint64_t f_a10; // +0xa10
    uint64_t f_a18; // +0xa18
    uint64_t f_a20; // +0xa20
    uint8_t pad_29[0x8]; // +0xa28
    uint64_t f_a30; // +0xa30
    uint64_t f_a38; // +0xa38
    uint8_t pad_30[0x10]; // +0xa40
    uint64_t f_a50; // +0xa50
    uint64_t f_a58; // +0xa58
    uint8_t pad_31[0x18]; // +0xa60
    uint64_t f_a78; // +0xa78
    uint8_t pad_32[0x60]; // +0xa80
    uint64_t f_ae0; // +0xae0
    uint64_t f_ae8; // +0xae8
    uint32_t f_af0; // +0xaf0
    uint8_t pad_33[0x14]; // +0xaf4
    uint64_t f_b08; // +0xb08
    uint64_t f_b10; // +0xb10
    uint8_t pad_34[0x18]; // +0xb18
    uint64_t f_b30; // +0xb30
    uint8_t pad_35[0x68]; // +0xb38
    uint64_t f_ba0; // +0xba0
    uint64_t f_ba8; // +0xba8
    uint8_t pad_36[0xf8]; // +0xbb0
    uint64_t f_ca8; // +0xca8
    uint64_t f_cb0; // +0xcb0
    uint8_t pad_37[0x88]; // +0xcb8
    uint64_t f_d40; // +0xd40
    uint64_t f_d48; // +0xd48
    uint8_t pad_38[0x10]; // +0xd50
    uint64_t f_d60; // +0xd60
    uint64_t f_d68; // +0xd68
    uint64_t f_d70; // +0xd70
    uint64_t f_d78; // +0xd78
    uint8_t pad_39[0x20]; // +0xd80
    uint64_t f_da0; // +0xda0
    uint64_t f_da8; // +0xda8
    uint8_t pad_40[0x50]; // +0xdb0
    uint64_t f_e00; // +0xe00
    uint64_t f_e08; // +0xe08
    uint8_t pad_41[0x8]; // +0xe10
    uint64_t f_e18; // +0xe18
    uint64_t f_e20; // +0xe20
    uint8_t pad_42[0x150]; // +0xe28
    uint64_t f_f78; // +0xf78
    uint64_t f_f80; // +0xf80
    uint8_t pad_43[0x18]; // +0xf88
    uint64_t f_fa0; // +0xfa0
    uint8_t pad_44[0x228]; // +0xfa8
    uint64_t f_11d0; // +0x11d0
    uint64_t f_11d8; // +0x11d8
    uint8_t pad_45[0x318]; // +0x11e0
    uint64_t f_14f8; // +0x14f8
    uint64_t f_1500; // +0x1500
    uint8_t pad_46[0x20]; // +0x1508
    uint64_t f_1528; // +0x1528
    uint64_t f_1530; // +0x1530
    uint8_t pad_47[0x50]; // +0x1538
    uint64_t f_1588; // +0x1588
    uint64_t f_1590; // +0x1590
    uint8_t pad_48[0x8]; // +0x1598
    uint64_t f_15a0; // +0x15a0
    uint64_t f_15a8; // +0x15a8
    uint8_t pad_49[0x58]; // +0x15b0
    uint64_t f_1608; // +0x1608
    uint64_t f_1610; // +0x1610
    uint8_t pad_50[0x20]; // +0x1618
    uint64_t f_1638; // +0x1638
    uint64_t f_1640; // +0x1640
    uint8_t pad_51[0x30]; // +0x1648
    uint64_t f_1678; // +0x1678
    uint64_t f_1680; // +0x1680
    uint8_t pad_52[0x10]; // +0x1688
    uint64_t f_1698; // +0x1698
    uint64_t f_16a0; // +0x16a0
    uint64_t f_16a8; // +0x16a8
    uint64_t f_16b0; // +0x16b0
    uint64_t f_16b8; // +0x16b8
    uint8_t pad_53[0x18]; // +0x16c0
    uint64_t f_16d8; // +0x16d8
    uint64_t f_16e0; // +0x16e0
    uint8_t pad_54[0x18]; // +0x16e8
    uint64_t f_1700; // +0x1700
    uint64_t f_1708; // +0x1708
    uint64_t f_1710; // +0x1710
    uint8_t pad_55[0x8]; // +0x1718
    uint64_t f_1720; // +0x1720
    uint64_t f_1728; // +0x1728
    uint8_t pad_56[0x8]; // +0x1730
    uint64_t f_1738; // +0x1738
    uint64_t f_1740; // +0x1740
    uint8_t pad_57[0x8]; // +0x1748
    uint64_t f_1750; // +0x1750
    uint64_t f_1758; // +0x1758
    uint8_t pad_58[0xb0]; // +0x1760
    uint64_t f_1810; // +0x1810
    uint64_t f_1818; // +0x1818
    uint8_t pad_59[0x18]; // +0x1820
    uint64_t f_1838; // +0x1838
    uint8_t pad_60[0x40]; // +0x1840
    uint64_t f_1880; // +0x1880
    uint64_t f_1888; // +0x1888
    uint8_t pad_61[0x18]; // +0x1890
    uint64_t f_18a8; // +0x18a8
    uint64_t f_18b0; // +0x18b0
    uint64_t f_18b8; // +0x18b8
    uint8_t pad_62[0x18]; // +0x18c0
    uint64_t f_18d8; // +0x18d8
    uint8_t pad_63[0x78]; // +0x18e0
    uint64_t f_1958; // +0x1958
    uint64_t f_1960; // +0x1960
    uint8_t pad_64[0x100]; // +0x1968
    uint64_t f_1a68; // +0x1a68
    uint64_t f_1a70; // +0x1a70
    uint8_t pad_65[0x60]; // +0x1a78
    uint64_t f_1ad8; // +0x1ad8
    uint64_t f_1ae0; // +0x1ae0
    uint8_t pad_66[0x20]; // +0x1ae8
    uint64_t f_1b08; // +0x1b08
    uint64_t f_1b10; // +0x1b10
};

// Functions
constexpr uint32_t fn_18f8d10 = 0x18f8d10u; // size=3565 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_18faaf0 = 0x18faaf0u; // size=3330 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 07 00 00 66 0F 7F B4 24 20 07 00 00 48 89 94 24
constexpr uint32_t fn_18fca60 = 0x18fca60u; // size=3451 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_18fe720 = 0x18fe720u; // size=3451 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_1900390 = 0x1900390u; // size=3451 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_1902170 = 0x1902170u; // size=3451 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_1903be0 = 0x1903be0u; // size=3326 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 05 00 00 66 0F 7F B4 24 00 05 00 00 48 89 94 24
constexpr uint32_t fn_1905b80 = 0x1905b80u; // size=3565 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_1907a90 = 0x1907a90u; // size=3451 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_1909760 = 0x1909760u; // size=3451 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_190bb20 = 0x190bb20u; // size=3565 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_190dd80 = 0x190dd80u; // size=3451 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_190fe30 = 0x190fe30u; // size=3565 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_1912050 = 0x1912050u; // size=3451 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_19140e0 = 0x19140e0u; // size=3565 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_19167b0 = 0x19167b0u; // size=3451 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_1918eb0 = 0x1918eb0u; // size=3326 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 05 00 00 66 0F 7F B4 24 00 05 00 00 48 89 94 24
constexpr uint32_t fn_191af00 = 0x191af00u; // size=3451 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_191caf0 = 0x191caf0u; // size=3451 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_191eb50 = 0x191eb50u; // size=3565 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_1920cd0 = 0x1920cd0u; // size=3565 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_1922c60 = 0x1922c60u; // size=3517 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_1924910 = 0x1924910u; // size=3451 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_1926ee0 = 0x1926ee0u; // size=3480 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 07 00 00 66 0F 7F B4 24 20 07 00 00 48 89 94 24
constexpr uint32_t fn_1928e90 = 0x1928e90u; // size=3451 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_192af90 = 0x192af90u; // size=3565 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_192d040 = 0x192d040u; // size=3326 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 05 00 00 66 0F 7F B4 24 00 05 00 00 48 89 94 24
constexpr uint32_t fn_192ed80 = 0x192ed80u; // size=3451 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_1930f00 = 0x1930f00u; // size=3565 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_19330a0 = 0x19330a0u; // size=3451 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_1935120 = 0x1935120u; // size=3550 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 07 00 00 66 0F 7F B4 24 20 07 00 00 48 89 94 24
constexpr uint32_t fn_1936ec0 = 0x1936ec0u; // size=3565 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_1938bf0 = 0x1938bf0u; // size=3451 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_193ae10 = 0x193ae10u; // size=3565 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_193d150 = 0x193d150u; // size=3565 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_193f0c0 = 0x193f0c0u; // size=3326 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 05 00 00 66 0F 7F B4 24 00 05 00 00 48 89 94 24
constexpr uint32_t fn_1940db0 = 0x1940db0u; // size=3386 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 07 00 00 66 0F 7F B4 24 20 07 00 00 48 89 94 24
constexpr uint32_t fn_1943410 = 0x1943410u; // size=3326 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 05 00 00 66 0F 7F B4 24 00 05 00 00 48 89 94 24
constexpr uint32_t fn_1944f40 = 0x1944f40u; // size=3451 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_1947090 = 0x1947090u; // size=3451 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_1949000 = 0x1949000u; // size=3565 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_194ae50 = 0x194ae50u; // size=3451 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_194d030 = 0x194d030u; // size=3615 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_194f110 = 0x194f110u; // size=3565 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_19513e0 = 0x19513e0u; // size=3565 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_19534c0 = 0x19534c0u; // size=3451 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_1957720 = 0x1957720u; // size=3632 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 54 24
constexpr uint32_t fn_1959890 = 0x1959890u; // size=3565 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_195b8b0 = 0x195b8b0u; // size=3451 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_195d640 = 0x195d640u; // size=3451 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_195f800 = 0x195f800u; // size=3451 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_1961860 = 0x1961860u; // size=3565 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_1964180 = 0x1964180u; // size=3326 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 05 00 00 66 0F 7F B4 24 00 05 00 00 48 89 94 24
constexpr uint32_t fn_1965d30 = 0x1965d30u; // size=3451 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_1967d90 = 0x1967d90u; // size=3565 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_1969cf0 = 0x1969cf0u; // size=3451 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_196bb80 = 0x196bb80u; // size=3565 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_196db20 = 0x196db20u; // size=3565 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_196f270 = 0x196f270u; // size=3326 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 05 00 00 66 0F 7F B4 24 00 05 00 00 48 89 94 24
constexpr uint32_t fn_1970b90 = 0x1970b90u; // size=3565 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_1972840 = 0x1972840u; // size=3326 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 05 00 00 66 0F 7F B4 24 00 05 00 00 48 89 94 24
constexpr uint32_t fn_19747e0 = 0x19747e0u; // size=3565 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_1976910 = 0x1976910u; // size=3366 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 05 00 00 66 0F 7F B4 24 00 05 00 00 48 89 94 24
constexpr uint32_t fn_1978470 = 0x1978470u; // size=3451 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_197a280 = 0x197a280u; // size=3414 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 05 00 00 66 0F 7F B4 24 00 05 00 00 48 89 94 24
constexpr uint32_t fn_197c460 = 0x197c460u; // size=3565 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_197e5e0 = 0x197e5e0u; // size=3565 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_1980630 = 0x1980630u; // size=3565 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_1982590 = 0x1982590u; // size=3565 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_19843f0 = 0x19843f0u; // size=3565 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_1986090 = 0x1986090u; // size=3451 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_1987da0 = 0x1987da0u; // size=3451 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_1989bd0 = 0x1989bd0u; // size=3451 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_198bd30 = 0x198bd30u; // size=3451 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_198dc80 = 0x198dc80u; // size=3451 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_198fac0 = 0x198fac0u; // size=3451 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_1991580 = 0x1991580u; // size=3451 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_1993380 = 0x1993380u; // size=3451 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_19953e0 = 0x19953e0u; // size=3565 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_19977d0 = 0x19977d0u; // size=3613 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_1999970 = 0x1999970u; // size=3565 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_199b9d0 = 0x199b9d0u; // size=3565 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_199dcb0 = 0x199dcb0u; // size=3565 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_199fd10 = 0x199fd10u; // size=3575 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 07 00 00 66 0F 7F B4 24 20 07 00 00 48 89 94 24
constexpr uint32_t fn_19a1d60 = 0x19a1d60u; // size=3565 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_19a3e10 = 0x19a3e10u; // size=3565 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_19a6050 = 0x19a6050u; // size=3451 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_19a7db0 = 0x19a7db0u; // size=3451 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_19a9ce0 = 0x19a9ce0u; // size=3451 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_19ab7c0 = 0x19ab7c0u; // size=3326 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 05 00 00 66 0F 7F B4 24 00 05 00 00 48 89 94 24
constexpr uint32_t fn_19ad340 = 0x19ad340u; // size=3413 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 07 00 00 66 0F 7F B4 24 20 07 00 00 48 89 94 24
constexpr uint32_t fn_19af210 = 0x19af210u; // size=3565 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_19b0fe0 = 0x19b0fe0u; // size=3451 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_19b2d90 = 0x19b2d90u; // size=3451 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_19b4ab0 = 0x19b4ab0u; // size=3451 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_19b6970 = 0x19b6970u; // size=3565 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_19b8750 = 0x19b8750u; // size=3565 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_19ba560 = 0x19ba560u; // size=3565 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_19bc340 = 0x19bc340u; // size=3451 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_19be1b0 = 0x19be1b0u; // size=3451 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_19c02c0 = 0x19c02c0u; // size=3543 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 07 00 00 66 0F 7F B4 24 20 07 00 00 48 89 94 24
constexpr uint32_t fn_19c2210 = 0x19c2210u; // size=3565 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_19c4180 = 0x19c4180u; // size=3565 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_19c5a30 = 0x19c5a30u; // size=3326 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 05 00 00 66 0F 7F B4 24 00 05 00 00 48 89 94 24
constexpr uint32_t fn_19c71f0 = 0x19c71f0u; // size=3451 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_19c8ee0 = 0x19c8ee0u; // size=3451 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_19cae70 = 0x19cae70u; // size=3326 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 05 00 00 66 0F 7F B4 24 00 05 00 00 48 89 94 24
constexpr uint32_t fn_19cc830 = 0x19cc830u; // size=3413 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 07 00 00 66 0F 7F B4 24 20 07 00 00 48 89 94 24
constexpr uint32_t fn_19ce690 = 0x19ce690u; // size=3326 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 05 00 00 66 0F 7F B4 24 00 05 00 00 48 89 94 24
constexpr uint32_t fn_19d01f0 = 0x19d01f0u; // size=3326 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 05 00 00 66 0F 7F B4 24 00 05 00 00 48 89 94 24
constexpr uint32_t fn_19d19f0 = 0x19d19f0u; // size=3326 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 05 00 00 66 0F 7F B4 24 00 05 00 00 48 89 94 24
constexpr uint32_t fn_19d34c0 = 0x19d34c0u; // size=3451 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_19d5130 = 0x19d5130u; // size=3451 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_19d6fa0 = 0x19d6fa0u; // size=3451 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_19daf50 = 0x19daf50u; // size=3451 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_19dcb40 = 0x19dcb40u; // size=3451 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_19de920 = 0x19de920u; // size=3451 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_19e0750 = 0x19e0750u; // size=3451 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_19e2710 = 0x19e2710u; // size=3573 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 07 00 00 66 0F 7F B4 24 40 07 00 00 48 89 94 24
constexpr uint32_t fn_19e47a0 = 0x19e47a0u; // size=3451 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_19e63e0 = 0x19e63e0u; // size=3326 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 05 00 00 66 0F 7F B4 24 00 05 00 00 48 89 94 24
constexpr uint32_t fn_19e7ac0 = 0x19e7ac0u; // size=3451 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_19e9a10 = 0x19e9a10u; // size=3326 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 05 00 00 66 0F 7F B4 24 00 05 00 00 48 89 94 24
constexpr uint32_t fn_19eb700 = 0x19eb700u; // size=3414 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 05 00 00 66 0F 7F B4 24 00 05 00 00 48 89 94 24
constexpr uint32_t fn_19eda10 = 0x19eda10u; // size=3326 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 05 00 00 66 0F 7F B4 24 00 05 00 00 48 89 94 24
constexpr uint32_t fn_19ef990 = 0x19ef990u; // size=3451 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_19f1b50 = 0x19f1b50u; // size=3451 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_19f3c00 = 0x19f3c00u; // size=3565 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_19f5930 = 0x19f5930u; // size=3451 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_19f7560 = 0x19f7560u; // size=3350 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 05 00 00 66 0F 7F B4 24 00 05 00 00 48 89 94 24
constexpr uint32_t fn_19f9410 = 0x19f9410u; // size=3451 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_19fb350 = 0x19fb350u; // size=3451 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_19fcf50 = 0x19fcf50u; // size=3326 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 05 00 00 66 0F 7F B4 24 00 05 00 00 48 89 94 24
constexpr uint32_t fn_19fe8a0 = 0x19fe8a0u; // size=3565 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_1a00590 = 0x1a00590u; // size=3413 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 07 00 00 66 0F 7F B4 24 20 07 00 00 48 89 94 24
constexpr uint32_t fn_1a024c0 = 0x1a024c0u; // size=3565 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_1a041d0 = 0x1a041d0u; // size=3451 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_1a05e40 = 0x1a05e40u; // size=3451 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_1a08080 = 0x1a08080u; // size=3565 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_1a0a310 = 0x1a0a310u; // size=3565 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_1a0bfc0 = 0x1a0bfc0u; // size=3326 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 05 00 00 66 0F 7F B4 24 00 05 00 00 48 89 94 24
constexpr uint32_t fn_1a0dab0 = 0x1a0dab0u; // size=3485 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_1a0f9b0 = 0x1a0f9b0u; // size=3565 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_1a11980 = 0x1a11980u; // size=3451 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_1a13b30 = 0x1a13b30u; // size=3469 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 07 00 00 66 0F 7F B4 24 20 07 00 00 48 89 94 24
constexpr uint32_t fn_1a15780 = 0x1a15780u; // size=3451 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_1a17760 = 0x1a17760u; // size=3451 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_1a19ee0 = 0x1a19ee0u; // size=3451 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_1a1bd00 = 0x1a1bd00u; // size=3451 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_1a1df10 = 0x1a1df10u; // size=3565 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_1a1fc30 = 0x1a1fc30u; // size=3451 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_1a21fb0 = 0x1a21fb0u; // size=3451 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_1a24040 = 0x1a24040u; // size=3565 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_1a25fb0 = 0x1a25fb0u; // size=3565 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_1a27c60 = 0x1a27c60u; // size=3451 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_1a29f00 = 0x1a29f00u; // size=3509 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 07 00 00 66 0F 7F B4 24 20 07 00 00 48 89 94 24
constexpr uint32_t fn_1a2bbb0 = 0x1a2bbb0u; // size=3565 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_1a2d8b0 = 0x1a2d8b0u; // size=3451 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_1a31140 = 0x1a31140u; // size=3326 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 05 00 00 66 0F 7F B4 24 00 05 00 00 48 89 94 24
constexpr uint32_t fn_1a32be0 = 0x1a32be0u; // size=3326 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 05 00 00 66 0F 7F B4 24 00 05 00 00 48 89 94 24
constexpr uint32_t fn_1a34610 = 0x1a34610u; // size=3565 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_1a36380 = 0x1a36380u; // size=3451 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_1a382d0 = 0x1a382d0u; // size=3451 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_1a39f10 = 0x1a39f10u; // size=3451 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_1a3bdf0 = 0x1a3bdf0u; // size=3565 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_1a3dad0 = 0x1a3dad0u; // size=3705 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 07 00 00 66 0F 7F B4 24 40 07 00 00 48 89 94 24
constexpr uint32_t fn_1a3fa50 = 0x1a3fa50u; // size=3326 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 05 00 00 66 0F 7F B4 24 00 05 00 00 48 89 94 24
constexpr uint32_t fn_1a41380 = 0x1a41380u; // size=3451 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_1a42ff0 = 0x1a42ff0u; // size=3451 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_1a44db0 = 0x1a44db0u; // size=3451 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_1a46b50 = 0x1a46b50u; // size=3451 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_1a48c80 = 0x1a48c80u; // size=3565 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_1a4a920 = 0x1a4a920u; // size=3451 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_1a4c8b0 = 0x1a4c8b0u; // size=3451 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_1a4e800 = 0x1a4e800u; // size=3326 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 05 00 00 66 0F 7F B4 24 00 05 00 00 48 89 94 24
constexpr uint32_t fn_1a50440 = 0x1a50440u; // size=3565 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_1a52210 = 0x1a52210u; // size=3451 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_1a54200 = 0x1a54200u; // size=3501 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 07 00 00 66 0F 7F B4 24 20 07 00 00 48 89 94 24
constexpr uint32_t fn_1a569e0 = 0x1a569e0u; // size=3451 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_1a58570 = 0x1a58570u; // size=3426 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 07 00 00 66 0F 7F B4 24 20 07 00 00 48 89 94 24
constexpr uint32_t fn_1a5a7f0 = 0x1a5a7f0u; // size=3565 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_1a5c650 = 0x1a5c650u; // size=3451 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_1a5e5e0 = 0x1a5e5e0u; // size=3451 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_1a603a0 = 0x1a603a0u; // size=3565 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_1a620d0 = 0x1a620d0u; // size=3451 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_1a63e60 = 0x1a63e60u; // size=3451 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_1a65b40 = 0x1a65b40u; // size=3458 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_1a67c50 = 0x1a67c50u; // size=3413 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 07 00 00 66 0F 7F B4 24 20 07 00 00 48 89 94 24
constexpr uint32_t fn_1a69c70 = 0x1a69c70u; // size=3565 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_1a6bcd0 = 0x1a6bcd0u; // size=3477 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 07 00 00 66 0F 7F B4 24 20 07 00 00 48 89 94 24
constexpr uint32_t fn_1a6d940 = 0x1a6d940u; // size=3451 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24
constexpr uint32_t fn_1a6f8a0 = 0x1a6f8a0u; // size=3451 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 0F 7F B4 24 30 07 00 00 48 89 94 24

} // namespace stalzoner_sdk::sr_gui_screen
