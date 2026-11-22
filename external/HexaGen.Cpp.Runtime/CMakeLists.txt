cmake_minimum_required(VERSION 3.15)
project(HexaGenRuntime LANGUAGES CXX)

file(GLOB HexaGenRuntime_SOURCES src/*.cpp src/**/*.cpp)

add_library(HexaGenRuntime STATIC ${HexaGenRuntime_SOURCES})

target_include_directories(HexaGenRuntime PUBLIC ${CMAKE_CURRENT_SOURCE_DIR}/include)

set_target_properties(HexaGenRuntime PROPERTIES CXX_STANDARD 17 CXX_STANDARD_REQUIRED ON)