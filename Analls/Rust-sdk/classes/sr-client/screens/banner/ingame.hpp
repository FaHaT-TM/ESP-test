#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\banner\ingame.rs
namespace stalzoner_sdk::sr_client_screens_banner_ingame {

struct ScreensBannerIngame {
    uint8_t pad_00[0x10]; // +0x0
    uint32_t f_10; // +0x10
    uint8_t pad_01[0x4]; // +0x14
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint32_t f_30; // +0x30
    vec128 f_34; // +0x34
    float f_44; // +0x44
    vec128 f_48; // +0x48
    uint8_t pad_02[0x68]; // +0x58
    vec128 f_c0; // +0xc0
    uint8_t pad_03[0x68]; // +0xd0
    uint64_t f_138; // +0x138
    uint8_t pad_04[0x5d0]; // +0x140
    uint32_t f_710; // +0x710
    uint8_t pad_05[0x269c]; // +0x714
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_1eda350 = 0x1eda350u; // size=4643 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 28 10 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 AC 24 10 10

} // namespace stalzoner_sdk::sr_client_screens_banner_ingame
