#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\devtools\report\sent_count.rs
namespace stalzoner_sdk::sr_client_devtools_report_sent_count {

struct DevtoolsReportSentCount {
    // No typed [reg+disp] field accesses recovered statically
};

// Functions
constexpr uint32_t fn_2791fb0 = 0x2791fb0u; // size=893 AOB: 41 56 56 57 53 48 81 EC A8 00 00 00 48 89 D3 49 89 CE B1 01 31 C0 F0 0F B0 0D 3E E0 63 02 0F 85

} // namespace stalzoner_sdk::sr_client_devtools_report_sent_count
