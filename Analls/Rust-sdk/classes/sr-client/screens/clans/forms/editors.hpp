#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\clans\forms\editors.rs
namespace stalzoner_sdk::sr_client_screens_clans_forms_editors {

struct ScreensClansFormsEditors {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint8_t pad_01[0x28]; // +0x30
    uint64_t f_58; // +0x58
    uint64_t f_60; // +0x60
    uint8_t pad_02[0x8]; // +0x68
    uint64_t f_70; // +0x70
    uint64_t f_78; // +0x78
    uint8_t pad_03[0x4]; // +0x80
    vec128 f_84; // +0x84
    vec128 f_94; // +0x94
    uint8_t pad_04[0x4]; // +0xa4
    vec128 f_a8; // +0xa8
    uint8_t pad_05[0x78]; // +0xb8
    uint32_t f_130; // +0x130
    uint8_t pad_06[0x34]; // +0x134
    uint32_t f_168; // +0x168
};

// Functions
constexpr uint32_t fn_1f30fb0 = 0x1f30fb0u; // size=373 AOB: 41 57 41 56 56 57 55 53 48 83 EC 38 48 89 D6 48 89 CF 48 8D 4C 24 2C 41 B8 03 00 00 00 E8 9E F8
constexpr uint32_t fn_1f31130 = 0x1f31130u; // size=3019 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 F8 10 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 B4 24 E0 10
constexpr uint32_t fn_1f31d00 = 0x1f31d00u; // size=623 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 81 EC A0 00 00 00 80 3A 01 0F 85 ?? ?? ?? ?? 8B 42 18 49 8B

} // namespace stalzoner_sdk::sr_client_screens_clans_forms_editors
