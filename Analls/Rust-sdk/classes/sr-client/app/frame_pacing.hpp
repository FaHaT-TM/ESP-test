#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\app\frame_pacing.rs
namespace stalzoner_sdk::sr_client_app_frame_pacing {

struct AppFramePacing {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x2]; // +0x2
    uint64_t f_4; // +0x4
    uint32_t f_c; // +0xc
    vec128 f_10; // +0x10
    uint8_t pad_02[0x688]; // +0x20
    uint64_t f_6a8; // +0x6a8
    uint64_t f_6b0; // +0x6b0
    uint64_t f_6b8; // +0x6b8
    uint64_t f_6c0; // +0x6c0
    uint64_t f_6c8; // +0x6c8
    uint8_t pad_03[0x1638]; // +0x6d0
    uint32_t f_1d08; // +0x1d08
};

// Functions
constexpr uint32_t fn_253e520 = 0x253e520u; // size=9353 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 03 00 00 66 44 0F 29 BC 24 C0 03 00 00 66 44 0F
constexpr uint32_t fn_25409b0 = 0x25409b0u; // size=2098 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 00 00 00 48 89 D6 48 89 CF 48 8B 99 B0 06 00 00

} // namespace stalzoner_sdk::sr_client_app_frame_pacing
