cmake_minimum_required(VERSION 3.20)

project(LYNX LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)
set(APP_SOURCES
    src/main.cpp
    src/device/Device.cpp
    src/device/DeviceState.cpp
    src/network/TunDevice.cpp
)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

add_executable(lynx ${APP_SOURCES})
target_include_directories(lynx PRIVATE ${CMAKE_CURRENT_SOURCE_DIR}/include)
