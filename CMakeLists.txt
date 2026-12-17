cmake_minimum_required(VERSION 3.20)

project(LYNX LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)
set(APP_SOURCES
    src/main.cpp
    src/Device.cpp
    src/DeviceState.cpp
)

add_executable(lynx ${APP_SOURCES})
