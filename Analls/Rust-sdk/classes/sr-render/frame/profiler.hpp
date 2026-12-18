#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\frame\profiler.rs
namespace stalzoner_sdk::sr_render_frame_profiler {

struct FrameProfiler {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
};

// Functions
constexpr uint32_t fn_39ea110 = 0x39ea110u; // size=271 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 83 EC 20 49 8D 40 FF 48 39 D0 0F 83 ?? ?? ?? ?? 49 39 D0 75

} // namespace stalzoner_sdk::sr_render_frame_profiler
