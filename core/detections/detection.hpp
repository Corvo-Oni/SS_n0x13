#pragma once

#include <string>

struct Detection
{
    std::string category;
    std::string title;
    std::string details;
    int severity;
};