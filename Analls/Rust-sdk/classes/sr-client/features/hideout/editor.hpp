#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\hideout\editor.rs
namespace stalzoner_sdk::sr_client_features_hideout_editor {

struct FeaturesHideoutEditor {
    uint8_t pad_00[0x3]; // +0x0
    uint64_t f_3; // +0x3
    uint8_t pad_01[0x1]; // +0xb
    vec128 f_c; // +0xc
    uint8_t pad_02[0x4]; // +0x1c
    uint64_t f_20; // +0x20
    vec128 f_28; // +0x28
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint8_t pad_03[0x28]; // +0x48
    uint64_t f_70; // +0x70
    uint64_t f_78; // +0x78
    uint64_t f_80; // +0x80
    uint8_t pad_04[0x8]; // +0x88
    uint64_t f_90; // +0x90
    uint64_t f_98; // +0x98
    uint8_t pad_05[0x20]; // +0xa0
    uint64_t f_c0; // +0xc0
    uint64_t f_c8; // +0xc8
    uint8_t pad_06[0x8]; // +0xd0
    vec128 f_d8; // +0xd8
    vec128 f_e8; // +0xe8
    uint8_t pad_07[0x88]; // +0xf8
    uint64_t f_180; // +0x180
    uint8_t pad_08[0x50]; // +0x188
    uint64_t f_1d8; // +0x1d8
    uint8_t pad_09[0x1c]; // +0x1e0
    uint32_t f_1fc; // +0x1fc
    uint64_t f_200; // +0x200
    uint64_t f_208; // +0x208
    uint64_t f_210; // +0x210
    uint64_t f_218; // +0x218
    uint64_t f_220; // +0x220
    uint8_t pad_10[0x170]; // +0x228
    uint64_t f_398; // +0x398
    uint8_t pad_11[0x38]; // +0x3a0
    uint64_t f_3d8; // +0x3d8
    uint64_t f_3e0; // +0x3e0
    vec128 f_3e8; // +0x3e8
    uint64_t f_3f8; // +0x3f8
    uint64_t f_400; // +0x400
    double f_408; // +0x408
    uint64_t f_410; // +0x410
    uint8_t pad_12[0x20]; // +0x418
    uint64_t f_438; // +0x438
    uint8_t pad_13[0x8]; // +0x440
    uint64_t f_448; // +0x448
    uint8_t pad_14[0x8]; // +0x450
    vec128 f_458; // +0x458
    vec128 f_468; // +0x468
    vec128 f_478; // +0x478
    vec128 f_488; // +0x488
    vec128 f_498; // +0x498
    vec128 f_4a8; // +0x4a8
    uint64_t f_4b8; // +0x4b8
    uint64_t f_4c0; // +0x4c0
    vec128 f_4c8; // +0x4c8
    vec128 f_4d8; // +0x4d8
    uint64_t f_4e8; // +0x4e8
    uint64_t f_4f0; // +0x4f0
    vec128 f_4f8; // +0x4f8
    vec128 f_508; // +0x508
    uint64_t f_518; // +0x518
    uint64_t f_520; // +0x520
    vec128 f_528; // +0x528
    vec128 f_538; // +0x538
    uint64_t f_548; // +0x548
    uint64_t f_550; // +0x550
    vec128 f_558; // +0x558
    vec128 f_568; // +0x568
    uint64_t f_578; // +0x578
    uint64_t f_580; // +0x580
    vec128 f_588; // +0x588
    vec128 f_598; // +0x598
    uint64_t f_5a8; // +0x5a8
    uint64_t f_5b0; // +0x5b0
    vec128 f_5b8; // +0x5b8
    vec128 f_5c8; // +0x5c8
    uint64_t f_5d8; // +0x5d8
    uint64_t f_5e0; // +0x5e0
    uint64_t f_5e8; // +0x5e8
    uint8_t pad_15[0x9]; // +0x5f0
    uint8_t f_5f9; // +0x5f9
    uint8_t pad_16[0x6]; // +0x5fa
    uint64_t f_600; // +0x600
    uint64_t f_608; // +0x608
    uint64_t f_610; // +0x610
    uint8_t pad_17[0x70]; // +0x618
    vec128 f_688; // +0x688
    uint64_t f_698; // +0x698
    uint64_t f_6a0; // +0x6a0
    uint64_t f_6a8; // +0x6a8
    uint64_t f_6b0; // +0x6b0
    uint64_t f_6b8; // +0x6b8
    uint64_t f_6c0; // +0x6c0
    uint64_t f_6c8; // +0x6c8
    uint8_t pad_18[0x8]; // +0x6d0
    uint64_t f_6d8; // +0x6d8
    uint64_t f_6e0; // +0x6e0
    uint8_t pad_19[0x68]; // +0x6e8
    uint64_t f_750; // +0x750
    vec128 f_758; // +0x758
    vec128 f_768; // +0x768
    uint64_t f_778; // +0x778
    uint64_t f_780; // +0x780
    uint8_t pad_20[0x8]; // +0x788
    vec128 f_790; // +0x790
    vec128 f_7a0; // +0x7a0
    vec128 f_7b0; // +0x7b0
    vec128 f_7c0; // +0x7c0
    vec128 f_7d0; // +0x7d0
    vec128 f_7e0; // +0x7e0
    vec128 f_7f0; // +0x7f0
    vec128 f_800; // +0x800
    vec128 f_810; // +0x810
    vec128 f_820; // +0x820
    vec128 f_830; // +0x830
    vec128 f_840; // +0x840
    vec128 f_850; // +0x850
    vec128 f_860; // +0x860
    vec128 f_870; // +0x870
    uint8_t pad_21[0xb0]; // +0x880
    uint64_t f_930; // +0x930
    uint8_t pad_22[0x20]; // +0x938
    uint64_t f_958; // +0x958
    uint64_t f_960; // +0x960
    uint8_t pad_23[0x8]; // +0x968
    uint64_t f_970; // +0x970
    uint64_t f_978; // +0x978
    uint8_t pad_24[0x8]; // +0x980
    uint64_t f_988; // +0x988
    uint64_t f_990; // +0x990
    uint8_t pad_25[0x48]; // +0x998
    double f_9e0; // +0x9e0
    uint8_t pad_26[0x4]; // +0x9e8
    uint64_t f_9ec; // +0x9ec
    uint32_t f_9f4; // +0x9f4
    uint8_t pad_27[0x13]; // +0x9f8
    uint8_t f_a0b; // +0xa0b
    uint8_t pad_28[0x2c]; // +0xa0c
    uint64_t f_a38; // +0xa38
    uint8_t pad_29[0x270]; // +0xa40
    uint64_t f_cb0; // +0xcb0
    uint8_t pad_30[0x1100]; // +0xcb8
    vec128 f_1db8; // +0x1db8
    vec128 f_1dc8; // +0x1dc8
    vec128 f_1dd8; // +0x1dd8
    uint8_t pad_31[0x3c0]; // +0x1de8
    uint64_t f_21a8; // +0x21a8
    uint64_t f_21b0; // +0x21b0
    uint8_t pad_32[0x2d8]; // +0x21b8
    uint64_t f_2490; // +0x2490
    uint64_t f_2498; // +0x2498
    uint64_t f_24a0; // +0x24a0
    uint8_t pad_33[0x18]; // +0x24a8
    uint64_t f_24c0; // +0x24c0
    uint64_t f_24c8; // +0x24c8
    uint64_t f_24d0; // +0x24d0
    uint64_t f_24d8; // +0x24d8
    uint64_t f_24e0; // +0x24e0
    uint8_t pad_34[0xc]; // +0x24e8
    uint64_t f_24f4; // +0x24f4
    uint32_t f_24fc; // +0x24fc
    uint64_t f_2500; // +0x2500
    uint64_t f_2508; // +0x2508
    uint8_t pad_35[0x8]; // +0x2510
    uint64_t f_2518; // +0x2518
    uint8_t pad_36[0x8]; // +0x2520
    uint64_t f_2528; // +0x2528
    uint8_t pad_37[0x10]; // +0x2530
    vec128 f_2540; // +0x2540
    uint8_t pad_38[0xe0]; // +0x2550
    uint64_t f_2630; // +0x2630
    uint64_t f_2638; // +0x2638
    uint64_t f_2640; // +0x2640
    uint8_t pad_39[0xb8]; // +0x2648
    uint64_t f_2700; // +0x2700
    uint64_t f_2708; // +0x2708
    uint64_t f_2710; // +0x2710
    uint8_t pad_40[0x8]; // +0x2718
    uint64_t f_2720; // +0x2720
    uint64_t f_2728; // +0x2728
    uint8_t pad_41[0x8]; // +0x2730
    uint64_t f_2738; // +0x2738
    uint64_t f_2740; // +0x2740
    uint8_t pad_42[0x18]; // +0x2748
    uint32_t f_2760; // +0x2760
    uint32_t f_2764; // +0x2764
    uint8_t pad_43[0x52]; // +0x2768
    uint8_t f_27ba; // +0x27ba
    uint8_t pad_44[0x5f5]; // +0x27bb
    uint64_t f_2db0; // +0x2db0
    uint8_t pad_45[0x428]; // +0x2db8
    uint64_t f_31e0; // +0x31e0
};

// Functions
constexpr uint32_t fn_147fd60 = 0x147fd60u; // size=209 AOB: 56 57 48 83 EC 28 48 83 B9 78 09 00 00 00 0F 84 ?? ?? ?? ?? 4C 89 C6 48 89 D7 48 8B 81 70 09 00
constexpr uint32_t fn_14817c0 = 0x14817c0u; // size=1217 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 06 00 00 0F 29 B4 24 20 06 00 00 4D 89 CE 44 89
constexpr uint32_t fn_14ba7e0 = 0x14ba7e0u; // size=333 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 68 66 44 0F 7F 44 24 50 66 0F 7F 7C 24 40 66 0F 7F
constexpr uint32_t fn_14bc790 = 0x14bc790u; // size=534 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 68 66 44 0F 7F 44 24 50 66 0F 7F 7C 24 40 66 0F 7F
constexpr uint32_t fn_14c2d80 = 0x14c2d80u; // size=3142 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 01 00 00 44 0F 29 9C 24 B0 01 00 00 44 0F 29 94
constexpr uint32_t fn_152a2a0 = 0x152a2a0u; // size=10714 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 02 00 00 44 0F 29 BC 24 B0 02 00 00 44 0F 29 B4
constexpr uint32_t fn_20a82f0 = 0x20a82f0u; // size=2988 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 02 00 00 66 44 0F 7F 84 24 70 02 00 00 66 0F 7F
constexpr uint32_t fn_20c32e0 = 0x20c32e0u; // size=3814 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 07 00 00 0F 29 BC 24 80 07 00 00 66 0F 7F B4 24
constexpr uint32_t fn_21cb680 = 0x21cb680u; // size=48025 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 38 52 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F BC 24 20

} // namespace stalzoner_sdk::sr_client_features_hideout_editor
