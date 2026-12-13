cmake_minimum_required(VERSION 3.20)

project(arc
    VERSION 0.1.0
    DESCRIPTION "Arc is a simple math library made with C++20"
    LANGUAGES CXX
)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

add_library(arc
    src/arc.cpp
)

add_library(arc::arc ALIAS arc)

target_include_directories(arc
    PUBLIC
        $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/include>
        $<INSTALL_INTERFACE:include>
)

target_compile_features(arc PUBLIC cxx_std_20)
