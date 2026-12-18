#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\app\cursor_clip.rs
namespace stalzoner_sdk::sr_client_app_cursor_clip {

struct AppCursorClip {
    // No typed [reg+disp] field accesses recovered statically
};

// Functions
constexpr uint32_t fn_24abda0 = 0x24abda0u; // size=839 AOB: 41 56 56 57 55 53 48 81 EC E0 00 00 00 48 89 CE C6 05 41 42 92 02 01 48 8D 4C 24 20 48 89 F2 45

} // namespace stalzoner_sdk::sr_client_app_cursor_clip
