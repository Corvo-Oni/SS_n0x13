#include "scan_engine.hpp"

#include "../scanners/process_scanner.hpp"

void ScanEngine::initialize()
{
    scanners.push_back(std::make_unique<ProcessScanner>());
}

std::vector<Detection> ScanEngine::run()
{
    std::vector<Detection> results;

    for (auto& scanner : scanners)
    {
        auto detections = scanner->scan();

        results.insert(
            results.end(),
            detections.begin(),
            detections.end()
        );
    }

    return results;
}