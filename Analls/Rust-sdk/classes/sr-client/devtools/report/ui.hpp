#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\devtools\report\ui.rs
namespace stalzoner_sdk::sr_client_devtools_report_ui {

struct DevtoolsReportUi {
    // No typed [reg+disp] field accesses recovered statically
};

// Functions
constexpr uint32_t fn_13c5280 = 0x13c5280u; // size=543 AOB: 56 48 81 EC E0 00 00 00 48 89 4C 24 58 48 89 54 24 60 48 8D 0D ?? ?? ?? ?? BA 16 00 00 00 E8 BD

} // namespace stalzoner_sdk::sr_client_devtools_report_ui
