#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\input\native_history.rs
namespace stalzoner_sdk::sr_client_input_native_history {

struct InputNativeHistory {
    // No typed [reg+disp] field accesses recovered statically
};

// Heap globals
constexpr uint32_t g_ptr_4db7e48 = 0x4db7e48u; // val=0x1cab0210900 xrefs=2
constexpr uint32_t g_ptr_4db7e60 = 0x4db7e60u; // val=0x1cab0210c00 xrefs=9

// Functions
constexpr uint32_t fn_13d2540 = 0x13d2540u; // size=282 AOB: 48 81 EC 98 00 00 00 E8 ?? ?? ?? ?? 48 85 C0 0F 84 ?? ?? ?? ?? 48 89 44 24 20 48 8B 0D 9F B7 9F

} // namespace stalzoner_sdk::sr_client_input_native_history
