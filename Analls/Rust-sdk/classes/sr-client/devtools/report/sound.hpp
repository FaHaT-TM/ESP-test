#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\devtools\report\sound.rs
namespace stalzoner_sdk::sr_client_devtools_report_sound {

struct DevtoolsReportSound {
    uint8_t pad_00[0x71c]; // +0x0
    uint32_t f_71c; // +0x71c
};

// Functions
constexpr uint32_t fn_2a49f80 = 0x2a49f80u; // size=573 AOB: 48 81 EC F8 00 00 00 44 89 C0 F3 0F 10 0D 82 16 CA 01 41 B8 15 00 00 00 F3 0F 10 05 E8 93 A0 01

} // namespace stalzoner_sdk::sr_client_devtools_report_sound
