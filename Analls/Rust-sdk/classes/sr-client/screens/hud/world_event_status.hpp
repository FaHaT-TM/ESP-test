#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\hud\world_event_status.rs
namespace stalzoner_sdk::sr_client_screens_hud_world_event_status {

struct ScreensHudWorldEventStatus {
    uint8_t pad_00[0x3]; // +0x0
    uint64_t f_3; // +0x3
    uint8_t pad_01[0x4]; // +0xb
    uint8_t f_f; // +0xf
    uint32_t f_10; // +0x10
    uint8_t pad_02[0x4]; // +0x14
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    uint32_t f_30; // +0x30
    uint8_t pad_03[0x54]; // +0x34
    uint64_t f_88; // +0x88
    uint64_t f_90; // +0x90
    uint8_t pad_04[0x40]; // +0x98
    uint32_t f_d8; // +0xd8
    uint32_t f_dc; // +0xdc
    uint32_t f_e0; // +0xe0
    vec128 f_e4; // +0xe4
    uint64_t f_f4; // +0xf4
    uint8_t pad_05[0x4]; // +0xfc
    uint64_t f_100; // +0x100
    uint8_t pad_06[0x60]; // +0x108
    uint64_t f_168; // +0x168
    uint64_t f_170; // +0x170
    uint32_t f_178; // +0x178
    uint8_t pad_07[0x4]; // +0x17c
    uint64_t f_180; // +0x180
    vec128 f_188; // +0x188
    uint32_t f_198; // +0x198
    uint8_t f_19c; // +0x19c
    uint8_t pad_08[0x3]; // +0x19d
    uint64_t f_1a0; // +0x1a0
    vec128 f_1a8; // +0x1a8
    vec128 f_1b8; // +0x1b8
    vec128 f_1c8; // +0x1c8
    vec128 f_1d8; // +0x1d8
    uint8_t f_1e8; // +0x1e8
    uint8_t pad_09[0x7]; // +0x1e9
    uint64_t f_1f0; // +0x1f0
    vec128 f_1f8; // +0x1f8
    vec128 f_208; // +0x208
    vec128 f_218; // +0x218
    vec128 f_228; // +0x228
    uint8_t f_238; // +0x238
    uint8_t pad_10[0x7]; // +0x239
    uint32_t f_240; // +0x240
    uint32_t f_244; // +0x244
    uint32_t f_248; // +0x248
    float f_24c; // +0x24c
    uint64_t f_250; // +0x250
    uint8_t f_258; // +0x258
    uint32_t f_259; // +0x259
    uint8_t pad_11[0x7]; // +0x25d
    uint8_t f_264; // +0x264
    uint32_t f_265; // +0x265
    uint8_t pad_12[0x7]; // +0x269
    uint8_t f_270; // +0x270
    uint32_t f_271; // +0x271
    uint8_t pad_13[0x3]; // +0x275
    uint64_t f_278; // +0x278
    uint64_t f_280; // +0x280
    uint64_t f_288; // +0x288
    uint8_t pad_14[0x8]; // +0x290
    uint64_t f_298; // +0x298
    uint64_t f_2a0; // +0x2a0
    vec128 f_2a8; // +0x2a8
    uint64_t f_2b8; // +0x2b8
    uint32_t f_2c0; // +0x2c0
    uint32_t f_2c4; // +0x2c4
    uint64_t f_2c8; // +0x2c8
    uint64_t f_2d0; // +0x2d0
    uint64_t f_2d8; // +0x2d8
    uint64_t f_2e0; // +0x2e0
    uint64_t f_2e8; // +0x2e8
    uint32_t f_2f0; // +0x2f0
    uint8_t f_2f4; // +0x2f4
    uint8_t pad_15[0x3]; // +0x2f5
    uint64_t f_2f8; // +0x2f8
    uint32_t f_300; // +0x300
    uint8_t pad_16[0x1c]; // +0x304
    uint64_t f_320; // +0x320
    uint64_t f_328; // +0x328
    uint8_t pad_17[0x1e4]; // +0x330
    uint32_t f_514; // +0x514
    uint8_t pad_18[0x178]; // +0x518
    uint64_t f_690; // +0x690
    uint64_t f_698; // +0x698
    uint8_t pad_19[0x8]; // +0x6a0
    uint64_t f_6a8; // +0x6a8
    uint64_t f_6b0; // +0x6b0
    uint8_t pad_20[0x100]; // +0x6b8
    uint64_t f_7b8; // +0x7b8
    uint8_t pad_21[0xc]; // +0x7c0
    uint64_t f_7cc; // +0x7cc
    uint8_t pad_22[0x1c]; // +0x7d4
    uint64_t f_7f0; // +0x7f0
};

// Functions
constexpr uint32_t fn_25d87a0 = 0x25d87a0u; // size=6083 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 09 00 00 0F 29 B4 24 90 09 00 00 4C 89 CB 4D 89
constexpr uint32_t fn_28074d0 = 0x28074d0u; // size=1453 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 01 00 00 44 0F 29 84 24 80 01 00 00 0F 29 BC 24

} // namespace stalzoner_sdk::sr_client_screens_hud_world_event_status
