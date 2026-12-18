#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\frame\submitter.rs
namespace stalzoner_sdk::sr_render_frame_submitter {

struct FrameSubmitter {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    vec128 f_10; // +0x10
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
};

// Functions
constexpr uint32_t fn_39b4a00 = 0x39b4a00u; // size=1589 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 01 00 00 4C 89 CD 4D 89 C4 48 89 94 24 10 01 00
constexpr uint32_t fn_39d5ba0 = 0x39d5ba0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 4C 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_39d5f10 = 0x39d5f10u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 3F 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_39d5fc0 = 0x39d5fc0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 30 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_39d6070 = 0x39d6070u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 30 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_render_frame_submitter
