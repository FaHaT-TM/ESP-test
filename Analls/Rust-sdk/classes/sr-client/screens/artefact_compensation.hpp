#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\artefact_compensation.rs
namespace stalzoner_sdk::sr_client_screens_artefact_compensation {

struct ScreensArtefactCompensation {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
};

// Vtables
constexpr uint32_t VTABLE_0 = 0x47ce240u; // size=24 align=8 drop=0x288a0 methods=2

// Functions
constexpr uint32_t fn_1c7d5a0 = 0x1c7d5a0u; // size=1387 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 01 00 00 48 89 CE 4C 89 8C 24 90 00 00 00 48 8B
constexpr uint32_t fn_1f0b370 = 0x1f0b370u; // size=9183 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 D8 25 00 00 E8 ?? ?? ?? ?? 48 29 C4 48 89 CB 48 8B 72 60
constexpr uint32_t fn_1f0d750 = 0x1f0d750u; // size=373 AOB: 41 57 41 56 56 57 55 53 48 81 EC 58 02 00 00 0F 29 B4 24 40 02 00 00 80 3A 00 0F 85 ?? ?? ?? ??

} // namespace stalzoner_sdk::sr_client_screens_artefact_compensation
