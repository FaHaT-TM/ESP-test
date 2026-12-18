#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\app\window_icon.rs
namespace stalzoner_sdk::sr_client_app_window_icon {

struct AppWindowIcon {
    // No typed [reg+disp] field accesses recovered statically
};

// Functions
constexpr uint32_t fn_32a8830 = 0x32a8830u; // size=394 AOB: 41 57 41 56 56 57 53 48 81 EC A0 00 00 00 4C 89 C3 49 89 D6 48 89 CF 48 8D 4C 24 40 E8 0F CD A2

} // namespace stalzoner_sdk::sr_client_app_window_icon
