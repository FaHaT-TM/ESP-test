#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\video_player\ffmpeg.rs
namespace stalzoner_sdk::sr_client_screens_video_player_ffmpeg {

struct ScreensVideoPlayerFfmpeg {
    uint8_t pad_00[0x2]; // +0x0
    uint8_t f_2; // +0x2
    uint8_t pad_01[0x1]; // +0x3
    uint32_t f_4; // +0x4
    uint32_t f_8; // +0x8
    uint8_t pad_02[0x2]; // +0xc
    vec128 f_e; // +0xe
    uint8_t pad_03[0xe]; // +0x1e
    uint32_t f_2c; // +0x2c
    uint64_t f_30; // +0x30
    uint32_t f_38; // +0x38
    uint32_t f_3c; // +0x3c
    uint8_t pad_04[0x18]; // +0x40
    uint64_t f_58; // +0x58
    uint64_t f_60; // +0x60
    uint32_t f_68; // +0x68
    uint32_t f_6c; // +0x6c
    uint8_t pad_05[0x4]; // +0x70
    uint32_t f_74; // +0x74
    uint8_t pad_06[0x8]; // +0x78
    uint64_t f_80; // +0x80
    uint8_t pad_07[0x10]; // +0x88
    uint64_t f_98; // +0x98
    uint8_t pad_08[0x10]; // +0xa0
    uint64_t f_b0; // +0xb0
    uint8_t pad_09[0x18]; // +0xb8
    uint32_t f_d0; // +0xd0
    uint8_t pad_10[0x374]; // +0xd4
    uint64_t f_448; // +0x448
};

// Functions
constexpr uint32_t fn_eb37b0 = 0xeb37b0u; // size=5676 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 28 02 00 00 0F 29 B4 24 10 02 00 00 48 89 D5 48 89

} // namespace stalzoner_sdk::sr_client_screens_video_player_ffmpeg
