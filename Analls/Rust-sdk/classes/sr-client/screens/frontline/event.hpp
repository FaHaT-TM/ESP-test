#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\frontline\event.rs
namespace stalzoner_sdk::sr_client_screens_frontline_event {

struct ScreensFrontlineEvent {
    uint8_t pad_00[0x10]; // +0x0
    uint64_t f_10; // +0x10
    uint8_t pad_01[0xa8]; // +0x18
    vec128 f_c0; // +0xc0
    uint8_t pad_02[0x340]; // +0xd0
    uint64_t f_410; // +0x410
};

// Functions
constexpr uint32_t fn_1675f60 = 0x1675f60u; // size=871 AOB: 41 57 41 56 41 54 56 57 55 53 48 81 EC 10 0B 00 00 0F 29 B4 24 00 0B 00 00 44 89 CD 44 89 C7 48

} // namespace stalzoner_sdk::sr_client_screens_frontline_event
