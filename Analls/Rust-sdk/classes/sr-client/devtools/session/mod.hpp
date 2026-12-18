#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\devtools\session\mod.rs
namespace stalzoner_sdk::sr_client_devtools_session_mod {

struct DevtoolsSessionMod {
    uint8_t pad_00[0x6]; // +0x0
    uint32_t f_6; // +0x6
    uint8_t pad_01[0x2]; // +0xa
    vec128 f_c; // +0xc
    uint8_t pad_02[0x4]; // +0x1c
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint8_t pad_03[0x10]; // +0x48
    uint64_t f_58; // +0x58
    uint8_t f_60; // +0x60
    uint8_t pad_04[0x7]; // +0x61
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    uint64_t f_78; // +0x78
    double f_80; // +0x80
    uint64_t f_88; // +0x88
    double f_90; // +0x90
    uint64_t f_98; // +0x98
    double f_a0; // +0xa0
    uint64_t f_a8; // +0xa8
    double f_b0; // +0xb0
    uint64_t f_b8; // +0xb8
    uint64_t f_c0; // +0xc0
    uint64_t f_c8; // +0xc8
    uint64_t f_d0; // +0xd0
    uint64_t f_d8; // +0xd8
    uint64_t f_e0; // +0xe0
    uint64_t f_e8; // +0xe8
    uint32_t f_f0; // +0xf0
    uint8_t pad_05[0x4]; // +0xf4
    uint64_t f_f8; // +0xf8
    uint8_t pad_06[0x8]; // +0x100
    uint64_t f_108; // +0x108
    uint64_t f_110; // +0x110
    uint8_t pad_07[0x8]; // +0x118
    uint64_t f_120; // +0x120
    uint64_t f_128; // +0x128
    uint64_t f_130; // +0x130
    uint8_t pad_08[0x10]; // +0x138
    uint64_t f_148; // +0x148
    uint64_t f_150; // +0x150
    uint8_t pad_09[0x10]; // +0x158
    uint64_t f_168; // +0x168
    uint64_t f_170; // +0x170
    uint8_t pad_10[0x10]; // +0x178
    uint64_t f_188; // +0x188
    uint64_t f_190; // +0x190
    uint8_t pad_11[0x10]; // +0x198
    uint64_t f_1a8; // +0x1a8
    uint64_t f_1b0; // +0x1b0
    uint8_t pad_12[0x8]; // +0x1b8
    uint64_t f_1c0; // +0x1c0
    uint64_t f_1c8; // +0x1c8
    uint64_t f_1d0; // +0x1d0
    uint8_t pad_13[0x8]; // +0x1d8
    uint64_t f_1e0; // +0x1e0
    uint64_t f_1e8; // +0x1e8
    uint64_t f_1f0; // +0x1f0
    uint8_t pad_14[0x8]; // +0x1f8
    uint64_t f_200; // +0x200
    uint64_t f_208; // +0x208
    uint64_t f_210; // +0x210
    uint32_t f_218; // +0x218
    uint32_t f_21c; // +0x21c
    uint32_t f_220; // +0x220
    uint8_t f_224; // +0x224
    uint8_t f_225; // +0x225
    uint8_t f_226; // +0x226
    uint8_t f_227; // +0x227
    uint8_t f_228; // +0x228
    uint8_t f_229; // +0x229
    uint8_t pad_15[0x1]; // +0x22a
    uint8_t f_22b; // +0x22b
    uint8_t pad_16[0x17c]; // +0x22c
    uint64_t f_3a8; // +0x3a8
    uint64_t f_3b0; // +0x3b0
};

// Heap globals
constexpr uint32_t g_ptr_4db6108 = 0x4db6108u; // val=0x1caa61004e0 xrefs=2

// Functions
constexpr uint32_t fn_2dc5370 = 0x2dc5370u; // size=1297 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 01 00 00 48 89 CE 4C 8B B4 24 88 01 00 00 48 8B
constexpr uint32_t fn_2dc5890 = 0x2dc5890u; // size=1315 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 01 00 00 48 89 CE 4C 8B B4 24 88 01 00 00 48 8B
constexpr uint32_t fn_2dc5dc0 = 0x2dc5dc0u; // size=1333 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 01 00 00 48 89 CE 4C 8B B4 24 88 01 00 00 48 8B
constexpr uint32_t fn_2dc6300 = 0x2dc6300u; // size=1333 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 01 00 00 48 89 CE 4C 8B B4 24 88 01 00 00 48 8B
constexpr uint32_t fn_2dc6840 = 0x2dc6840u; // size=1297 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 01 00 00 48 89 CE 4C 8B B4 24 88 01 00 00 48 8B
constexpr uint32_t fn_2dc6d60 = 0x2dc6d60u; // size=310 AOB: 41 56 56 57 53 48 83 EC 38 4C 89 C7 48 89 D3 48 89 CE B1 01 31 C0 F0 0F B0 0D AA 37 FF 01 0F 85
constexpr uint32_t fn_2dc6ea0 = 0x2dc6ea0u; // size=334 AOB: 41 57 41 56 56 57 53 48 83 EC 40 4C 89 CF 4C 89 C3 49 89 D6 48 89 CE B1 01 31 C0 F0 0F B0 0D 65
constexpr uint32_t fn_2dc6ff0 = 0x2dc6ff0u; // size=246 AOB: 56 57 53 48 83 EC 40 48 89 D6 48 89 CF B1 01 31 C0 F0 0F B0 0D 1F 35 FF 01 75 6A 83 3D 1E 35 FF
constexpr uint32_t fn_2e3df80 = 0x2e3df80u; // size=6302 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 0F 7F BC 24 D0 00 00 00 66 0F 7F B4
constexpr uint32_t fn_2fa23c0 = 0x2fa23c0u; // size=408 AOB: 48 81 EC A8 00 00 00 48 8D 42 FC 48 83 F8 09 0F 87 ?? ?? ?? ?? 4C 8D 05 ?? ?? ?? ?? 49 63 04 80
constexpr uint32_t fn_2fa2560 = 0x2fa2560u; // size=1824 AOB: 56 57 53 48 81 EC A0 00 00 00 48 89 D6 48 89 CF 48 89 8C 24 80 00 00 00 48 89 94 24 88 00 00 00
constexpr uint32_t fn_2fa4950 = 0x2fa4950u; // size=6375 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 E8 ?? ?? ?? ?? AA 74 36 01 48 29 C4 66 44 0F 7F 8C 24 D0
constexpr uint32_t fn_2fa64b0 = 0x2fa64b0u; // size=3963 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 02 00 00 48 89 D7 48 89 CE 0F B6 05 58 9B E2 01

} // namespace stalzoner_sdk::sr_client_devtools_session_mod
