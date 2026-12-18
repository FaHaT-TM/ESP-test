#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\trade\mod.rs
namespace stalzoner_sdk::sr_client_screens_trade_mod {

struct ScreensTradeMod {
    uint8_t pad_00[0x2]; // +0x0
    uint8_t f_2; // +0x2
    uint8_t pad_01[0x5]; // +0x3
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint8_t pad_02[0x1f0]; // +0x30
    uint64_t f_220; // +0x220
    uint8_t pad_03[0x8]; // +0x228
    uint64_t f_230; // +0x230
    uint8_t pad_04[0x18]; // +0x238
    uint8_t f_250; // +0x250
    uint8_t f_251; // +0x251
    uint8_t pad_05[0x1]; // +0x252
    uint8_t f_253; // +0x253
    uint8_t pad_06[0x5]; // +0x254
    uint8_t f_259; // +0x259
    uint8_t f_25a; // +0x25a
    uint8_t f_25b; // +0x25b
    uint8_t f_25c; // +0x25c
    uint8_t f_25d; // +0x25d
    uint8_t pad_07[0x4be]; // +0x25e
    uint32_t f_71c; // +0x71c
    uint8_t pad_08[0xb30]; // +0x720
    uint64_t f_1250; // +0x1250
    uint64_t f_1258; // +0x1258
    uint8_t pad_09[0x90]; // +0x1260
    uint64_t f_12f0; // +0x12f0
    uint64_t f_12f8; // +0x12f8
    uint64_t f_1300; // +0x1300
    uint8_t pad_10[0x22c8]; // +0x1308
    uint64_t f_35d0; // +0x35d0
};

// Functions
constexpr uint32_t fn_1770750 = 0x1770750u; // size=144 AOB: 56 57 53 48 83 EC 30 48 89 CF 48 8B 81 E8 ?? ?? ?? ?? B9 FF FF FF FF FF FF FF 7F 48 39 48 10 73
constexpr uint32_t fn_189f220 = 0x189f220u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 57 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_189f2d0 = 0x189f2d0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 59 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_2e701a0 = 0x2e701a0u; // size=2949 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 01 00 00 0F 29 B4 24 20 01 00 00 48 8B 6A 28 48
constexpr uint32_t fn_2e70d30 = 0x2e70d30u; // size=1059 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 01 00 00 48 89 CF 48 89 54 24 40 48 8B 42 28 48

} // namespace stalzoner_sdk::sr_client_screens_trade_mod
