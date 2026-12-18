#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\frontline.rs
namespace stalzoner_sdk::sr_client_screens_frontline {

struct ScreensFrontline {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
};

// Vtables
constexpr uint32_t VTABLE_0 = 0x4795548u; // size=24 align=8 drop=0x288a0 methods=2

// Functions
constexpr uint32_t fn_8c4c30 = 0x8c4c30u; // size=811 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 68 48 89 D7 48 89 4C 24 40 4C 8B 62 10 4D 85 E4 74
constexpr uint32_t fn_15db9b0 = 0x15db9b0u; // size=3391 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 0B 00 00 44 89 CB 4D 89 C6 48 89 D7 48 89 CE 48
constexpr uint32_t fn_15dc6f0 = 0x15dc6f0u; // size=3399 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 0B 00 00 44 89 CB 44 89 C5 48 89 D7 48 89 CE 48
constexpr uint32_t fn_15e47d0 = 0x15e47d0u; // size=24929 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 28 23 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 0F 7F B4 24 10 23
constexpr uint32_t fn_15f1900 = 0x15f1900u; // size=1134 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 0D 00 00 44 0F 29 9C 24 60 0D 00 00 44 0F 29 94
constexpr uint32_t fn_15f1f00 = 0x15f1f00u; // size=242 AOB: 41 57 41 56 41 54 56 57 53 48 83 EC 28 48 89 CF 48 8B 42 10 48 B9 FF FF FF FF FF FF FF 7F 48 39
constexpr uint32_t fn_15f2000 = 0x15f2000u; // size=14185 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 78 16 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F 9C 24 60
constexpr uint32_t fn_15f5770 = 0x15f5770u; // size=95571 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 68 66 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F BC 24 50
constexpr uint32_t fn_160ccd0 = 0x160ccd0u; // size=120 AOB: 56 48 81 EC 40 02 00 00 48 83 79 10 00 75 5B 48 89 CE 48 C7 41 10 FF FF FF FF 48 83 C1 20 48 8B
constexpr uint32_t fn_160cfa0 = 0x160cfa0u; // size=3098 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 89 CB 4C 89 C7 49 89 D6 49 89 CC 48
constexpr uint32_t fn_160dbc0 = 0x160dbc0u; // size=435 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 78 66 44 0F 7F 44 24 60 66 0F 7F 7C 24 50 66 0F 7F
constexpr uint32_t fn_160dd80 = 0x160dd80u; // size=4300 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 02 00 00 0F 29 B4 24 80 02 00 00 48 89 CE 0F B6
constexpr uint32_t fn_160f090 = 0x160f090u; // size=579 AOB: 56 57 53 48 81 EC F0 00 00 00 48 89 D7 48 89 CE 48 8D 4C 24 40 4C 89 C2 E8 ?? ?? ?? ?? 48 8B 44
constexpr uint32_t fn_1666af0 = 0x1666af0u; // size=3231 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 0D 00 00 49 89 D7 48 89 CD 48 8D B4 24 F0 05 00
constexpr uint32_t fn_1668200 = 0x1668200u; // size=1642 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 08 00 00 4C 89 CF 4C 89 C3 49 89 D6 48 89 CE 4C
constexpr uint32_t fn_1668870 = 0x1668870u; // size=374 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 83 EC 60 48 89 D7 48 89 CE 41 0F B6 C0 48 8D 0D ?? ?? ?? ??
constexpr uint32_t fn_16689f0 = 0x16689f0u; // size=54638 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 58 51 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F BC 24 40
constexpr uint32_t fn_16762d0 = 0x16762d0u; // size=21985 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 78 55 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F A4 24 60
constexpr uint32_t fn_167b8c0 = 0x167b8c0u; // size=32524 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 38 3B 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F A4 24 20
constexpr uint32_t fn_16838e0 = 0x16838e0u; // size=2242 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 08 00 00 4C 89 CB 4D 89 C6 48 89 D7 48 89 CE C6
constexpr uint32_t fn_1684330 = 0x1684330u; // size=44226 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 68 6C 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F 8C 24 50
constexpr uint32_t fn_168f000 = 0x168f000u; // size=3776 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 88 11 00 00 E8 ?? ?? ?? ?? 48 29 C4 49 89 D7 48 89 4C 24
constexpr uint32_t fn_1690730 = 0x1690730u; // size=9474 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 78 21 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 84 24 60 21
constexpr uint32_t fn_1693220 = 0x1693220u; // size=194 AOB: 56 57 48 81 EC 58 02 00 00 48 89 CE 48 8B 81 C0 03 00 00 48 8B 89 C8 03 00 00 48 8D 0C 49 48 8D
constexpr uint32_t fn_1693530 = 0x1693530u; // size=47725 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 C8 6A 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 BC 24 B0 6A
constexpr uint32_t fn_169efa0 = 0x169efa0u; // size=1899 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 0D 00 00 49 89 D7 49 89 CE 48 8D 9C 24 E0 05 00
constexpr uint32_t fn_169f710 = 0x169f710u; // size=8970 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 48 17 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 30 17 00
constexpr uint32_t fn_16a21a0 = 0x16a21a0u; // size=16968 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 D8 25 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F 84 24 C0
constexpr uint32_t fn_1823090 = 0x1823090u; // size=280 AOB: 56 57 53 48 81 EC 40 02 00 00 48 89 CE 48 BB 01 00 00 00 00 00 00 80 48 8B B9 10 04 00 00 48 8B
constexpr uint32_t fn_1885b70 = 0x1885b70u; // size=16816 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 B8 27 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F 84 24 A0
constexpr uint32_t fn_1889d20 = 0x1889d20u; // size=2698 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 00 00 00 66 44 0F 7F 84 24 B0 00 00 00 66 0F 7F
constexpr uint32_t fn_188c5a0 = 0x188c5a0u; // size=2352 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 02 00 00 48 89 D7 48 89 CE 8B 82 28 03 00 00 39

} // namespace stalzoner_sdk::sr_client_screens_frontline
