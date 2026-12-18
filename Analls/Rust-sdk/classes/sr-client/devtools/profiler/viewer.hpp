#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\devtools\profiler\viewer.rs
namespace stalzoner_sdk::sr_client_devtools_profiler_viewer {

struct DevtoolsProfilerViewer {
    uint8_t pad_00[0x8]; // +0x0
    vec128 f_8; // +0x8
    uint64_t f_18; // +0x18
};

// Functions
constexpr uint32_t fn_11b03c0 = 0x11b03c0u; // size=3360 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 04 00 00 0F 29 B4 24 40 04 00 00 48 89 D5 48 89

} // namespace stalzoner_sdk::sr_client_devtools_profiler_viewer
