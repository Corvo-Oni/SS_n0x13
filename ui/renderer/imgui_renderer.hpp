#pragma once

class ImGuiRenderer
{
public:
    bool initialize();
    void begin_frame();
    void render();
    void shutdown();
};