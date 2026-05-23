#pragma once

#include <vector>
#include "../detections/detection.hpp"

class IScanner
{
public:
    virtual ~IScanner() = default;
    virtual std::vector<Detection> scan() = 0;
};