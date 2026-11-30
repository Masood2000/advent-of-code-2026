cmake_minimum_required(VERSION 3.30)
project(aoc_2026)

set(CMAKE_CXX_STANDARD 20)

add_executable(aoc_2026 main.cpp)

# lets every file write #include "Day.h"
target_include_directories(aoc_2026 PRIVATE ${CMAKE_SOURCE_DIR})
# lets main.cpp find dayXX/input.txt wherever CLion runs the program from
target_compile_definitions(aoc_2026 PRIVATE SRC_DIR="${CMAKE_SOURCE_DIR}")
