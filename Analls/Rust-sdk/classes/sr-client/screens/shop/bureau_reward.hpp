#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\shop\bureau_reward.rs
namespace stalzoner_sdk::sr_client_screens_shop_bureau_reward {

struct ScreensShopBureauReward {
    uint8_t pad_00[0x4]; // +0x0
    uint32_t f_4; // +0x4
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    vec128 f_50; // +0x50
    vec128 f_60; // +0x60
    vec128 f_70; // +0x70
    uint8_t pad_01[0x8]; // +0x80
    uint32_t f_88; // +0x88
    uint8_t pad_02[0x3c]; // +0x8c
    vec128 f_c8; // +0xc8
    vec128 f_d8; // +0xd8
    uint32_t f_e8; // +0xe8
    uint8_t pad_03[0xc4]; // +0xec
    uint64_t f_1b0; // +0x1b0
    uint64_t f_1b8; // +0x1b8
    uint8_t pad_04[0x88]; // +0x1c0
    uint64_t f_248; // +0x248
    uint8_t pad_05[0x30]; // +0x250
    uint64_t f_280; // +0x280
    uint8_t pad_06[0x98]; // +0x288
    uint32_t f_320; // +0x320
    uint32_t f_324; // +0x324
    uint8_t pad_07[0x8]; // +0x328
    double f_330; // +0x330
    double f_338; // +0x338
    uint64_t f_340; // +0x340
    uint8_t pad_08[0x8]; // +0x348
    uint64_t f_350; // +0x350
    uint64_t f_358; // +0x358
    uint32_t f_360; // +0x360
    uint64_t f_364; // +0x364
    uint32_t f_36c; // +0x36c
    uint8_t pad_09[0x108]; // +0x370
    uint64_t f_478; // +0x478
    uint64_t f_480; // +0x480
    uint8_t pad_10[0x28]; // +0x488
    uint64_t f_4b0; // +0x4b0
    uint8_t pad_11[0x1f58]; // +0x4b8
    uint64_t f_2410; // +0x2410
};

// Functions
constexpr uint32_t fn_1b76ef0 = 0x1b76ef0u; // size=1124 AOB: 41 57 41 56 56 57 55 53 48 81 EC A8 00 00 00 0F 29 B4 24 90 00 00 00 4C 89 CE 4C 89 C3 66 0F 28
constexpr uint32_t fn_1b779b0 = 0x1b779b0u; // size=85 AOB: 56 48 83 EC 20 48 89 91 50 03 00 00 48 89 91 40 03 00 00 48 8B B1 B0 04 00 00 48 8B 46 10 48 B9
constexpr uint32_t fn_30cc360 = 0x30cc360u; // size=1574 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 00 00 00 48 89 54 24 30 48 8B 42 10 49 BF FF FF
constexpr uint32_t fn_31f4b70 = 0x31f4b70u; // size=21851 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 F8 1F 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 BC 24 E0 1F 00
constexpr uint32_t fn_31fa0d0 = 0x31fa0d0u; // size=195 AOB: 41 56 56 57 53 48 83 EC 28 81 FA 00 00 78 6F 75 66 48 B8 FF FF FF FF FF FF FF 7F 48 8B 19 48 8B
constexpr uint32_t fn_31fa1a0 = 0x31fa1a0u; // size=626 AOB: 56 57 53 48 83 EC 20 44 8B 4A 18 4D 39 48 20 0F 86 ?? ?? ?? ?? 49 8B 40 18 4D 69 C9 F0 01 00 00
constexpr uint32_t fn_31fa420 = 0x31fa420u; // size=397 AOB: 41 57 41 56 56 57 53 48 83 EC 20 48 8B 19 48 8B 43 10 48 B9 FF FF FF FF FF FF FF 7F 48 39 C8 0F

} // namespace stalzoner_sdk::sr_client_screens_shop_bureau_reward
