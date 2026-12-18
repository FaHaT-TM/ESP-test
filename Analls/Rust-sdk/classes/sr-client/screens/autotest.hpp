#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\autotest.rs
namespace stalzoner_sdk::sr_client_screens_autotest {

struct ScreensAutotest {
    uint8_t pad_00[0x1]; // +0x0
    uint32_t f_1; // +0x1
    uint64_t f_5; // +0x5
    uint8_t pad_01[0x3]; // +0xd
    uint64_t f_10; // +0x10
};

// Vtables
constexpr uint32_t VTABLE_0 = 0x48bd448u; // size=8 align=8 drop=0x5e5320 methods=1
constexpr uint32_t VTABLE_1 = 0x48bf8b8u; // size=24 align=8 drop=0x288a0 methods=2

// Functions
constexpr uint32_t fn_2e34fe0 = 0x2e34fe0u; // size=14331 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 04 00 00 0F 29 B4 24 E0 04 00 00 4C 89 84 24 F8
constexpr uint32_t fn_2e387e0 = 0x2e387e0u; // size=1487 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 00 00 00 48 89 CE 48 8B BC 24 28 01 00 00 48 8B
constexpr uint32_t fn_2ece9f0 = 0x2ece9f0u; // size=43715 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 48 0F 02 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 9C 24 30 0F
constexpr uint32_t fn_2f99960 = 0x2f99960u; // size=598 AOB: 48 81 EC A8 00 00 00 48 89 4C 24 28 48 89 54 24 30 48 FF CA 48 83 FA 08 0F 87 ?? ?? ?? ?? 48 8D
constexpr uint32_t fn_2fd70c0 = 0x2fd70c0u; // size=6805 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 00 00 00 48 89 CD 31 FF 49 BA C5 C5 C5 C5 C5 C5

} // namespace stalzoner_sdk::sr_client_screens_autotest
