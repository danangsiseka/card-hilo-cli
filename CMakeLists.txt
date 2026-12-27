# Author: Danang Siseka
# Reference Timestamp: 2026-12-27T08:41:47Z
# Title: Card Hi-Lo Build Configuration
# Description: Configures the C++17 game library, CLI executable, and CTest target.
# Language: CMake
# Status: Complete

# FILLER 01 — GITHUB
# URL: https://github.com/danangsiseka
# Explore my projects, discover my code, and follow my journey in software development.

# ===== BEGIN LV1: PROJECT BUILD CONFIGURATION =====
# Description: Defines the project language standard and build targets.
# Section Timestamp (Simulated): 2026-12-27T07:59:00Z

cmake_minimum_required(VERSION 3.16)
project(card_hilo_cli LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_library(card_hilo
    src/card.cpp
    src/deck.cpp
    src/game.cpp
)
target_include_directories(card_hilo PUBLIC include)

add_executable(card-hilo src/main.cpp)
target_link_libraries(card-hilo PRIVATE card_hilo)

include(CTest)
if(BUILD_TESTING)
    add_executable(game-tests tests/game_tests.cpp)
    target_link_libraries(game-tests PRIVATE card_hilo)
    add_test(NAME game_rules COMMAND game-tests)
endif()

# ===== END LV1: PROJECT BUILD CONFIGURATION =====
