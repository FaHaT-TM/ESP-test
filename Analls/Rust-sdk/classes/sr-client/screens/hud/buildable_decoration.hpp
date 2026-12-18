#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\hud\buildable_decoration.rs
namespace stalzoner_sdk::sr_client_screens_hud_buildable_decoration {

struct ScreensHudBuildableDecoration {
    uint8_t pad_00[0x10]; // +0x0
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x8]; // +0x18
    uint64_t f_20; // +0x20
    uint8_t pad_02[0x1a0]; // +0x28
    uint64_t f_1c8; // +0x1c8
    uint64_t f_1d0; // +0x1d0
    uint8_t pad_03[0x1b0]; // +0x1d8
    uint64_t f_388; // +0x388
    uint64_t f_390; // +0x390
    uint64_t f_398; // +0x398
    uint8_t pad_04[0x8]; // +0x3a0
    uint64_t f_3a8; // +0x3a8
    uint64_t f_3b0; // +0x3b0
    uint64_t f_3b8; // +0x3b8
    uint32_t f_3c0; // +0x3c0
    float f_3c4; // +0x3c4
    float f_3c8; // +0x3c8
    uint32_t f_3cc; // +0x3cc
    uint8_t pad_05[0x130]; // +0x3d0
    uint32_t f_500; // +0x500
    uint32_t f_504; // +0x504
    uint8_t pad_06[0xc]; // +0x508
    uint32_t f_514; // +0x514
    uint32_t f_518; // +0x518
    uint8_t pad_07[0x1c]; // +0x51c
    uint64_t f_538; // +0x538
    uint8_t pad_08[0x2870]; // +0x540
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_25d9f70 = 0x25d9f70u; // size=1622 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 05 00 00 0F 29 B4 24 B0 05 00 00 48 8B BC 24 30

} // namespace stalzoner_sdk::sr_client_screens_hud_buildable_decoration
