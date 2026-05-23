#include <iostream>
#include "core/engine/scan_engine.hpp"

int main()
{
    ScanEngine engine;

    engine.initialize();

    auto detections = engine.run();

    std::cout << "Detections: "
              << detections.size()
              << std::endl;

    return 0;
}