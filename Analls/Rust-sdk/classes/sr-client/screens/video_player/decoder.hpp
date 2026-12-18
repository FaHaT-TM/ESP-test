#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\video_player\decoder.rs
namespace stalzoner_sdk::sr_client_screens_video_player_decoder {

struct ScreensVideoPlayerDecoder {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x2]; // +0x18
    vec128 f_1a; // +0x1a
    uint8_t pad_02[0x6]; // +0x2a
    uint64_t f_30; // +0x30
    uint8_t pad_03[0x1]; // +0x38
    uint32_t f_39; // +0x39
};

// Functions
constexpr uint32_t fn_24af540 = 0x24af540u; // size=5524 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 03 00 00 66 0F 29 B4 24 B0 03 00 00 4D 89 C5 48

} // namespace stalzoner_sdk::sr_client_screens_video_player_decoder
