#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-gui\src\widgets\text_area.rs
namespace stalzoner_sdk::sr_gui_widgets_text_area {

struct WidgetsTextArea {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x6]; // +0x2
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint8_t pad_02[0x4]; // +0x40
    float f_44; // +0x44
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint64_t f_60; // +0x60
    uint32_t f_68; // +0x68
    uint32_t f_6c; // +0x6c
    uint32_t f_70; // +0x70
    uint8_t pad_03[0x8]; // +0x74
    uint32_t f_7c; // +0x7c
    uint8_t pad_04[0x8]; // +0x80
    vec128 f_88; // +0x88
    vec128 f_98; // +0x98
    uint8_t pad_05[0x80]; // +0xa8
    uint32_t f_128; // +0x128
    uint8_t pad_06[0x4]; // +0x12c
    uint64_t f_130; // +0x130
    uint8_t pad_07[0x3c]; // +0x138
    uint32_t f_174; // +0x174
    uint8_t pad_08[0x8]; // +0x178
    uint64_t f_180; // +0x180
    uint32_t f_188; // +0x188
    uint8_t pad_09[0x5c]; // +0x18c
    uint32_t f_1e8; // +0x1e8
    uint8_t pad_10[0x24]; // +0x1ec
    uint64_t f_210; // +0x210
    uint64_t f_218; // +0x218
};

// Functions
constexpr uint32_t fn_36b6b80 = 0x36b6b80u; // size=381 AOB: 56 48 83 EC 40 4C 8B 51 20 89 D0 49 39 C2 0F 86 ?? ?? ?? ?? 4C 8B 51 18 48 69 C0 F0 01 00 00 41
constexpr uint32_t fn_36b6d00 = 0x36b6d00u; // size=2417 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 00 00 00 48 89 C8 4C 8B 71 20 89 D1 49 39 CE 0F
constexpr uint32_t fn_36b7680 = 0x36b7680u; // size=1248 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 68 41 89 D0 48 89 C8 48 8B 51 20 44 89 C1 48 89 54
constexpr uint32_t fn_36b7b60 = 0x36b7b60u; // size=482 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 28 48 8B 41 20 89 D6 48 39 F0 0F 86 ?? ?? ?? ?? 48
constexpr uint32_t fn_36b7d50 = 0x36b7d50u; // size=480 AOB: 41 57 41 56 56 57 55 53 48 83 EC 38 83 BC 24 98 00 00 00 00 0F 85 ?? ?? ?? ?? 44 89 CF 89 D6 48
constexpr uint32_t fn_36b7f30 = 0x36b7f30u; // size=12870 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 03 00 00 44 0F 29 BC 24 70 03 00 00 44 0F 29 B4
constexpr uint32_t fn_36bb590 = 0x36bb590u; // size=5503 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 01 00 00 0F 29 B4 24 E0 01 00 00 4C 89 8C 24 28
constexpr uint32_t fn_36bcbb0 = 0x36bcbb0u; // size=719 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 00 00 00 48 89 CE 4C 8B 71 20 89 D1 49 39 CE 0F
constexpr uint32_t fn_36bce80 = 0x36bce80u; // size=81 AOB: 48 83 EC 28 44 89 C0 48 39 C2 76 34 48 69 C0 F0 01 00 00 83 7C 01 50 0F 75 0C 48 01 C1 48 8B 41
constexpr uint32_t fn_36bcee0 = 0x36bcee0u; // size=4282 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 28 01 00 00 48 8B 41 20 41 89 D3 4C 39 D8 0F 86 53
constexpr uint32_t fn_36bdfa0 = 0x36bdfa0u; // size=1879 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 29 B4 24 D0 00 00 00 4C 8B 51 20 89
constexpr uint32_t fn_36dbee0 = 0x36dbee0u; // size=317 AOB: 56 48 83 EC 20 89 D0 4C 8B 49 20 49 39 C1 0F 86 ?? ?? ?? ?? 4C 8B 49 18 4C 69 D0 F0 01 00 00 43

} // namespace stalzoner_sdk::sr_gui_widgets_text_area
