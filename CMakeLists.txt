cmake_minimum_required(VERSION 3.15)
project(SS_n0x13)

set(CMAKE_CXX_STANDARD 20)

add_executable(SS_n0x13
    main.cpp
    core/engine/scan_engine.cpp
    core/scanners/process_scanner.cpp
)