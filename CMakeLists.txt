
cmake_minimum_required(VERSION 3.20)

project(CreatureClash LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Enable testing
include(CTest)

# Download and configure GoogleTest
include(FetchContent)

FetchContent_Declare(
        googletest
        URL https://github.com/google/googletest/archive/refs/tags/v1.16.0.zip
        DOWNLOAD_EXTRACT_TIMESTAMP TRUE
)

FetchContent_MakeAvailable(googletest)

# Main game executable
add_executable(CreatureClash
        src/main.cpp
        src/creature.cpp
        src/iceWolf.cpp
        src/phoenix.cpp
        src/dragon.cpp
        src/golem.cpp
)

target_include_directories(CreatureClash PRIVATE include)

target_compile_options(CreatureClash PRIVATE
        -Wall
        -Wextra
        -Wpedantic
)

# GoogleTest executable
if(BUILD_TESTING)
    add_executable(creature_tests
            tests/creature_tests.cpp
            src/creature.cpp
            src/dragon.cpp
            src/iceWolf.cpp
            src/golem.cpp
            src/phoenix.cpp
    )

    target_include_directories(creature_tests PRIVATE include)

    target_link_libraries(creature_tests PRIVATE GTest::gtest_main)

    target_compile_options(creature_tests PRIVATE
            -Wall
            -Wextra
            -Wpedantic
    )

    include(GoogleTest)
    gtest_discover_tests(creature_tests)
endif()
