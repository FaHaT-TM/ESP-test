#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\module_workbench.rs
namespace stalzoner_sdk::sr_client_screens_module_workbench {

struct ScreensModuleWorkbench {
    uint8_t pad_00[0x1]; // +0x0
    uint32_t f_1; // +0x1
    uint8_t pad_01[0x3]; // +0x5
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint32_t f_20; // +0x20
    uint8_t pad_02[0x4]; // +0x24
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint32_t f_38; // +0x38
    uint8_t pad_03[0x6]; // +0x3c
    uint8_t f_42; // +0x42
    uint8_t pad_04[0x1]; // +0x43
    uint32_t f_44; // +0x44
    uint64_t f_48; // +0x48
    uint32_t f_50; // +0x50
    uint8_t pad_05[0x4]; // +0x54
    uint64_t f_58; // +0x58
    uint8_t pad_06[0x18]; // +0x60
    uint64_t f_78; // +0x78
    uint64_t f_80; // +0x80
    uint8_t pad_07[0xc]; // +0x88
    vec128 f_94; // +0x94
    uint8_t pad_08[0x14]; // +0xa4
    uint64_t f_b8; // +0xb8
    vec128 f_c0; // +0xc0
    uint64_t f_d0; // +0xd0
    vec128 f_d8; // +0xd8
    vec128 f_e8; // +0xe8
    uint8_t pad_09[0x18]; // +0xf8
    vec128 f_110; // +0x110
    vec128 f_120; // +0x120
    uint32_t f_130; // +0x130
    uint8_t pad_10[0x4]; // +0x134
    vec128 f_138; // +0x138
    uint64_t f_148; // +0x148
    uint64_t f_150; // +0x150
    uint8_t pad_11[0x8]; // +0x158
    uint64_t f_160; // +0x160
    uint64_t f_168; // +0x168
    uint32_t f_170; // +0x170
    uint32_t f_174; // +0x174
    uint8_t pad_12[0x5]; // +0x178
    vec128 f_17d; // +0x17d
    vec128 f_18d; // +0x18d
    vec128 f_19d; // +0x19d
    uint8_t pad_13[0x3]; // +0x1ad
    uint64_t f_1b0; // +0x1b0
    uint8_t pad_14[0x8]; // +0x1b8
    uint64_t f_1c0; // +0x1c0
    uint64_t f_1c8; // +0x1c8
    uint64_t f_1d0; // +0x1d0
    uint64_t f_1d8; // +0x1d8
    uint64_t f_1e0; // +0x1e0
    uint64_t f_1e8; // +0x1e8
    uint8_t pad_15[0x20]; // +0x1f0
    uint64_t f_210; // +0x210
    uint8_t pad_16[0x18]; // +0x218
    uint64_t f_230; // +0x230
    uint64_t f_238; // +0x238
    uint8_t pad_17[0x8]; // +0x240
    uint64_t f_248; // +0x248
    uint64_t f_250; // +0x250
    uint8_t pad_18[0xe8]; // +0x258
    uint64_t f_340; // +0x340
    uint8_t pad_19[0x14]; // +0x348
    uint32_t f_35c; // +0x35c
    uint32_t f_360; // +0x360
    uint8_t pad_20[0xeac]; // +0x364
    uint32_t f_1210; // +0x1210
    uint8_t pad_21[0x8]; // +0x1214
    uint32_t f_121c; // +0x121c
    uint32_t f_1220; // +0x1220
    uint32_t f_1224; // +0x1224
    uint32_t f_1228; // +0x1228
    uint8_t pad_22[0x4]; // +0x122c
    uint64_t f_1230; // +0x1230
    uint64_t f_1238; // +0x1238
    uint8_t pad_23[0x50]; // +0x1240
    vec128 f_1290; // +0x1290
    vec128 f_12a0; // +0x12a0
    vec128 f_12b0; // +0x12b0
    uint8_t pad_24[0x30]; // +0x12c0
    vec128 f_12f0; // +0x12f0
    vec128 f_1300; // +0x1300
    vec128 f_1310; // +0x1310
    uint8_t pad_25[0x30]; // +0x1320
    vec128 f_1350; // +0x1350
    vec128 f_1360; // +0x1360
    vec128 f_1370; // +0x1370
    uint8_t pad_26[0xd0]; // +0x1380
    vec128 f_1450; // +0x1450
    vec128 f_1460; // +0x1460
    uint8_t pad_27[0xf0]; // +0x1470
    uint64_t f_1560; // +0x1560
    uint8_t pad_28[0x8]; // +0x1568
    uint64_t f_1570; // +0x1570
    uint64_t f_1578; // +0x1578
    uint8_t pad_29[0x20]; // +0x1580
    uint64_t f_15a0; // +0x15a0
    uint64_t f_15a8; // +0x15a8
    uint8_t pad_30[0x8]; // +0x15b0
    uint64_t f_15b8; // +0x15b8
    uint64_t f_15c0; // +0x15c0
    uint8_t pad_31[0x8]; // +0x15c8
    uint64_t f_15d0; // +0x15d0
    uint64_t f_15d8; // +0x15d8
    uint64_t f_15e0; // +0x15e0
    uint64_t f_15e8; // +0x15e8
    uint8_t pad_32[0x2c]; // +0x15f0
    uint32_t f_161c; // +0x161c
    uint32_t f_1620; // +0x1620
    uint8_t pad_33[0xf]; // +0x1624
    uint8_t f_1633; // +0x1633
    uint8_t pad_34[0xddc]; // +0x1634
    uint64_t f_2410; // +0x2410
    uint8_t pad_35[0x998]; // +0x2418
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_295b8c0 = 0x295b8c0u; // size=79259 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 78 5C 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 94 24 60 5C
constexpr uint32_t fn_296ee60 = 0x296ee60u; // size=304 AOB: 41 56 56 57 53 48 81 EC C8 00 00 00 48 89 CF 48 8B 42 10 48 B9 FF FF FF FF FF FF FF 7F 48 39 C8
constexpr uint32_t fn_296ef90 = 0x296ef90u; // size=1038 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 0C 00 00 0F 29 BC 24 00 0C 00 00 0F 29 B4 24 F0
constexpr uint32_t fn_2984680 = 0x2984680u; // size=25917 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 58 35 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 94 24 40 35
constexpr uint32_t fn_298e1b0 = 0x298e1b0u; // size=5822 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 F8 1E 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F 8C 24 E0
constexpr uint32_t fn_2990860 = 0x2990860u; // size=1348 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 08 00 00 4C 89 C3 48 89 D7 48 89 CE 4C 8D BC 24
constexpr uint32_t fn_2993580 = 0x2993580u; // size=42014 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 48 45 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 BC 24 30 45
constexpr uint32_t fn_299e7d0 = 0x299e7d0u; // size=12659 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 F8 2F 00 00 E8 ?? ?? ?? ?? 48 29 C4 4C 89 8C 24 B8 04 00
constexpr uint32_t fn_29a2cb0 = 0x29a2cb0u; // size=1498 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 06 00 00 48 89 CF 49 83 F8 03 0F 83 ?? ?? ?? ??
constexpr uint32_t fn_29a7490 = 0x29a7490u; // size=23737 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 D8 33 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 0F 7F BC 24 C0 33
constexpr uint32_t fn_29ae620 = 0x29ae620u; // size=4243 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 B8 14 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 AC 24 A0 14
constexpr uint32_t fn_29af6c0 = 0x29af6c0u; // size=6966 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 98 29 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 80 29 00
constexpr uint32_t fn_29fcf80 = 0x29fcf80u; // size=3369 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 06 00 00 4D 89 C4 48 8B 32 B2 01 31 C0 F0 0F B0
constexpr uint32_t fn_2af9170 = 0x2af9170u; // size=44556 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 18 6F 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 BC 24 00 6F
constexpr uint32_t fn_2b04470 = 0x2b04470u; // size=961 AOB: 41 57 41 56 56 57 53 48 81 EC 50 02 00 00 48 89 D7 48 89 CE 48 8B 99 E8 ?? ?? ?? ?? 01 31 C0 F0
constexpr uint32_t fn_2b04840 = 0x2b04840u; // size=4075 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 02 00 00 8B 72 18 49 39 70 20 0F 86 ?? ?? ?? ??
constexpr uint32_t fn_2b05830 = 0x2b05830u; // size=694 AOB: 41 57 41 56 56 57 55 53 48 81 EC 48 02 00 00 C6 81 39 16 00 00 00 8B 81 10 12 00 00 44 8B B1 1C
constexpr uint32_t fn_2b05af0 = 0x2b05af0u; // size=455 AOB: 41 57 41 56 41 54 56 57 53 B8 48 24 00 00 E8 ?? ?? ?? ?? 48 29 C4 48 89 CE C6 81 39 16 00 00 01

} // namespace stalzoner_sdk::sr_client_screens_module_workbench
