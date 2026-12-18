#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\ui_effects.rs
namespace stalzoner_sdk::sr_client_features_ui_effects {

struct FeaturesUiEffects {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
};

// Vtables
constexpr uint32_t VTABLE_0 = 0x485a9d0u; // size=24 align=8 drop=0x288a0 methods=2

// Functions
constexpr uint32_t fn_ea6e10 = 0xea6e10u; // size=462 AOB: 56 57 48 81 EC 68 02 00 00 48 89 D7 48 89 CE 48 8B 05 ?? ?? ?? ?? 48 83 F8 04 0F 82 ?? ?? ?? ??
constexpr uint32_t fn_f30c70 = 0xf30c70u; // size=490 AOB: 56 57 48 81 EC 78 02 00 00 48 89 CE 48 8B 42 10 48 89 44 24 30 0F 10 02 0F 29 44 24 20 48 8B 05
constexpr uint32_t fn_118ff30 = 0x118ff30u; // size=5417 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 03 00 00 0F 29 BC 24 70 03 00 00 0F 29 B4 24 60
constexpr uint32_t fn_1191460 = 0x1191460u; // size=5536 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 03 00 00 0F 29 B4 24 00 03 00 00 48 89 D6 48 89
constexpr uint32_t fn_11b44d0 = 0x11b44d0u; // size=1419 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 00 00 00 48 89 CB 48 8D 81 80 38 00 00 48 8B A9
constexpr uint32_t fn_11c24e0 = 0x11c24e0u; // size=3252 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 06 00 00 0F 29 B4 24 20 06 00 00 48 8B B1 D0 48
constexpr uint32_t fn_11c31a0 = 0x11c31a0u; // size=14519 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 0F 00 00 0F 29 B4 24 F0 0E 00 00 48 89 D7 48 89
constexpr uint32_t fn_1267b10 = 0x1267b10u; // size=679 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 02 00 00 48 89 D3 80 B9 A5 75 00 00 0E 75 43 48
constexpr uint32_t fn_1267dc0 = 0x1267dc0u; // size=212 AOB: 56 57 48 81 EC 48 02 00 00 48 B8 02 00 00 00 00 00 00 80 48 89 44 24 30 48 C7 44 24 28 EC 00 00
constexpr uint32_t fn_1268040 = 0x1268040u; // size=513 AOB: 41 56 56 57 53 48 81 EC 48 02 00 00 80 B9 A5 75 00 00 0E 0F 85 ?? ?? ?? ?? 0F B6 81 E0 73 00 00
constexpr uint32_t fn_1268bf0 = 0x1268bf0u; // size=637 AOB: 41 56 56 57 53 48 81 EC 48 02 00 00 80 B9 A5 75 00 00 0E 0F 85 ?? ?? ?? ?? 48 8B B1 28 42 00 00
constexpr uint32_t fn_12692a0 = 0x12692a0u; // size=241 AOB: 56 57 48 81 EC 48 02 00 00 48 C7 44 24 30 02 00 00 00 0F 10 02 0F 10 4A 10 0F 10 52 20 0F 10 5A
constexpr uint32_t fn_12693a0 = 0x12693a0u; // size=286 AOB: 56 57 48 81 EC 48 02 00 00 48 C7 44 24 30 04 00 00 00 0F 10 02 0F 10 4A 10 0F 10 52 20 0F 10 5A
constexpr uint32_t fn_12694c0 = 0x12694c0u; // size=221 AOB: 56 57 48 81 EC 48 02 00 00 8B 42 10 89 44 24 48 0F 10 02 0F 11 44 24 38 48 C7 44 24 30 05 00 00
constexpr uint32_t fn_12695a0 = 0x12695a0u; // size=216 AOB: 56 57 48 81 EC 48 02 00 00 48 C7 44 24 30 06 00 00 00 48 89 54 24 38 4C 89 44 24 40 48 C7 44 24
constexpr uint32_t fn_12696c0 = 0x12696c0u; // size=274 AOB: 56 57 48 81 EC 48 02 00 00 48 C7 44 24 30 08 00 00 00 0F 10 02 0F 10 4A 10 0F 10 52 20 0F 10 5A
constexpr uint32_t fn_12697e0 = 0x12697e0u; // size=241 AOB: 56 57 48 81 EC 48 02 00 00 48 C7 44 24 30 09 00 00 00 0F 10 02 0F 10 4A 10 0F 10 52 20 0F 11 44
constexpr uint32_t fn_12698e0 = 0x12698e0u; // size=223 AOB: 56 57 48 81 EC 48 02 00 00 48 C7 44 24 30 0A 00 00 00 0F 10 02 0F 11 44 24 38 48 8B 42 10 48 89
constexpr uint32_t fn_12699c0 = 0x12699c0u; // size=250 AOB: 56 57 48 81 EC 48 02 00 00 48 C7 44 24 30 03 00 00 00 0F 10 02 0F 10 4A 10 0F 10 52 20 0F 10 5A
constexpr uint32_t fn_126a240 = 0x126a240u; // size=663 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 02 00 00 80 B9 A5 75 00 00 1B 75 46 48 89 CE 48
constexpr uint32_t fn_126b480 = 0x126b480u; // size=499 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 02 00 00 89 D3 48 89 CF 48 8B B1 A8 3B 00 00 B1
constexpr uint32_t fn_1421880 = 0x1421880u; // size=21606 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 F8 40 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 9C 24 E0 40
constexpr uint32_t fn_14ea520 = 0x14ea520u; // size=819 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 00 00 00 0F 29 BC 24 90 00 00 00 0F 29 B4 24 80
constexpr uint32_t fn_1576ac0 = 0x1576ac0u; // size=216 AOB: 56 57 48 81 EC 48 02 00 00 48 89 CE 48 8D 4C 24 30 41 B8 90 00 00 00 E8 ?? ?? ?? ?? 48 C7 44 24
constexpr uint32_t fn_1579040 = 0x1579040u; // size=250 AOB: 56 57 48 81 EC 48 02 00 00 80 B9 A5 75 00 00 13 0F 85 ?? ?? ?? ?? 0F B6 42 18 49 B8 00 00 00 00
constexpr uint32_t fn_157a250 = 0x157a250u; // size=212 AOB: 56 57 48 81 EC 48 02 00 00 48 B8 04 00 00 00 00 00 00 80 48 89 44 24 30 48 C7 44 24 28 EF 00 00
constexpr uint32_t fn_157a330 = 0x157a330u; // size=216 AOB: 56 57 48 81 EC 48 02 00 00 48 B8 05 00 00 00 00 00 00 80 48 89 44 24 30 88 54 24 38 48 C7 44 24
constexpr uint32_t fn_157a6a0 = 0x157a6a0u; // size=450 AOB: 56 57 48 81 EC 98 02 00 00 48 89 4C 24 28 48 8B 42 40 48 89 44 24 70 0F 10 02 0F 10 4A 10 0F 10
constexpr uint32_t fn_1f37090 = 0x1f37090u; // size=1279 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 04 00 00 48 89 CF 48 8B 32 4C 8B 6A 08 44 8B 42
constexpr uint32_t fn_1f37590 = 0x1f37590u; // size=488 AOB: 41 56 56 57 53 48 81 EC 68 02 00 00 48 89 CF 48 89 4C 24 28 48 8D 44 24 30 0F 10 02 0F 11 44 24
constexpr uint32_t fn_23beaa0 = 0x23beaa0u; // size=59319 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 98 78 09 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F BC 24 80
constexpr uint32_t fn_25411f0 = 0x25411f0u; // size=4145 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 58 5F 07 00 E8 ?? ?? ?? ?? 48 29 C4 48 89 CF 48 8D 0D 04
constexpr uint32_t fn_2567fe0 = 0x2567fe0u; // size=297 AOB: 41 57 41 56 41 54 56 57 53 48 83 EC 28 4C 8B 31 49 8B 46 10 48 B9 FF FF FF FF FF FF FF 7F 48 39
constexpr uint32_t fn_2568110 = 0x2568110u; // size=833 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 81 EC D0 02 00 00 4C 8B 21 49 83 7C 24 10 00 0F 85 D9 02 00
constexpr uint32_t fn_25c0540 = 0x25c0540u; // size=179 AOB: 56 57 53 48 83 EC 20 48 8B 19 48 83 7B 10 00 0F 85 ?? ?? ?? ?? 48 89 D6 48 C7 43 10 FF FF FF FF
constexpr uint32_t fn_2851a50 = 0x2851a50u; // size=1396 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 00 00 00 48 8B 11 48 8B 59 18 48 8B 41 20 4C 8B
constexpr uint32_t fn_2851fd0 = 0x2851fd0u; // size=1573 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 01 00 00 0F 29 B4 24 F0 00 00 00 48 89 CE 48 8B
constexpr uint32_t fn_2852600 = 0x2852600u; // size=1573 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 01 00 00 0F 29 B4 24 F0 00 00 00 48 89 CE 48 8B
constexpr uint32_t fn_28cb410 = 0x28cb410u; // size=291 AOB: 41 56 56 57 53 48 81 EC 48 02 00 00 48 8B 1A 48 8B 72 08 4C 8B 42 10 4C 8B B1 D0 48 01 00 48 8D
constexpr uint32_t fn_28cb540 = 0x28cb540u; // size=197 AOB: 56 57 48 81 EC 48 02 00 00 48 8B B9 D0 48 01 00 48 C7 44 24 28 75 00 00 00 48 83 7F 10 00 0F 85
constexpr uint32_t fn_2cc1130 = 0x2cc1130u; // size=1794 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 68 48 89 D6 48 C7 81 B8 00 00 00 FF FF FF FF C6 41
constexpr uint32_t fn_2cc3230 = 0x2cc3230u; // size=3566 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 00 00 00 48 8B 81 C8 3E 00 00 4C 8B B9 D0 3E 00
constexpr uint32_t fn_2cc4020 = 0x2cc4020u; // size=4024 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 02 00 00 4C 8B 3A 49 BE 00 00 00 00 00 00 00 80
constexpr uint32_t fn_2cd97e0 = 0x2cd97e0u; // size=2946 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 03 00 00 44 0F 29 84 24 20 03 00 00 0F 29 BC 24
constexpr uint32_t fn_2d44a20 = 0x2d44a20u; // size=1877 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 02 00 00 4C 8B A9 88 12 00 00 49 8B 45 10 49 BE
constexpr uint32_t fn_2d55a10 = 0x2d55a10u; // size=536 AOB: 41 56 56 57 53 48 81 EC A8 04 00 00 48 89 CE 48 8B B9 B0 38 00 00 B1 01 31 C0 F0 0F B0 4F 10 0F
constexpr uint32_t fn_2d55c30 = 0x2d55c30u; // size=316 AOB: 56 57 48 81 EC 48 02 00 00 48 8B 02 48 8B 72 08 48 83 7A 10 0C 75 1D 49 B8 66 69 72 73 74 5F 73
constexpr uint32_t fn_2d56400 = 0x2d56400u; // size=237 AOB: 56 57 48 81 EC 48 02 00 00 0F B6 42 18 49 B8 05 00 00 00 00 00 00 80 4C 89 44 24 30 0F 10 02 0F
constexpr uint32_t fn_2d564f0 = 0x2d564f0u; // size=575 AOB: 41 57 41 56 56 57 53 48 81 EC 70 02 00 00 48 89 D3 48 89 CE 48 8B 7A 28 48 85 FF 74 31 BA 01 00
constexpr uint32_t fn_2d57070 = 0x2d57070u; // size=1371 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 44 0F 7F 84 24 D0 02 00 00 66 0F 7F
constexpr uint32_t fn_2d575d0 = 0x2d575d0u; // size=238 AOB: 56 57 48 81 EC 48 02 00 00 48 B8 02 00 00 00 00 00 00 80 48 89 44 24 30 0F 10 02 0F 10 4A 10 0F
constexpr uint32_t fn_2d576c0 = 0x2d576c0u; // size=216 AOB: 56 57 48 81 EC 48 02 00 00 48 89 CE 48 8D 4C 24 30 41 B8 90 00 00 00 E8 ?? ?? ?? ?? 48 C7 44 24
constexpr uint32_t fn_2d5a9c0 = 0x2d5a9c0u; // size=949 AOB: 41 57 41 56 41 54 56 57 55 53 48 81 EC 60 02 00 00 48 89 CF 4C 8B 32 4C 8B 7A 08 4C 8B 62 10 8B
constexpr uint32_t fn_2d5ad80 = 0x2d5ad80u; // size=479 AOB: 41 57 41 56 56 57 53 48 81 EC 40 02 00 00 48 89 CF 48 8B B1 C0 3E 00 00 B1 01 31 C0 F0 0F B0 4E
constexpr uint32_t fn_2d5af60 = 0x2d5af60u; // size=593 AOB: 41 56 56 57 53 48 81 EC 88 02 00 00 48 89 4C 24 28 48 8B 42 30 48 89 44 24 60 0F 10 02 0F 10 4A
constexpr uint32_t fn_2d5b1c0 = 0x2d5b1c0u; // size=325 AOB: 56 57 53 48 81 EC 40 02 00 00 80 B9 A5 75 00 00 10 0F 85 ?? ?? ?? ?? 48 8B B1 C0 3E 00 00 B2 01
constexpr uint32_t fn_2d5b310 = 0x2d5b310u; // size=327 AOB: 56 57 53 48 81 EC 40 02 00 00 80 B9 A5 75 00 00 10 0F 85 ?? ?? ?? ?? 48 8B B1 C0 3E 00 00 B2 01
constexpr uint32_t fn_2d5b540 = 0x2d5b540u; // size=217 AOB: 56 57 48 81 EC 48 02 00 00 48 B8 00 00 00 00 00 00 00 80 48 89 44 24 30 C6 44 24 38 0B 48 C7 44
constexpr uint32_t fn_2e18990 = 0x2e18990u; // size=711 AOB: 41 57 41 56 41 54 56 57 53 48 81 EC 88 04 00 00 48 89 54 24 28 48 83 79 10 00 0F 85 ?? ?? ?? ??
constexpr uint32_t fn_2e19180 = 0x2e19180u; // size=17245 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 08 5B 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F 8C 24 F0
constexpr uint32_t fn_2e284e0 = 0x2e284e0u; // size=6523 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 05 00 00 4C 89 CE 48 89 D7 48 89 CB 4C 89 84 24
constexpr uint32_t fn_2e40f70 = 0x2e40f70u; // size=4366 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 0C 00 00 0F 29 B4 24 F0 0B 00 00 48 8B 42 28 80
constexpr uint32_t fn_2e46ec0 = 0x2e46ec0u; // size=804 AOB: 56 57 53 48 81 EC E0 09 00 00 48 8B B1 E8 ?? ?? ?? ?? FF 06 0F 84 ?? ?? ?? ?? 48 89 D7 48 89 CB
constexpr uint32_t fn_2e4ac00 = 0x2e4ac00u; // size=1107 AOB: 41 56 56 57 53 48 81 EC 78 02 00 00 48 89 D6 49 8B 00 48 BA 00 00 00 00 00 00 00 80 48 31 C2 48
constexpr uint32_t fn_2e4b060 = 0x2e4b060u; // size=735 AOB: 41 57 41 56 41 54 56 57 53 48 81 EC 88 04 00 00 48 89 CE 45 31 C9 E8 ?? ?? ?? ?? 48 85 C0 0F 84
constexpr uint32_t fn_2e4c730 = 0x2e4c730u; // size=588 AOB: 41 57 41 56 56 57 53 48 81 EC 70 04 00 00 48 89 CE 48 89 54 24 28 48 8B 41 10 48 B9 FF FF FF FF
constexpr uint32_t fn_2e521a0 = 0x2e521a0u; // size=1237 AOB: 56 57 53 48 81 EC A0 07 00 00 49 83 78 10 00 0F 84 ?? ?? ?? ?? 48 8B B1 E8 ?? ?? ?? ?? FF 06 0F
constexpr uint32_t fn_2e542e0 = 0x2e542e0u; // size=2855 AOB: 41 57 41 56 41 54 56 57 53 48 81 EC A8 08 00 00 41 0F B6 00 4C 8D 0D ?? ?? ?? ?? 49 63 04 81 4C
constexpr uint32_t fn_2e55bd0 = 0x2e55bd0u; // size=3670 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 68 10 00 00 E8 ?? ?? ?? ?? 48 29 C4 4C 8B AC 24 D0 10 00
constexpr uint32_t fn_2e600a0 = 0x2e600a0u; // size=3250 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 07 00 00 66 0F 7F B4 24 80 07 00 00 4C 89 C3 49
constexpr uint32_t fn_2e6b2e0 = 0x2e6b2e0u; // size=480 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 48 44 89 CB 4D 89 C7 48 89 D7 49 89 CE 4C 8B AC 24
constexpr uint32_t fn_2e76b20 = 0x2e76b20u; // size=344 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 04 00 00 48 89 D6 48 89 CF E8 ?? ?? ?? ?? 48 8B
constexpr uint32_t fn_2e77950 = 0x2e77950u; // size=1456 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 0C 00 00 49 89 CE 48 8B B9 E8 ?? ?? ?? ?? 8B 47
constexpr uint32_t fn_2e789b0 = 0x2e789b0u; // size=1702 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 08 10 00 00 E8 ?? ?? ?? ?? 48 29 C4 4D 89 CC 44 89 C5 48
constexpr uint32_t fn_2e7ae00 = 0x2e7ae00u; // size=1732 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 E8 ?? ?? ?? ?? FA 0F 49 01 48 29 C4 4D 89 C7 48 89 D7 48
constexpr uint32_t fn_2e88af0 = 0x2e88af0u; // size=11768 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 05 00 00 44 0F 29 84 24 90 05 00 00 0F 29 BC 24
constexpr uint32_t fn_2e8f8d0 = 0x2e8f8d0u; // size=2547 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 04 00 00 44 88 4C 24 47 48 89 54 24 48 4C 8B 21
constexpr uint32_t fn_2e91120 = 0x2e91120u; // size=801 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 04 00 00 48 83 79 10 00 0F 85 ?? ?? ?? ?? 89 D3
constexpr uint32_t fn_2e99480 = 0x2e99480u; // size=4489 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 A8 1B 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 0F 7F B4 24 90 1B
constexpr uint32_t fn_2e9a610 = 0x2e9a610u; // size=3843 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 B8 13 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 A0 13 00
constexpr uint32_t fn_2e9b520 = 0x2e9b520u; // size=1355 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 04 00 00 48 89 CB 48 8B A9 E8 ?? ?? ?? ?? 8B 45
constexpr uint32_t fn_2e9bf40 = 0x2e9bf40u; // size=1476 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 07 00 00 48 8B B1 E8 ?? ?? ?? ?? FF 06 0F 84 55
constexpr uint32_t fn_2ea1f90 = 0x2ea1f90u; // size=622 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 04 00 00 48 89 CB 48 8B 81 20 57 00 00 48 89 44
constexpr uint32_t fn_2ea2200 = 0x2ea2200u; // size=309 AOB: 56 57 48 81 EC 48 02 00 00 48 89 CE 48 8B 0A 48 83 E9 ?? ?? ?? ?? 00 00 48 0F 43 C1 48 8D 88 70
constexpr uint32_t fn_2eb4900 = 0x2eb4900u; // size=872 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 78 4C 89 CB 44 89 C5 49 89 D6 48 89 CF 48 8B B4 24
constexpr uint32_t fn_2eb6c90 = 0x2eb6c90u; // size=10015 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 05 00 00 4C 8B A9 E8 ?? ?? ?? ?? 83 7D 10 00 0F
constexpr uint32_t fn_2ebfb20 = 0x2ebfb20u; // size=2042 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 0B 00 00 48 8B 42 28 48 8B 80 D0 48 01 00 49 BD
constexpr uint32_t fn_2ec36e0 = 0x2ec36e0u; // size=5704 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 B8 61 05 00 E8 ?? ?? ?? ?? 48 29 C4 66 0F 7F B4 24 A0 61
constexpr uint32_t fn_2ed94c0 = 0x2ed94c0u; // size=230 AOB: 41 57 41 56 56 57 53 48 83 EC 50 4C 89 CE 44 89 C3 49 89 D6 48 89 CF 4C 8B BC 24 A0 00 00 00 48
constexpr uint32_t fn_2f42930 = 0x2f42930u; // size=345 AOB: 56 57 53 48 81 EC 40 02 00 00 48 8B B9 E8 ?? ?? ?? ?? 83 7F 10 00 0F 85 ?? ?? ?? ?? 48 C7 47 10
constexpr uint32_t fn_2f46980 = 0x2f46980u; // size=442 AOB: 41 57 41 56 56 57 53 48 81 EC 60 04 00 00 4C 8B B1 E8 ?? ?? ?? ?? 83 7E 10 00 0F 85 ?? ?? ?? ??
constexpr uint32_t fn_2f489e0 = 0x2f489e0u; // size=19180 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 0C 00 00 44 0F 29 84 24 60 0C 00 00 0F 29 BC 24
constexpr uint32_t fn_2f8d1b0 = 0x2f8d1b0u; // size=30197 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 E8 ?? ?? ?? ?? 4A EC 37 01 48 29 C4 66 44 0F 7F 84 24 D0
constexpr uint32_t fn_2f947b0 = 0x2f947b0u; // size=3632 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 08 22 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 F0 21 00
constexpr uint32_t fn_2fbde40 = 0x2fbde40u; // size=1097 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 00 00 00 48 89 CE 48 8B 81 F8 47 01 00 48 8B 89
constexpr uint32_t fn_34c19c0 = 0x34c19c0u; // size=3630 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 07 00 00 0F 29 BC 24 F0 06 00 00 0F 29 B4 24 E0
constexpr uint32_t fn_3572060 = 0x3572060u; // size=2484 AOB: 41 57 41 56 41 54 56 57 55 53 48 81 EC A0 02 00 00 44 0F 29 84 24 90 02 00 00 0F 29 BC 24 80 02
constexpr uint32_t fn_35ed250 = 0x35ed250u; // size=472 AOB: 41 57 41 56 56 57 55 53 48 81 EC 58 02 00 00 48 89 CF 48 8B 1A 4C 8B 72 08 4C 8B 7A 10 0F B6 6A
constexpr uint32_t fn_35ed840 = 0x35ed840u; // size=384 AOB: 56 57 53 48 81 EC 40 02 00 00 48 8B B1 20 3D 00 00 B2 01 31 C0 F0 0F B0 56 10 0F 85 ?? ?? ?? ??
constexpr uint32_t fn_35ed9c0 = 0x35ed9c0u; // size=565 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 81 EC 40 02 00 00 49 89 D7 48 89 CF 4C 8B 6A 18 48 8B 5A 20

} // namespace stalzoner_sdk::sr_client_features_ui_effects
