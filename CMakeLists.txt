
cmake_minimum_required(VERSION 3.20)

project(CreatureClash LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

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
