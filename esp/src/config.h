#pragma once

struct Config {
    // drawing
    bool  enabled     = true;
    bool  box         = true;
    bool  cornerBox   = true;
    bool  health      = true;
    bool  name        = true;
    bool  distance    = true;
    bool  snapline    = false;
    bool  headDot     = true;
    bool  teamCheck   = true;
    bool  teamColours = true;
    float maxDistance = 300.0f;
    float textScale   = 1.0f;

    // panel
    float menuX   = 20.0f;
    float menuY   = 20.0f;
    float uiScale = 1.0f;    // user multiplier on top of the monitor DPI
    bool  hotkeys = true;

    // anti-screenshot / visibility
    bool  antiCapture    = true;   // WDA_EXCLUDEFROMCAPTURE + periodic re-assert
    bool  hideOnCapture  = true;   // hide while a capture tool is foreground
    bool  hideOnBlur     = false;  // opt-in: hide while the game is not foreground
};

void configLoad(Config& cfg);
void configSave(const Config& cfg);

// Field-by-field comparison. Used to debounce the save: the panel writes its
// position back into the config every frame it is dragged, so a plain dirty
// flag would rewrite the file at frame rate.
bool configDiffers(const Config& a, const Config& b);
