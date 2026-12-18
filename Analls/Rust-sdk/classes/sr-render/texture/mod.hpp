#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\texture\mod.rs
namespace stalzoner_sdk::sr_render_texture_mod {

struct TextureMod {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
};

// Vtables
constexpr uint32_t VTABLE_0 = 0x4b2d9f8u; // size=32 align=8 drop=0x288a0 methods=1

// Functions
constexpr uint32_t fn_a48f70 = 0xa48f70u; // size=787 AOB: 56 57 53 48 81 EC A0 00 00 00 48 8B B1 7C 02 00 00 F6 81 78 02 00 00 01 C7 81 78 02 00 00 00 00
constexpr uint32_t fn_a68c10 = 0xa68c10u; // size=1115 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 00 00 00 48 89 CE 4C 8B 71 18 4C 8B 61 20 66 41
constexpr uint32_t fn_e3cad0 = 0xe3cad0u; // size=1637 AOB: 41 57 41 56 41 54 56 57 53 48 81 EC D8 00 00 00 48 89 D7 48 89 CE 48 8D 9C 24 A0 00 00 00 48 8B
constexpr uint32_t fn_10ca120 = 0x10ca120u; // size=709 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 00 00 00 48 89 D3 48 89 CE 48 83 79 18 00 74 41
constexpr uint32_t fn_11064b0 = 0x11064b0u; // size=867 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 00 00 00 48 89 D7 48 89 CE 83 79 28 FF 74 09 48
constexpr uint32_t fn_14d1fc0 = 0x14d1fc0u; // size=1204 AOB: 41 56 56 57 53 48 81 EC 98 00 00 00 4D 89 C6 48 89 D3 48 89 CE E8 ?? ?? ?? ?? 48 8D BE B0 76 00
constexpr uint32_t fn_15f0f20 = 0x15f0f20u; // size=471 AOB: 48 81 EC D8 00 00 00 48 8B 81 A8 00 00 00 48 C7 81 A8 00 00 00 00 00 00 00 48 85 C0 0F 84 AD 01
constexpr uint32_t fn_1c74ba0 = 0x1c74ba0u; // size=1748 AOB: 41 57 41 56 41 54 56 57 53 48 81 EC 98 00 00 00 48 89 D6 8B 01 44 8B 61 04 44 8B 79 08 44 8B 71
constexpr uint32_t fn_1ce6720 = 0x1ce6720u; // size=754 AOB: 56 57 53 48 81 EC A0 00 00 00 48 8B B1 AC 00 00 00 F6 81 A8 00 00 00 01 C7 81 A8 00 00 00 00 00
constexpr uint32_t fn_1d47a10 = 0x1d47a10u; // size=380 AOB: 56 57 48 81 EC 98 00 00 00 48 89 D6 48 89 CF 48 81 C1 B8 03 00 00 E8 ?? ?? ?? ?? 8B 87 50 04 00
constexpr uint32_t fn_1d4b100 = 0x1d4b100u; // size=1438 AOB: 41 57 41 56 56 57 53 48 81 EC A0 00 00 00 8B 01 44 8B 71 04 8B 59 08 8B 71 0C 48 8B 7A 68 48 39
constexpr uint32_t fn_1dd2b50 = 0x1dd2b50u; // size=1633 AOB: 56 57 48 81 EC 98 00 00 00 48 89 CE 8B 81 14 01 00 00 80 B9 10 01 00 00 00 C7 81 10 01 00 00 00
constexpr uint32_t fn_20b8fc0 = 0x20b8fc0u; // size=1464 AOB: 56 57 53 48 81 EC 00 06 00 00 48 8B 01 48 C7 01 02 00 00 00 48 83 F8 02 0F 84 ?? ?? ?? ?? 48 89
constexpr uint32_t fn_20cc8e0 = 0x20cc8e0u; // size=2496 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 00 00 00 48 89 D5 48 89 CE 48 8B 99 D8 01 00 00
constexpr uint32_t fn_23cdff0 = 0x23cdff0u; // size=927 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 00 00 00 48 89 CE 48 8B 81 C8 00 00 00 48 8B 89
constexpr uint32_t fn_23df760 = 0x23df760u; // size=2034 AOB: 41 57 41 56 41 54 56 57 53 48 81 EC 98 00 00 00 4D 89 C6 48 89 D6 48 89 CB 48 8D BA 50 78 00 00
constexpr uint32_t fn_23e3fc0 = 0x23e3fc0u; // size=3774 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 78 33 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 BC 24 60 33 00
constexpr uint32_t fn_23e4e80 = 0x23e4e80u; // size=4599 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 A8 C2 01 00 E8 ?? ?? ?? ?? 48 29 C4 4D 89 CD 4D 89 C6 49
constexpr uint32_t fn_23e7dd0 = 0x23e7dd0u; // size=1139 AOB: 41 57 41 56 41 54 56 57 55 53 B8 E0 4C 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 D0 4C 00 00 4D
constexpr uint32_t fn_2411770 = 0x2411770u; // size=1926 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 28 B5 00 00 E8 ?? ?? ?? ?? 48 29 C4 4D 89 CE 4C 89 C3 48
constexpr uint32_t fn_2419130 = 0x2419130u; // size=2157 AOB: 41 57 41 56 41 54 56 57 55 53 B8 90 7C 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 80 7C 00 00 4D
constexpr uint32_t fn_24b3020 = 0x24b3020u; // size=1099 AOB: 41 57 41 56 56 57 55 53 48 81 EC 98 00 00 00 4D 89 C6 48 89 D3 48 89 CE 4D 8D B8 08 08 00 00 49
constexpr uint32_t fn_25dc7f0 = 0x25dc7f0u; // size=829 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 00 00 00 48 89 CE 48 8B 01 4C 8B 79 08 48 89 44
constexpr uint32_t fn_26afca0 = 0x26afca0u; // size=861 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 00 00 00 48 89 CE 48 8B 81 10 5C 00 00 4C 8B B9
constexpr uint32_t fn_26ba5c0 = 0x26ba5c0u; // size=6968 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 C8 C1 00 00 E8 ?? ?? ?? ?? 48 29 C4 4C 89 8C 24 90 00 00
constexpr uint32_t fn_2970d50 = 0x2970d50u; // size=1201 AOB: 41 56 56 57 53 48 81 EC E8 ?? ?? ?? ?? 8B 81 D0 00 00 00 48 C7 81 D0 00 00 00 00 00 00 00 48 85
constexpr uint32_t fn_2b1b780 = 0x2b1b780u; // size=860 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 0F 7F B4 24 D0 00 00 00 48 89 54 24
constexpr uint32_t fn_2e505f0 = 0x2e505f0u; // size=2159 AOB: 41 56 56 57 53 B8 98 A0 00 00 E8 ?? ?? ?? ?? 48 29 C4 48 89 D7 48 89 CE 4C 8B B1 78 C0 07 00 48
constexpr uint32_t fn_30dfc30 = 0x30dfc30u; // size=711 AOB: 56 57 53 B8 C0 A0 00 00 E8 ?? ?? ?? ?? 48 29 C4 48 89 D7 48 89 CE 48 8B 01 48 8B 49 08 66 0F 76
constexpr uint32_t fn_342b780 = 0x342b780u; // size=1714 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 01 00 00 48 89 CE 48 8B 41 50 48 8B 49 58 48 89
constexpr uint32_t fn_342f1e0 = 0x342f1e0u; // size=1209 AOB: 41 57 41 56 41 54 56 57 53 48 81 EC 98 00 00 00 8B 81 AC 00 00 00 8B 99 B0 00 00 00 8B B1 B4 00
constexpr uint32_t fn_39f5d60 = 0x39f5d60u; // size=1436 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 01 00 00 48 89 CE 4C 8B 61 20 48 8B 41 28 4C 8B
constexpr uint32_t fn_39f7eb0 = 0x39f7eb0u; // size=1263 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 01 00 00 48 89 CE 4C 8B 61 30 48 8B 41 38 4C 8B
constexpr uint32_t fn_3a39480 = 0x3a39480u; // size=1219 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 89 4C 24 28 48 8B 49 18 48 85 C9 0F
constexpr uint32_t fn_3a454b0 = 0x3a454b0u; // size=1380 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 01 00 00 48 89 CE 4C 8B B9 B0 00 00 00 48 8B 81
constexpr uint32_t fn_3a8c670 = 0x3a8c670u; // size=2193 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 81 EC A0 00 00 00 80 B9 04 1E 00 00 00 C6 81 04 1E 00 00 01
constexpr uint32_t fn_3a8cf10 = 0x3a8cf10u; // size=663 AOB: 41 56 56 57 53 48 81 EC A8 00 00 00 41 83 F8 03 B8 03 00 00 00 41 0F 42 C0 89 44 24 24 3B 81 00
constexpr uint32_t fn_3b062e0 = 0x3b062e0u; // size=2004 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 02 00 00 0F 29 BC 24 20 02 00 00 0F 29 B4 24 10
constexpr uint32_t fn_3b1d0a0 = 0x3b1d0a0u; // size=1360 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 00 00 00 4C 8B B1 28 02 00 00 48 8B 81 30 02 00
constexpr uint32_t fn_3b1d5f0 = 0x3b1d5f0u; // size=2069 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 89 CE 41 8B 49 30 83 C1 EB 83 F9 14
constexpr uint32_t fn_3b1ed70 = 0x3b1ed70u; // size=806 AOB: 41 57 41 56 41 54 56 57 55 53 48 83 EC 50 0F 29 7C 24 40 0F 29 74 24 30 48 89 CE 0F 10 B9 18 01
constexpr uint32_t fn_3b1f4a0 = 0x3b1f4a0u; // size=494 AOB: 41 56 56 57 53 48 81 EC 28 01 00 00 48 89 D7 48 8B 51 68 48 39 D7 0F 83 ?? ?? ?? ?? 48 89 CE 48
constexpr uint32_t fn_3b1f690 = 0x3b1f690u; // size=284 AOB: 41 56 56 57 55 53 48 81 EC F0 00 00 00 89 D7 48 89 CE 89 D1 48 8B 56 68 48 39 CA 0F 86 ED 00 00
constexpr uint32_t fn_3b1f850 = 0x3b1f850u; // size=696 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 78 44 89 C3 4C 8B B9 78 02 00 00 8B A9 80 02 00 00
constexpr uint32_t fn_3b1fb10 = 0x3b1fb10u; // size=967 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 01 00 00 66 0F 7F BC 24 60 01 00 00 0F 29 B4 24
constexpr uint32_t fn_3b20060 = 0x3b20060u; // size=603 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 01 00 00 4C 89 CE 4C 89 C3 49 89 D6 48 89 CF 48
constexpr uint32_t fn_3b202c0 = 0x3b202c0u; // size=759 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 00 00 00 48 8B 41 68 48 39 C2 0F 83 ?? ?? ?? ??
constexpr uint32_t fn_3b20c60 = 0x3b20c60u; // size=839 AOB: 41 57 41 56 41 54 56 57 53 48 83 EC 28 48 89 D6 48 8B 51 68 48 39 D6 0F 83 ?? ?? ?? ?? 48 89 CF
constexpr uint32_t fn_3b20fb0 = 0x3b20fb0u; // size=240 AOB: 41 57 41 56 56 57 53 48 83 EC 20 3A 91 D6 03 00 00 0F 84 ?? ?? ?? ?? 48 89 CE 88 91 D6 03 00 00
constexpr uint32_t fn_3b210a0 = 0x3b210a0u; // size=825 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 00 00 00 66 44 0F 7F 84 24 80 00 00 00 66 0F 7F
constexpr uint32_t fn_3b215a0 = 0x3b215a0u; // size=858 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 00 00 00 66 44 0F 7F 84 24 B0 00 00 00 66 0F 7F
constexpr uint32_t fn_3b22f90 = 0x3b22f90u; // size=4881 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 06 00 00 48 89 CE 48 8B 05 ?? ?? ?? ?? 48 83 F8
constexpr uint32_t fn_3b42cc0 = 0x3b42cc0u; // size=479 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 58 44 89 CD 89 D3 41 89 D6 44 89 44 24 30 45 0F AF
constexpr uint32_t fn_3b51fc0 = 0x3b51fc0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 37 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_3b902f0 = 0x3b902f0u; // size=6162 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 06 00 00 66 44 0F 7F 84 24 A0 06 00 00 66 0F 7F
constexpr uint32_t fn_3ba0fb0 = 0x3ba0fb0u; // size=16535 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 F8 11 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 BC 24 E0 11
constexpr uint32_t fn_3ba5050 = 0x3ba5050u; // size=791 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 00 00 00 48 89 CE 48 8B 81 C0 05 00 00 48 85 C0
constexpr uint32_t fn_3ba5370 = 0x3ba5370u; // size=999 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 00 00 00 48 89 D6 48 69 A9 E8 ?? ?? ?? ?? 04 00

} // namespace stalzoner_sdk::sr_render_texture_mod
