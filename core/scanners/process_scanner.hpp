#pragma once

#include "iscanner.hpp"

class ProcessScanner : public IScanner
{
public:
    std::vector<Detection> scan() override;
};