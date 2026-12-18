#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\options.rs
namespace stalzoner_sdk::sr_client_screens_options {

struct ScreensOptions {
    uint8_t pad_00[0x4]; // +0x0
    uint32_t f_4; // +0x4
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint32_t f_50; // +0x50
    uint8_t pad_01[0x4]; // +0x54
    vec128 f_58; // +0x58
    uint64_t f_68; // +0x68
    vec128 f_70; // +0x70
    uint8_t pad_02[0x8]; // +0x80
    uint64_t f_88; // +0x88
    uint64_t f_90; // +0x90
    uint64_t f_98; // +0x98
    uint8_t pad_03[0x10]; // +0xa0
    uint64_t f_b0; // +0xb0
    uint64_t f_b8; // +0xb8
    uint8_t pad_04[0x70]; // +0xc0
    uint32_t f_130; // +0x130
    uint32_t f_134; // +0x134
    uint8_t pad_05[0x58]; // +0x138
    uint32_t f_190; // +0x190
    uint32_t f_194; // +0x194
    uint8_t pad_06[0x14]; // +0x198
    uint32_t f_1ac; // +0x1ac
    uint8_t pad_07[0x10]; // +0x1b0
    uint64_t f_1c0; // +0x1c0
    uint64_t f_1c8; // +0x1c8
    uint64_t f_1d0; // +0x1d0
    uint8_t pad_08[0x60]; // +0x1d8
    uint64_t f_238; // +0x238
    uint64_t f_240; // +0x240
    uint32_t f_248; // +0x248
    uint8_t pad_09[0x1c]; // +0x24c
    uint64_t f_268; // +0x268
    uint8_t pad_10[0x78]; // +0x270
    uint64_t f_2e8; // +0x2e8
    uint64_t f_2f0; // +0x2f0
    uint8_t pad_11[0x10]; // +0x2f8
    vec128 f_308; // +0x308
    uint8_t pad_12[0x8]; // +0x318
    vec128 f_320; // +0x320
    uint8_t pad_13[0x8]; // +0x330
    vec128 f_338; // +0x338
    uint8_t pad_14[0x8]; // +0x348
    vec128 f_350; // +0x350
    uint8_t pad_15[0x8]; // +0x360
    vec128 f_368; // +0x368
    uint8_t pad_16[0x8]; // +0x378
    vec128 f_380; // +0x380
    uint8_t pad_17[0x1b8]; // +0x390
    uint64_t f_548; // +0x548
    uint8_t pad_18[0x8]; // +0x550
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
    uint64_t f_5a8; // +0x5a8
    uint64_t f_5b0; // +0x5b0
    uint64_t f_5b8; // +0x5b8
    uint64_t f_5c0; // +0x5c0
    uint64_t f_5c8; // +0x5c8
    uint64_t f_5d0; // +0x5d0
    uint64_t f_5d8; // +0x5d8
    uint64_t f_5e0; // +0x5e0
    uint64_t f_5e8; // +0x5e8
    uint32_t f_5f0; // +0x5f0
    uint8_t pad_19[0x4]; // +0x5f4
    uint64_t f_5f8; // +0x5f8
    uint64_t f_600; // +0x600
    uint64_t f_608; // +0x608
    uint64_t f_610; // +0x610
    uint64_t f_618; // +0x618
    uint64_t f_620; // +0x620
    uint64_t f_628; // +0x628
    uint64_t f_630; // +0x630
    uint64_t f_638; // +0x638
    uint64_t f_640; // +0x640
    uint64_t f_648; // +0x648
    uint64_t f_650; // +0x650
    uint8_t pad_20[0x8]; // +0x658
    uint64_t f_660; // +0x660
    uint64_t f_668; // +0x668
    uint8_t pad_21[0x50]; // +0x670
    uint32_t f_6c0; // +0x6c0
    uint8_t pad_22[0x24]; // +0x6c4
    uint64_t f_6e8; // +0x6e8
    uint32_t f_6f0; // +0x6f0
    uint8_t pad_23[0xc]; // +0x6f4
    uint64_t f_700; // +0x700
    uint64_t f_708; // +0x708
    uint8_t pad_24[0x8]; // +0x710
    uint64_t f_718; // +0x718
    uint64_t f_720; // +0x720
    uint8_t pad_25[0xe0]; // +0x728
    uint64_t f_808; // +0x808
    uint64_t f_810; // +0x810
    uint8_t pad_26[0x70]; // +0x818
    uint64_t f_888; // +0x888
    uint64_t f_890; // +0x890
    uint8_t pad_27[0x1b8]; // +0x898
    uint64_t f_a50; // +0xa50
    uint64_t f_a58; // +0xa58
    uint8_t pad_28[0x260]; // +0xa60
    uint64_t f_cc0; // +0xcc0
    uint8_t pad_29[0x6c]; // +0xcc8
    vec128 f_d34; // +0xd34
    uint8_t pad_30[0x1c]; // +0xd44
    uint64_t f_d60; // +0xd60
    uint8_t pad_31[0x20]; // +0xd68
    uint64_t f_d88; // +0xd88
    uint8_t pad_32[0x108]; // +0xd90
    uint32_t f_e98; // +0xe98
    uint8_t pad_33[0x65c]; // +0xe9c
    uint32_t f_14f8; // +0x14f8
    uint32_t f_14fc; // +0x14fc
    uint8_t pad_34[0xf58]; // +0x1500
    uint64_t f_2458; // +0x2458
    uint64_t f_2460; // +0x2460
    uint8_t pad_35[0x928]; // +0x2468
    uint64_t f_2d90; // +0x2d90
    uint8_t pad_36[0x18]; // +0x2d98
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_a4c700 = 0xa4c700u; // size=344 AOB: 56 57 48 81 EC B8 00 00 00 48 89 54 24 28 4C 89 44 24 30 48 8B 39 48 83 7F 10 00 0F 85 29 01 00
constexpr uint32_t fn_a4c860 = 0xa4c860u; // size=67 AOB: 56 48 83 EC 20 48 8B 31 48 8B 46 10 48 B9 FF FF FF FF FF FF FF 7F 48 39 C8 73 1A 48 FF C0 48 89
constexpr uint32_t fn_a4c8b0 = 0xa4c8b0u; // size=236 AOB: 56 48 81 EC A0 00 00 00 66 0F 7F BC 24 90 00 00 00 0F 29 B4 24 80 00 00 00 48 8B 31 48 8B 46 10
constexpr uint32_t fn_a4c9a0 = 0xa4c9a0u; // size=402 AOB: 41 57 41 56 56 57 53 48 83 EC 70 48 89 CE 48 8B 3A 48 8B 47 10 48 B9 FF FF FF FF FF FF FF 7F 48
constexpr uint32_t fn_b98910 = 0xb98910u; // size=172 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 83 EC 20 48 8B 19 4C 8B 73 10 48 B8 FF FF FF FF FF FF FF 7F
constexpr uint32_t fn_b989c0 = 0xb989c0u; // size=59 AOB: 56 48 83 EC 20 48 8B 31 48 83 7E 10 00 75 1E 48 C7 46 10 FF FF FF FF 48 8D 8E 88 01 00 00 E8 AD
constexpr uint32_t fn_b98a00 = 0xb98a00u; // size=616 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 28 4C 8B 21 49 83 7C 24 10 00 0F 85 ?? ?? ?? ?? 4D
constexpr uint32_t fn_b98c70 = 0xb98c70u; // size=56 AOB: 56 48 83 EC 20 48 8B 31 48 83 7E 10 00 75 1B 48 C7 46 10 FF FF FF FF 48 8D 4E 18 E8 ?? ?? ?? ??
constexpr uint32_t fn_ba1c00 = 0xba1c00u; // size=33653 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 05 00 00 44 0F 29 BC 24 C0 05 00 00 44 0F 29 B4
constexpr uint32_t fn_1506ec0 = 0x1506ec0u; // size=2876 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 01 00 00 48 89 CE 83 BA 00 FB 00 00 02 0F 85 BF
constexpr uint32_t fn_23b1de0 = 0x23b1de0u; // size=650 AOB: 41 57 41 56 41 54 56 57 55 53 48 83 EC 20 48 89 CE 48 81 C1 50 91 10 00 48 8D BE E0 86 10 00 48
constexpr uint32_t fn_248a920 = 0x248a920u; // size=515 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 28 48 8B 81 38 A9 00 00 48 85 C0 0F 84 ?? ?? ?? ??
constexpr uint32_t fn_2956f30 = 0x2956f30u; // size=172 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 83 EC 20 48 8B 01 48 8B 18 4C 8B 73 10 48 B8 FF FF FF FF FF
constexpr uint32_t fn_2e08a70 = 0x2e08a70u; // size=172 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 83 EC 20 48 8B 01 48 8B 18 4C 8B 73 10 48 B8 FF FF FF FF FF
constexpr uint32_t fn_2e4d360 = 0x2e4d360u; // size=6567 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 02 00 00 0F 29 BC 24 80 02 00 00 0F 29 B4 24 70
constexpr uint32_t fn_2ea1eb0 = 0x2ea1eb0u; // size=221 AOB: 56 57 48 81 EC B8 00 00 00 48 BE FF FF FF FF FF FF FF 7F 48 8B B9 A0 58 00 00 48 8B 47 10 48 39
constexpr uint32_t fn_318fdf0 = 0x318fdf0u; // size=1525 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 01 00 00 80 BA F8 E1 00 00 01 0F 85 ?? ?? ?? ??
constexpr uint32_t fn_32ae130 = 0x32ae130u; // size=2253 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 03 00 00 66 0F 7F B4 24 F0 02 00 00 48 8B 42 10

} // namespace stalzoner_sdk::sr_client_screens_options
