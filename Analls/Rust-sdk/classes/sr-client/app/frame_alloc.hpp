#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\app\frame_alloc.rs
namespace stalzoner_sdk::sr_client_app_frame_alloc {

struct AppFrameAlloc {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
};

// Vtables
constexpr uint32_t VTABLE_0 = 0x4cee720u; // size=16 align=8 drop=0x17a4e0 methods=1

// Functions
constexpr uint32_t fn_23b2710 = 0x23b2710u; // size=50064 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 A8 9A 0D 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 BC 24 90 9A

} // namespace stalzoner_sdk::sr_client_app_frame_alloc
