#include "process_scanner.hpp"

#include <Windows.h>
#include <TlHelp32.h>

std::vector<Detection> ProcessScanner::scan()
{
    std::vector<Detection> detections;

    HANDLE snapshot = CreateToolhelp32Snapshot(
        TH32CS_SNAPPROCESS,
        0
    );

    PROCESSENTRY32 process;
    process.dwSize = sizeof(PROCESSENTRY32);

    if (Process32First(snapshot, &process))
    {
        do
        {
            std::wstring exe = process.szExeFile;

            if (exe.find(L"cheatengine") != std::wstring::npos)
            {
                Detection d;

                d.category = "process";
                d.title = "Suspicious Process";
                d.details = "Cheat Engine detected";
                d.severity = 90;

                detections.push_back(d);
            }

        } while (Process32Next(snapshot, &process));
    }

    CloseHandle(snapshot);

    return detections;
}