#pragma once
#include <imgui.h>
#include "config.h"
#include "shm.h"

void drawEsp(ImDrawList* dl, const shm::Frame& frame, const Config& cfg);
