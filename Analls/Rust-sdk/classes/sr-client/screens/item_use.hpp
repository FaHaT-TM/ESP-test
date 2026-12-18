#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\item_use.rs
namespace stalzoner_sdk::sr_client_screens_item_use {

struct ScreensItemUse {
    // No typed [reg+disp] field accesses recovered statically
};

// Functions
constexpr uint32_t fn_bdf690 = 0xbdf690u; // size=555 AOB: 56 57 53 48 81 EC D0 00 00 00 48 89 54 24 38 44 89 44 24 30 4C 89 C0 48 C1 E8 ?? ?? ?? ?? 24 34

} // namespace stalzoner_sdk::sr_client_screens_item_use
