#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\hideout_edit\data.rs
namespace stalzoner_sdk::sr_client_screens_hideout_edit_data {

struct ScreensHideoutEditData {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x2]; // +0x2
    uint64_t f_4; // +0x4
    uint8_t pad_02[0x4]; // +0xc
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint32_t f_48; // +0x48
    uint64_t f_4c; // +0x4c
    uint8_t pad_03[0x8]; // +0x54
    uint32_t f_5c; // +0x5c
    uint32_t f_60; // +0x60
    uint8_t pad_04[0x1c]; // +0x64
    uint64_t f_80; // +0x80
    uint8_t pad_05[0x150]; // +0x88
    uint64_t f_1d8; // +0x1d8
    uint64_t f_1e0; // +0x1e0
    uint8_t pad_06[0x8]; // +0x1e8
    uint64_t f_1f0; // +0x1f0
    uint64_t f_1f8; // +0x1f8
    uint8_t pad_07[0x48]; // +0x200
    uint64_t f_248; // +0x248
    uint64_t f_250; // +0x250
    uint64_t f_258; // +0x258
    uint64_t f_260; // +0x260
    uint8_t pad_08[0x18]; // +0x268
    uint64_t f_280; // +0x280
    uint64_t f_288; // +0x288
    uint8_t pad_09[0x68]; // +0x290
    uint64_t f_2f8; // +0x2f8
    uint8_t pad_10[0x130]; // +0x300
    uint64_t f_430; // +0x430
    uint64_t f_438; // +0x438
    uint64_t f_440; // +0x440
    uint8_t pad_11[0x8]; // +0x448
    uint64_t f_450; // +0x450
    uint64_t f_458; // +0x458
    uint8_t pad_12[0x8]; // +0x460
    uint64_t f_468; // +0x468
    uint64_t f_470; // +0x470
    uint8_t pad_13[0x40]; // +0x478
    uint64_t f_4b8; // +0x4b8
    uint64_t f_4c0; // +0x4c0
    uint8_t pad_14[0x28]; // +0x4c8
    uint32_t f_4f0; // +0x4f0
    uint8_t pad_15[0x24]; // +0x4f4
    uint64_t f_518; // +0x518
    uint64_t f_520; // +0x520
    uint8_t pad_16[0x20]; // +0x528
    uint64_t f_548; // +0x548
    uint64_t f_550; // +0x550
    uint8_t pad_17[0x28]; // +0x558
    uint64_t f_580; // +0x580
    uint8_t pad_18[0x1820]; // +0x588
    uint64_t f_1da8; // +0x1da8
    uint8_t pad_19[0xb18]; // +0x1db0
    uint64_t f_28c8; // +0x28c8
    uint64_t f_28d0; // +0x28d0
    uint8_t pad_20[0x350]; // +0x28d8
    uint64_t f_2c28; // +0x2c28
    uint64_t f_2c30; // +0x2c30
    uint8_t pad_21[0x118]; // +0x2c38
    uint64_t f_2d50; // +0x2d50
    uint64_t f_2d58; // +0x2d58
    uint8_t pad_22[0x50]; // +0x2d60
    uint64_t f_2db0; // +0x2db0
    uint8_t pad_23[0x428]; // +0x2db8
    uint64_t f_31e0; // +0x31e0
};

// Functions
constexpr uint32_t fn_20a7a00 = 0x20a7a00u; // size=1605 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 00 00 00 66 44 0F 7F 84 24 80 00 00 00 66 0F 7F
constexpr uint32_t fn_20a9150 = 0x20a9150u; // size=13918 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 05 00 00 66 44 0F 7F 84 24 30 05 00 00 66 0F 7F
constexpr uint32_t fn_20ac7b0 = 0x20ac7b0u; // size=1997 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 06 00 00 0F 29 B4 24 E0 06 00 00 48 89 CE 83 BC
constexpr uint32_t fn_2102b90 = 0x2102b90u; // size=1535 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 00 00 00 48 89 CF 41 83 F9 01 0F 85 ?? ?? ?? ??

} // namespace stalzoner_sdk::sr_client_screens_hideout_edit_data
