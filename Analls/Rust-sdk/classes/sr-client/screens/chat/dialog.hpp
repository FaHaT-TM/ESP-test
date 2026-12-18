#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\chat\dialog.rs
namespace stalzoner_sdk::sr_client_screens_chat_dialog {

struct ScreensChatDialog {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint8_t pad_01[0x1]; // +0x28
    uint8_t f_29; // +0x29
    uint8_t pad_02[0xe]; // +0x2a
    uint64_t f_38; // +0x38
    uint8_t pad_03[0x10]; // +0x40
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint8_t pad_04[0x8]; // +0x60
    uint64_t f_68; // +0x68
    uint8_t pad_05[0x10]; // +0x70
    uint64_t f_80; // +0x80
    uint8_t pad_06[0x10]; // +0x88
    uint64_t f_98; // +0x98
    uint8_t pad_07[0x10]; // +0xa0
    uint64_t f_b0; // +0xb0
    uint8_t pad_08[0x10]; // +0xb8
    uint64_t f_c8; // +0xc8
    uint8_t pad_09[0x10]; // +0xd0
    uint64_t f_e0; // +0xe0
    uint8_t pad_10[0x10]; // +0xe8
    uint64_t f_f8; // +0xf8
    uint8_t pad_11[0x10]; // +0x100
    uint64_t f_110; // +0x110
    uint8_t pad_12[0x10]; // +0x118
    uint64_t f_128; // +0x128
    uint8_t pad_13[0x8]; // +0x130
    uint64_t f_138; // +0x138
    uint8_t pad_14[0x8]; // +0x140
    uint32_t f_148; // +0x148
    uint32_t f_14c; // +0x14c
    uint8_t pad_15[0x27c8]; // +0x150
    uint64_t f_2918; // +0x2918
    uint64_t f_2920; // +0x2920
    uint8_t pad_16[0x38]; // +0x2928
    uint64_t f_2960; // +0x2960
};

// Functions
constexpr uint32_t fn_1cebf90 = 0x1cebf90u; // size=1481 AOB: 41 57 41 56 56 57 53 48 81 EC F0 01 00 00 48 89 D7 48 89 CE 48 8B 91 38 01 00 00 48 8B 42 10 48
constexpr uint32_t fn_1cec560 = 0x1cec560u; // size=144 AOB: 56 57 53 48 83 EC 20 48 8B 99 38 01 00 00 48 83 7B 10 00 75 5F 48 89 D6 48 89 CF 48 C7 43 10 FF
constexpr uint32_t fn_1cec5f0 = 0x1cec5f0u; // size=421 AOB: 56 57 48 81 EC 98 00 00 00 48 8B B9 38 01 00 00 48 83 7F 10 00 0F 85 ?? ?? ?? ?? 4D 89 C1 49 89

} // namespace stalzoner_sdk::sr_client_screens_chat_dialog
