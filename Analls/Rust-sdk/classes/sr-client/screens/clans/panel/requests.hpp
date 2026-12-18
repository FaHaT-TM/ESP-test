#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\clans\panel\requests.rs
namespace stalzoner_sdk::sr_client_screens_clans_panel_requests {

struct ScreensClansPanelRequests {
    uint8_t pad_00[0x2]; // +0x0
    uint8_t f_2; // +0x2
    uint64_t f_3; // +0x3
    uint8_t pad_01[0x1]; // +0xb
    vec128 f_c; // +0xc
    vec128 f_1c; // +0x1c
    uint8_t pad_02[0x4]; // +0x2c
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint8_t pad_03[0x8]; // +0x48
    vec128 f_50; // +0x50
    uint8_t pad_04[0x8]; // +0x60
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    uint8_t pad_05[0x8]; // +0x78
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    uint8_t pad_06[0x8]; // +0x90
    uint64_t f_98; // +0x98
    uint64_t f_a0; // +0xa0
    uint8_t pad_07[0x18]; // +0xa8
    uint64_t f_c0; // +0xc0
    uint64_t f_c8; // +0xc8
    uint64_t f_d0; // +0xd0
    uint8_t pad_08[0x24]; // +0xd8
    uint32_t f_fc; // +0xfc
    double f_100; // +0x100
    uint8_t pad_09[0x48]; // +0x108
    uint64_t f_150; // +0x150
    uint8_t pad_10[0x1b]; // +0x158
    uint8_t f_173; // +0x173
    uint8_t pad_11[0x2c1c]; // +0x174
    uint64_t f_2d90; // +0x2d90
};

// Functions
constexpr uint32_t fn_10ad460 = 0x10ad460u; // size=8853 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 03 00 00 44 0F 29 B4 24 60 03 00 00 44 0F 29 AC

} // namespace stalzoner_sdk::sr_client_screens_clans_panel_requests
