#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\auction.rs
namespace stalzoner_sdk::sr_client_screens_auction {

struct ScreensAuction {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x6]; // +0x2
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    uint8_t pad_02[0x10]; // +0x50
    vec128 f_60; // +0x60
    vec128 f_70; // +0x70
    vec128 f_80; // +0x80
    vec128 f_90; // +0x90
    uint8_t pad_03[0x30]; // +0xa0
    uint64_t f_d0; // +0xd0
    uint8_t pad_04[0x118]; // +0xd8
    double f_1f0; // +0x1f0
    uint8_t pad_05[0x40]; // +0x1f8
    uint64_t f_238; // +0x238
    uint32_t f_240; // +0x240
    uint8_t pad_06[0x2ac]; // +0x244
    uint64_t f_4f0; // +0x4f0
    uint8_t pad_07[0x28]; // +0x4f8
    vec128 f_520; // +0x520
    uint8_t pad_08[0x8]; // +0x530
    vec128 f_538; // +0x538
    uint8_t pad_09[0x8]; // +0x548
    vec128 f_550; // +0x550
    uint8_t pad_10[0x8]; // +0x560
    vec128 f_568; // +0x568
    uint8_t pad_11[0x8]; // +0x578
    vec128 f_580; // +0x580
    uint8_t pad_12[0x8]; // +0x590
    vec128 f_598; // +0x598
    uint8_t pad_13[0x10]; // +0x5a8
    uint64_t f_5b8; // +0x5b8
    uint64_t f_5c0; // +0x5c0
    uint8_t pad_14[0x8]; // +0x5c8
    uint8_t f_5d0; // +0x5d0
    uint8_t pad_15[0x37]; // +0x5d1
    vec128 f_608; // +0x608
    uint8_t pad_16[0x8]; // +0x618
    vec128 f_620; // +0x620
    uint8_t pad_17[0x58]; // +0x630
    vec128 f_688; // +0x688
    uint8_t pad_18[0x1c]; // +0x698
    vec128 f_6b4; // +0x6b4
    uint8_t pad_19[0xd48]; // +0x6c4
    uint64_t f_140c; // +0x140c
    uint32_t f_1414; // +0x1414
    uint8_t pad_20[0x16]; // +0x1418
    uint8_t f_142e; // +0x142e
};

// Functions
constexpr uint32_t fn_2e83e50 = 0x2e83e50u; // size=18967 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 B8 2A 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 A0 2A 00

} // namespace stalzoner_sdk::sr_client_screens_auction
