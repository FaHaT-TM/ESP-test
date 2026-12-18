#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\rudolf\hud.rs
namespace stalzoner_sdk::sr_client_screens_rudolf_hud {

struct ScreensRudolfHud {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    vec128 f_30; // +0x30
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    vec128 f_50; // +0x50
    uint64_t f_60; // +0x60
    uint32_t f_68; // +0x68
    uint32_t f_6c; // +0x6c
    uint64_t f_70; // +0x70
    uint64_t f_78; // +0x78
    uint8_t pad_01[0x8]; // +0x80
    uint64_t f_88; // +0x88
    uint8_t pad_02[0x8]; // +0x90
    uint32_t f_98; // +0x98
    uint32_t f_9c; // +0x9c
    float f_a0; // +0xa0
    float f_a4; // +0xa4
    uint8_t f_a8; // +0xa8
    uint8_t pad_03[0x11f]; // +0xa9
    uint64_t f_1c8; // +0x1c8
    uint64_t f_1d0; // +0x1d0
    uint8_t pad_04[0x98]; // +0x1d8
    uint64_t f_270; // +0x270
    uint8_t pad_05[0x28]; // +0x278
    uint64_t f_2a0; // +0x2a0
    uint8_t pad_06[0x18]; // +0x2a8
    uint32_t f_2c0; // +0x2c0
    uint8_t pad_07[0x184]; // +0x2c4
    uint64_t f_448; // +0x448
    uint8_t pad_08[0xc8]; // +0x450
    uint64_t f_518; // +0x518
    uint8_t pad_09[0x10]; // +0x520
    uint64_t f_530; // +0x530
    uint64_t f_538; // +0x538
    uint8_t pad_10[0x8]; // +0x540
    uint64_t f_548; // +0x548
    uint64_t f_550; // +0x550
    uint8_t pad_11[0x10]; // +0x558
    uint64_t f_568; // +0x568
    uint8_t pad_12[0xc]; // +0x570
    uint64_t f_57c; // +0x57c
    uint8_t pad_13[0x1c]; // +0x584
    uint64_t f_5a0; // +0x5a0
    uint8_t pad_14[0x2808]; // +0x5a8
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_b74330 = 0xb74330u; // size=3959 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 28 06 00 00 4D 89 CE 4C 89 C5 49 89 D7 48 89 CF 41
constexpr uint32_t fn_c7a280 = 0xc7a280u; // size=4164 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 18 21 00 00 E8 ?? ?? ?? ?? 48 29 C4 48 89 CE 41 8B 40 10
constexpr uint32_t fn_cd5d10 = 0xcd5d10u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 40 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_screens_rudolf_hud
