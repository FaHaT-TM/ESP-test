#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\shop.rs
namespace stalzoner_sdk::sr_client_screens_shop {

struct ScreensShop {
    uint8_t pad_00[0x4]; // +0x0
    uint32_t f_4; // +0x4
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
};

// Vtables
constexpr uint32_t VTABLE_0 = 0x46db8d0u; // size=24 align=8 drop=0x288a0 methods=2

// Functions
constexpr uint32_t fn_87ff20 = 0x87ff20u; // size=1109 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 00 00 00 49 89 CC 48 8B 42 08 48 8B 4A 10 48 39
constexpr uint32_t fn_8cc210 = 0x8cc210u; // size=779 AOB: 41 57 41 56 41 54 56 57 55 53 48 83 EC 70 48 89 CE 4C 8B 3A 48 8B 4A 08 49 39 CF 0F 84 7A 01 00
constexpr uint32_t fn_a5db00 = 0xa5db00u; // size=34850 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 D8 68 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F BC 24 C0
constexpr uint32_t fn_a66330 = 0xa66330u; // size=8802 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 98 25 00 00 E8 ?? ?? ?? ?? 48 29 C4 49 89 CF 80 BA C9 00
constexpr uint32_t fn_c14200 = 0xc14200u; // size=3594 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 08 18 00 00 E8 ?? ?? ?? ?? 48 29 C4 48 89 CF 4C 8B 62 30
constexpr uint32_t fn_26246f0 = 0x26246f0u; // size=9666 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 B8 1E 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 A0 1E 00
constexpr uint32_t fn_2626cc0 = 0x2626cc0u; // size=88114 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 E8 ?? ?? ?? ?? 3A 51 CE 01 48 29 C4 44 0F 29 AC 24 D0 64
constexpr uint32_t fn_2648330 = 0x2648330u; // size=2063 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 0F 00 00 0F 29 BC 24 70 0F 00 00 0F 29 B4 24 60
constexpr uint32_t fn_2648b40 = 0x2648b40u; // size=812 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 00 00 00 4D 89 CC 49 89 D5 48 8B 92 80 5D 00 00
constexpr uint32_t fn_26af0b0 = 0x26af0b0u; // size=1284 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 08 00 00 48 89 CE 4D 8B 70 30 49 8B 46 10 48 B9
constexpr uint32_t fn_26b0000 = 0x26b0000u; // size=28133 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 E8 ?? ?? ?? ?? FA BD C5 01 48 29 C4 66 44 0F 7F 84 24 D0
constexpr uint32_t fn_279dc20 = 0x279dc20u; // size=1423 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 06 00 00 4C 89 CE 4C 89 C7 48 89 D3 49 89 CE 83
constexpr uint32_t fn_279ecb0 = 0x279ecb0u; // size=12087 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 18 1B 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 BC 24 00 1B
constexpr uint32_t fn_2b8c030 = 0x2b8c030u; // size=34917 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 A8 51 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 A4 24 90 51
constexpr uint32_t fn_2b97280 = 0x2b97280u; // size=1682 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 0D 00 00 48 83 BA D0 02 00 00 00 0F 85 47 06 00
constexpr uint32_t fn_2b9f2b0 = 0x2b9f2b0u; // size=25525 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 48 50 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 BC 24 30 50
constexpr uint32_t fn_2ba5810 = 0x2ba5810u; // size=5381 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 58 1A 00 00 E8 ?? ?? ?? ?? 48 29 C4 80 BA E8 ?? ?? ?? ??
constexpr uint32_t fn_2bf1440 = 0x2bf1440u; // size=3884 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 0F 00 00 49 89 CD 48 8B 82 C8 02 00 00 48 3B 82
constexpr uint32_t fn_2bf2370 = 0x2bf2370u; // size=4921 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 58 14 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F 8C 24 40
constexpr uint32_t fn_2bf36b0 = 0x2bf36b0u; // size=52295 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 18 51 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F AC 24 00
constexpr uint32_t fn_2c00300 = 0x2c00300u; // size=5905 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 08 12 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F 8C 24 F0
constexpr uint32_t fn_2c88890 = 0x2c88890u; // size=5887 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 88 17 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 9C 24 70 17
constexpr uint32_t fn_3154f50 = 0x3154f50u; // size=10114 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 B8 27 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 A0 27 00
constexpr uint32_t fn_31959e0 = 0x31959e0u; // size=9225 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 88 1C 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 BC 24 70 1C
constexpr uint32_t fn_33bc7c0 = 0x33bc7c0u; // size=684 AOB: 56 57 48 83 EC 28 48 8B 81 C0 61 00 00 49 B9 00 00 00 00 00 00 00 80 49 31 C1 48 85 C0 41 B8 05
constexpr uint32_t fn_33bd1e0 = 0x33bd1e0u; // size=662 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 02 00 00 4C 89 CF 48 89 54 24 28 48 89 CE 49 8B
constexpr uint32_t fn_33bde10 = 0x33bde10u; // size=3674 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 28 01 00 00 44 89 CB 4D 89 C6 49 89 D7 48 89 CE 31
constexpr uint32_t fn_33bee40 = 0x33bee40u; // size=7765 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 C8 C4 00 00 E8 ?? ?? ?? ?? 48 29 C4 4D 89 C7 48 89 54 24
constexpr uint32_t fn_33cef30 = 0x33cef30u; // size=17329 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 58 35 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F A4 24 40
constexpr uint32_t fn_33d32f0 = 0x33d32f0u; // size=4548 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 05 00 00 4C 89 C6 48 89 CF 4C 8B 32 49 83 FE 05
constexpr uint32_t fn_341d980 = 0x341d980u; // size=828 AOB: 56 57 53 48 83 EC 70 0F B6 C2 05 36 FF FF FF 83 F8 04 0F 87 ?? ?? ?? ?? 48 8D 15 ?? ?? ?? ?? 48
constexpr uint32_t fn_341dcc0 = 0x341dcc0u; // size=53 AOB: 48 83 EC 28 48 8B 41 50 48 85 C0 74 15 48 83 78 10 00 75 13 C6 80 13 23 00 00 01 48 FF 80 00 23
constexpr uint32_t fn_35868d0 = 0x35868d0u; // size=8968 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 48 1A 00 00 E8 ?? ?? ?? ?? 48 29 C4 4D 89 C6 48 89 D7 49

} // namespace stalzoner_sdk::sr_client_screens_shop
