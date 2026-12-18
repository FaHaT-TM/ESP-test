#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\devtools\session\player\demo.rs
namespace stalzoner_sdk::sr_client_devtools_session_player_demo {

struct DevtoolsSessionPlayerDemo {
    uint8_t pad_00[0x2]; // +0x0
    uint32_t f_2; // +0x2
    uint8_t pad_01[0x1]; // +0x6
    uint64_t f_7; // +0x7
    uint8_t pad_02[0x1]; // +0xf
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint8_t pad_03[0x8]; // +0x20
    uint64_t f_28; // +0x28
    vec128 f_30; // +0x30
    uint8_t pad_04[0x130]; // +0x40
    uint64_t f_170; // +0x170
    uint8_t pad_05[0x10]; // +0x178
    uint64_t f_188; // +0x188
    uint8_t pad_06[0x10]; // +0x190
    uint64_t f_1a0; // +0x1a0
    uint64_t f_1a8; // +0x1a8
    uint8_t pad_07[0x70]; // +0x1b0
    uint64_t f_220; // +0x220
    uint64_t f_228; // +0x228
    uint8_t pad_08[0x8]; // +0x230
    uint64_t f_238; // +0x238
    uint64_t f_240; // +0x240
    uint8_t pad_09[0x10]; // +0x248
    uint64_t f_258; // +0x258
    uint64_t f_260; // +0x260
    uint64_t f_268; // +0x268
    uint32_t f_270; // +0x270
    uint8_t pad_10[0x14]; // +0x274
    uint64_t f_288; // +0x288
    uint8_t pad_11[0xb8]; // +0x290
    uint64_t f_348; // +0x348
    uint8_t pad_12[0x50]; // +0x350
    uint64_t f_3a0; // +0x3a0
    uint64_t f_3a8; // +0x3a8
    uint8_t pad_13[0x80]; // +0x3b0
    uint64_t f_430; // +0x430
    uint8_t pad_14[0x10]; // +0x438
    uint64_t f_448; // +0x448
    uint64_t f_450; // +0x450
    uint8_t pad_15[0x30]; // +0x458
    uint64_t f_488; // +0x488
    uint64_t f_490; // +0x490
    uint8_t pad_16[0x20]; // +0x498
    uint64_t f_4b8; // +0x4b8
    uint64_t f_4c0; // +0x4c0
    uint64_t f_4c8; // +0x4c8
    uint64_t f_4d0; // +0x4d0
    uint64_t f_4d8; // +0x4d8
    uint8_t pad_17[0x8]; // +0x4e0
    uint64_t f_4e8; // +0x4e8
    uint32_t f_4f0; // +0x4f0
    uint8_t pad_18[0x4]; // +0x4f4
    uint64_t f_4f8; // +0x4f8
    uint64_t f_500; // +0x500
    uint64_t f_508; // +0x508
    uint64_t f_510; // +0x510
    uint64_t f_518; // +0x518
    uint64_t f_520; // +0x520
    uint8_t pad_19[0x8]; // +0x528
    uint64_t f_530; // +0x530
    uint64_t f_538; // +0x538
    uint8_t pad_20[0x50]; // +0x540
    uint64_t f_590; // +0x590
    uint64_t f_598; // +0x598
    uint8_t pad_21[0x1f8]; // +0x5a0
    uint64_t f_798; // +0x798
    uint64_t f_7a0; // +0x7a0
    uint64_t f_7a8; // +0x7a8
    uint8_t f_7b0; // +0x7b0
    uint8_t pad_22[0x137]; // +0x7b1
    vec128 f_8e8; // +0x8e8
    uint64_t f_8f8; // +0x8f8
    uint8_t pad_23[0x8]; // +0x900
    uint64_t f_908; // +0x908
    uint32_t f_910; // +0x910
    uint8_t pad_24[0x34]; // +0x914
    uint64_t f_948; // +0x948
    uint64_t f_950; // +0x950
    uint8_t pad_25[0x8]; // +0x958
    uint64_t f_960; // +0x960
    uint8_t pad_26[0x188]; // +0x968
    uint64_t f_af0; // +0xaf0
    uint64_t f_af8; // +0xaf8
    uint8_t pad_27[0x8]; // +0xb00
    uint64_t f_b08; // +0xb08
    uint64_t f_b10; // +0xb10
};

// Functions
constexpr uint32_t fn_1497af0 = 0x1497af0u; // size=9854 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 0A 00 00 66 0F 7F BC 24 50 0A 00 00 66 0F 29 B4
constexpr uint32_t fn_149a690 = 0x149a690u; // size=7305 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 01 00 00 48 89 D7 48 89 CE 4C 89 84 24 98 01 00
constexpr uint32_t fn_14c0190 = 0x14c0190u; // size=1634 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 54 24 30 44 88 44 24 34 48 8B 81 F8

} // namespace stalzoner_sdk::sr_client_devtools_session_player_demo
