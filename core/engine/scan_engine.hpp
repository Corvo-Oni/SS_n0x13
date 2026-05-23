#pragma once

#include <memory>
#include <vector>

#include "../detections/detection.hpp"
#include "../scanners/iscanner.hpp"

class ScanEngine
{
public:
    void initialize();
    std::vector<Detection> run();

private:
    std::vector<std::unique_ptr<IScanner>> scanners;
};