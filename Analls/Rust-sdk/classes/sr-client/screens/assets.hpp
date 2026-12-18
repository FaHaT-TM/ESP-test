#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\assets.rs
namespace stalzoner_sdk::sr_client_screens_assets {

struct ScreensAssets {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
};

// Vtables
constexpr uint32_t VTABLE_0 = 0x46d10d0u; // size=32 align=8 drop=0x288a0 methods=1

// Functions
constexpr uint32_t fn_9bcde0 = 0x9bcde0u; // size=1008 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 01 00 00 0F 29 BC 24 30 01 00 00 0F 29 B4 24 20
constexpr uint32_t fn_9bd1d0 = 0x9bd1d0u; // size=179 AOB: 56 57 55 53 48 83 EC 68 0F 29 74 24 50 48 BB FF FF FF FF FF FF FF 7F 48 8B 3A 48 39 5F 10 73 77
constexpr uint32_t fn_9bd290 = 0x9bd290u; // size=194 AOB: 56 57 55 53 48 83 EC 68 0F 29 74 24 50 48 BB FF FF FF FF FF FF FF 7F 48 8B 3A 48 39 5F 10 0F 83
constexpr uint32_t fn_a4af70 = 0xa4af70u; // size=6030 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 29 B4 24 D0 01 00 00 4C 89 C6 48 89
constexpr uint32_t fn_b6a390 = 0xb6a390u; // size=793 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 78 66 44 0F 7F 44 24 60 66 0F 7F 7C 24 50 66 0F 7F
constexpr uint32_t fn_b6a6b0 = 0xb6a6b0u; // size=1687 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 44 0F 7F 8C 24 D0 00 00 00 66 44 0F
constexpr uint32_t fn_b6ad50 = 0xb6ad50u; // size=2554 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 01 00 00 4C 89 CE 4D 89 C7 49 89 D6 48 89 CF 8B
constexpr uint32_t fn_b6b750 = 0xb6b750u; // size=1464 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 03 00 00 66 44 0F 7F 8C 24 60 03 00 00 66 44 0F
constexpr uint32_t fn_b6bd10 = 0xb6bd10u; // size=804 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 00 00 00 66 44 0F 7F 44 24 70 66 0F 7F 7C 24 60
constexpr uint32_t fn_b6c040 = 0xb6c040u; // size=2664 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 01 00 00 66 44 0F 7F 84 24 30 01 00 00 66 0F 7F
constexpr uint32_t fn_b6cab0 = 0xb6cab0u; // size=690 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 78 66 44 0F 7F 44 24 60 66 0F 7F 7C 24 50 66 0F 7F
constexpr uint32_t fn_b6cd70 = 0xb6cd70u; // size=2452 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 01 00 00 66 44 0F 7F 8C 24 B0 01 00 00 66 44 0F
constexpr uint32_t fn_b6d710 = 0xb6d710u; // size=688 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 00 00 00 66 44 0F 7F 4C 24 70 66 44 0F 7F 44 24
constexpr uint32_t fn_b6e5c0 = 0xb6e5c0u; // size=308 AOB: 56 57 53 48 81 EC 80 00 00 00 48 83 B9 D8 04 00 00 00 0F 85 ?? ?? ?? ?? 48 C7 81 D8 04 00 00 FF
constexpr uint32_t fn_b6e8d0 = 0xb6e8d0u; // size=6911 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 05 00 00 44 0F 29 AC 24 80 05 00 00 44 0F 29 A4
constexpr uint32_t fn_b703d0 = 0xb703d0u; // size=2113 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 28 06 00 00 66 44 0F 7F 8C 24 10 06 00 00 66 44 0F
constexpr uint32_t fn_bd9110 = 0xbd9110u; // size=2048 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 04 00 00 44 0F 29 84 24 50 04 00 00 0F 29 BC 24
constexpr uint32_t fn_bd9e90 = 0xbd9e90u; // size=592 AOB: 56 57 53 48 81 EC D0 00 00 00 48 89 D7 48 89 CE B9 0C 00 00 00 BA 01 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_cd5630 = 0xcd5630u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 4A 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_cd5c60 = 0xcd5c60u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 49 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_180e620 = 0x180e620u; // size=12468 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 28 26 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 BC 24 10 26 00
constexpr uint32_t fn_18c55c0 = 0x18c55c0u; // size=806 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 02 00 00 0F 29 B4 24 60 02 00 00 48 89 D6 44 89
constexpr uint32_t fn_1a2f650 = 0x1a2f650u; // size=3606 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 0F 29 BC 24 30 07 00 00 66 0F 7F B4 24
constexpr uint32_t fn_1d62ec0 = 0x1d62ec0u; // size=28312 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 68 38 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 BC 24 50 38 00
constexpr uint32_t fn_1da9d60 = 0x1da9d60u; // size=159019 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 F8 49 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 AC 24 E0 49
constexpr uint32_t fn_1e02ae0 = 0x1e02ae0u; // size=16438 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 C8 18 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 84 24 B0 18
constexpr uint32_t fn_1e092a0 = 0x1e092a0u; // size=9038 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 D8 11 00 00 E8 ?? ?? ?? ?? 48 29 C4 48 8B B2 E0 01 00 00
constexpr uint32_t fn_1ee3b60 = 0x1ee3b60u; // size=504 AOB: 41 56 56 57 55 53 48 83 EC 60 0F 29 74 24 50 41 80 78 14 01 75 35 48 BE FF FF FF FF FF FF FF 7F
constexpr uint32_t fn_21a9bd0 = 0x21a9bd0u; // size=7081 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 88 25 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 9C 24 70 25
constexpr uint32_t fn_21ad770 = 0x21ad770u; // size=76111 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 78 7C 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 A4 24 60 7C
constexpr uint32_t fn_21fadf0 = 0x21fadf0u; // size=165 AOB: 56 57 55 53 48 83 EC 38 0F 29 74 24 20 48 89 CE 41 81 78 10 00 00 50 70 75 57 48 BB FF FF FF FF
constexpr uint32_t fn_3556490 = 0x3556490u; // size=335 AOB: 41 56 56 57 55 53 48 83 EC 60 0F 29 74 24 50 41 80 78 14 01 0F 85 ?? ?? ?? ?? 48 BF FF FF FF FF
constexpr uint32_t fn_3559980 = 0x3559980u; // size=335 AOB: 41 56 56 57 55 53 48 83 EC 60 0F 29 74 24 50 41 80 78 14 01 0F 85 ?? ?? ?? ?? 48 BF FF FF FF FF
constexpr uint32_t fn_3591290 = 0x3591290u; // size=493 AOB: 41 56 56 57 55 53 48 83 EC 60 0F 29 74 24 50 41 80 78 14 01 0F 85 ?? ?? ?? ?? 48 BE FF FF FF FF
constexpr uint32_t fn_3593970 = 0x3593970u; // size=18310 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 C8 45 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F 84 24 B0

} // namespace stalzoner_sdk::sr_client_screens_assets
