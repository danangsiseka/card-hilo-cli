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
