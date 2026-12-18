#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\handbook\actions.rs
namespace stalzoner_sdk::sr_client_screens_handbook_actions {

struct ScreensHandbookActions {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
    uint8_t pad_01[0x28]; // +0x70
    uint64_t f_98; // +0x98
    uint64_t f_a0; // +0xa0
    uint8_t pad_02[0x80]; // +0xa8
    uint32_t f_128; // +0x128
    uint8_t pad_03[0xc]; // +0x12c
    uint64_t f_138; // +0x138
    uint32_t f_140; // +0x140
    uint8_t pad_04[0x1]; // +0x144
    uint8_t f_145; // +0x145
    uint8_t f_146; // +0x146
    uint8_t pad_05[0x11]; // +0x147
    uint64_t f_158; // +0x158
    uint64_t f_160; // +0x160
    uint8_t pad_06[0x40]; // +0x168
    uint64_t f_1a8; // +0x1a8
    uint8_t pad_07[0x458]; // +0x1b0
    uint64_t f_608; // +0x608
    uint64_t f_610; // +0x610
    uint8_t pad_08[0x168]; // +0x618
    uint64_t f_780; // +0x780
    uint64_t f_788; // +0x788
    uint8_t pad_09[0x48]; // +0x790
    uint64_t f_7d8; // +0x7d8
    uint8_t pad_10[0x30]; // +0x7e0
    uint64_t f_810; // +0x810
    uint8_t pad_11[0x30]; // +0x818
    uint64_t f_848; // +0x848
    uint64_t f_850; // +0x850
    uint8_t pad_12[0x10]; // +0x858
    uint64_t f_868; // +0x868
};

// Functions
constexpr uint32_t fn_32f72f0 = 0x32f72f0u; // size=9576 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 0A 00 00 66 44 0F 7F 84 24 F0 09 00 00 66 0F 7F

} // namespace stalzoner_sdk::sr_client_screens_handbook_actions
