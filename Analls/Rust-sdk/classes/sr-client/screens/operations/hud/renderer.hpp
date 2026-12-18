#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\operations\hud\renderer.rs
namespace stalzoner_sdk::sr_client_screens_operations_hud_renderer {

struct ScreensOperationsHudRenderer {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint8_t pad_01[0x68]; // +0x20
    uint64_t f_88; // +0x88
    uint64_t f_90; // +0x90
    uint8_t pad_02[0x1c0]; // +0x98
    uint64_t f_258; // +0x258
    uint8_t pad_03[0x8]; // +0x260
    uint64_t f_268; // +0x268
    uint8_t pad_04[0x578]; // +0x270
    uint64_t f_7e8; // +0x7e8
    uint8_t pad_05[0xc]; // +0x7f0
    uint64_t f_7fc; // +0x7fc
    uint8_t pad_06[0x24]; // +0x804
    vec128 f_828; // +0x828
    uint8_t pad_07[0x8]; // +0x838
    vec128 f_840; // +0x840
    uint8_t pad_08[0x48]; // +0x850
    uint64_t f_898; // +0x898
    uint64_t f_8a0; // +0x8a0
    uint32_t f_8a8; // +0x8a8
    uint8_t pad_09[0x14]; // +0x8ac
    uint64_t f_8c0; // +0x8c0
    uint8_t pad_10[0x2fe8]; // +0x8c8
    uint64_t f_38b0; // +0x38b0
};

// Functions
constexpr uint32_t fn_17486b0 = 0x17486b0u; // size=1975 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 D8 13 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 BC 24 C0 13 00

} // namespace stalzoner_sdk::sr_client_screens_operations_hud_renderer
